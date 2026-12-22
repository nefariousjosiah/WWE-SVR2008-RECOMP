// Copies one level of a 2D texture out of guest memory into plain rows, in the host's byte order.
//
// Textures change often (every frame of a movie, everything a loading screen brings in), so this
// works on whole rows (linear textures) or 16-byte runs (tiled ones) and swaps the bytes a row at
// a time, instead of computing an offset and calling a copy for every block. The result is the
// same, blocks outside the source included: they're left as they are in 'out' (zero).
#pragma once

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace bd::gpu {

struct GatherSource {
  const uint8_t *data;
  uint32_t size;           // bytes that may be read
  bool tiled;
  uint32_t pitch_blocks;   // tiled: blocks a row, a multiple of 32
  uint32_t row_pitch;      // linear: bytes a row
  uint32_t block_bytes;    // 1, 2, 4, 8 or 16
  uint32_t block_log2;
  uint32_t off_x, off_y;   // first block (a level inside a packed mip tail)
};

namespace gather_detail {

// Offsets inside a tile of 32x32 blocks: GetTiledOffset2D (rex/graphics/pipeline/texture/util.h)
// for the tile at 0,0. The formula never carries from these bits into the tile number's, so any
// block's offset is this plus its tile's own.
constexpr std::array<uint16_t, 32 * 32> TileTable(uint32_t log2) {
  std::array<uint16_t, 32 * 32> table{};
  for (uint32_t y = 0; y < 32; ++y) {
    for (uint32_t x = 0; x < 32; ++x) {
      const uint32_t micro = ((x & 7) + ((y & 0xE) << 2)) << log2;
      const uint32_t offset = ((micro & ~0xFu) << 1) + (micro & 0xF) + ((y & 1) << 4);
      table[y * 32 + x] = uint16_t(((offset & ~0x1FFu) << 3) + ((y & 16) << 7) +
                                   ((offset & 0x1C0) << 2) +
                                   (((((y & 8) >> 2) + (x >> 3)) & 3) << 6) + (offset & 0x3F));
    }
  }
  return table;
}
inline constexpr std::array<std::array<uint16_t, 32 * 32>, 5> kTileTables = {
    TileTable(0), TileTable(1), TileTable(2), TileTable(3), TileTable(4)};

inline void SwapRow16(uint8_t *row, size_t bytes) {
  for (size_t i = 0; i + 2 <= bytes; i += 2) {
    uint16_t v;
    std::memcpy(&v, row + i, 2);
    v = uint16_t(v << 8 | v >> 8);
    std::memcpy(row + i, &v, 2);
  }
}

inline void SwapRow32(uint8_t *row, size_t bytes) {
  for (size_t i = 0; i + 4 <= bytes; i += 4) {
    uint32_t v;
    std::memcpy(&v, row + i, 4);
    v = v << 24 | (v & 0xFF00u) << 8 | (v >> 8 & 0xFF00u) | v >> 24;
    std::memcpy(row + i, &v, 4);
  }
}

} // namespace gather_detail

// 'endian' is the fetch constant's: 0 = as is, 1 = 8 in 16, 2 = 8 in 32. False, with nothing
// written, for what this doesn't cover (16 in 32, blocks smaller than the swap); 'out' must be
// zero-filled.
inline bool GatherBlocks(const GatherSource &src, uint32_t endian, uint32_t blocks_w,
                         uint32_t blocks_h, uint8_t *out, size_t out_row_bytes) {
  const uint32_t bpb = src.block_bytes;
  if (endian > 2 || (endian == 1 && bpb < 2) || (endian == 2 && bpb < 4) || src.block_log2 > 4 ||
      bpb != 1u << src.block_log2 || (src.tiled && (src.pitch_blocks & 31)))
    return false;

  // Blocks next to each other in memory in a tiled texture: 16 bytes of them, at most 8.
  const uint32_t run = src.block_log2 <= 1 ? 8u : 16u >> src.block_log2;
  for (uint32_t by = 0; by < blocks_h; ++by) {
    uint8_t *row = out + size_t(by) * out_row_bytes;
    const uint32_t y = src.off_y + by;
    if (!src.tiled) {
      const uint64_t start = uint64_t(y) * src.row_pitch + uint64_t(src.off_x) * bpb;
      if (start >= src.size)
        break;
      const uint64_t whole_blocks = (src.size - start) / bpb;
      std::memcpy(row, src.data + start, size_t(std::min<uint64_t>(whole_blocks, blocks_w)) * bpb);
    } else {
      const uint16_t *tile_row = &gather_detail::kTileTables[src.block_log2][(y & 31) * 32];
      const uint64_t first_tile = uint64_t(y >> 5) * (src.pitch_blocks >> 5);
      uint32_t bx = 0;
      while (bx < blocks_w) {
        const uint32_t x = src.off_x + bx;
        const uint32_t count = std::min(run - (x & (run - 1)), blocks_w - bx);
        const uint64_t tile = (first_tile + (x >> 5)) << (src.block_log2 + 7);
        const uint64_t from =
            ((tile & ~uint64_t(0x1FF)) << 3) + ((tile & 0x1C0) << 2) + tile_row[x & 31];
        uint8_t *to = row + size_t(bx) * bpb;
        const uint32_t bytes = count * bpb;
        if (from + bytes <= src.size) {
          if (bytes == 16)
            std::memcpy(to, src.data + from, 16);
          else
            std::memcpy(to, src.data + from, bytes);
        } else if (from < src.size) {
          std::memcpy(to, src.data + from, size_t((src.size - from) / bpb) * bpb);
        }
        bx += count;
      }
    }
    if (endian == 1)
      gather_detail::SwapRow16(row, size_t(blocks_w) * bpb);
    else if (endian == 2)
      gather_detail::SwapRow32(row, size_t(blocks_w) * bpb);
  }
  return true;
}

} // namespace bd::gpu

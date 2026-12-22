// The game's wait for the GPU, without keeping a processor core busy.
//
// sub_82239E68 is the D3D library's "still waiting?" check: its callers (frame throttle,
// fence and resource waits) call it in a loop until the GPU has caught up. On the Xbox 360 each
// call rests the hardware thread with 32 db16cyc instructions. Recompiled, those do nothing, so
// the loop runs flat out and the core gets hot for as long as the wait lasts: worst in light scenes
// (menus, superstar select, loading), where the game is done early and waits longest.
//
// A wait first only yields, as most end within microseconds, then sleeps in short steps.

#include "generated/default/svr2008_init.h"

#include <chrono>

#include <rex/hook.h>
#include <rex/thread.h>

#if defined(SVR_NATIVE_RENDERER)
#include "svr_frame_diag.h"
#endif

namespace {

using Clock = std::chrono::steady_clock;

constexpr auto kYieldFirst = std::chrono::microseconds(50);
constexpr auto kSleepStep = std::chrono::microseconds(100);
// The callers' loops come back within a few microseconds; after a longer gap it's a new wait.
constexpr auto kNewWaitGap = std::chrono::microseconds(200);

}  // namespace

REX_HOOK_RAW(sub_82239E68) {
  thread_local Clock::time_point wait_start{};
  thread_local Clock::time_point last_call{};

  const auto now = Clock::now();
  if (now - last_call > kNewWaitGap) wait_start = now;
  if (now - wait_start < kYieldFirst) {
    rex::thread::MaybeYield();
  } else {
    rex::thread::ShortSleep(kSleepStep);
  }
  last_call = Clock::now();
#if defined(SVR_NATIVE_RENDERER)
  bd::gpu::SvrDiagAdd(
      bd::gpu::SvrDiag::kGuestGpuWait,
      std::chrono::duration_cast<std::chrono::microseconds>(last_call - now).count());
#endif

  __imp__sub_82239E68(ctx, base);
}

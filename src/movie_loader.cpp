// The movie player's background loader, without keeping a processor core busy.
//
// The game's movies (menus, and the arena screens during entrances) are read from disk by a thread
// of the Bink player. Its loop (sub_8289E370) asks each open movie whether it wants service, gives it
// one turn, and starts over at once. A movie wants service for as long as its buffer is under half
// full, also when its turn can't load anything, so the loop then ran flat out for a second or two
// every few seconds: a full core, and most of the CPU use of an entrance (issue #19).
//
// The hook runs each time the loop starts over (config/default.toml), when no movie's lock is held.
// A turn that loads takes 128 KB, so with a 1 ms rest between turns a movie can still be read at
// more than 100 MB a second: many times what one needs.

#include <chrono>

#include <rex/thread.h>

namespace {

using Clock = std::chrono::steady_clock;

constexpr int kTurnsBeforeRest = 4;  // short work (a movie starting, a last block) isn't delayed
constexpr auto kRest = std::chrono::microseconds(1000);
constexpr auto kNewBurstGap = std::chrono::milliseconds(5);

}  // namespace

void SvrMovieLoaderTurnHook() {
  thread_local Clock::time_point last{};
  thread_local int turns = 0;

  if (Clock::now() - last > kNewBurstGap)
    turns = 0;
  if (++turns > kTurnsBeforeRest)
    rex::thread::ShortSleep(kRest);
  last = Clock::now();
}

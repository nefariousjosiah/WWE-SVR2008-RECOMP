// Skip the intros (cvar svr_skip_intros): the game starts at the title screen.
//
// SvR 2008's front end is a chain of scenes run by one sequencer object (made by sub_82415838, run
// every frame by sub_82415908). The current scene's number is at 0x82E5B36C, one "shown before"
// byte per scene at 0x82E5B328, and a table at 0x828CB6D8 has 16 bytes per scene: the function
// that creates it, the next scene when it ends with result 1, the next scene with result 0, and a
// function run on leaving it. A scene whose create function gives no scene is passed over at once
// (the table's own scene 8 has none). From launch:
//
//   0  start-up                                      sub_82421100
//   2  legal screen (MENU/LEGL)                      sub_824208A8   also starts the game's loading
//                                                                       (sub_82420540: SHDW/PRAM,
//                                                                       /EXH/0000 and the rest)
//   3  logos: movies\logo.bik (sound 1000)           sub_824201C8
//   5  title screen, "Press START", title.bik        sub_8241F888
//   6  -> 7, what follows START (the profile and save loading), or -> 8, the attract-mode demo
//      match (a scene with no create function whose leave function, sub_8241B620, sets up the
//      match), when the title screen times out after 30 s.
//
// (Scene 4, an opening movie that rotates through opening/opening2/opening3.bik, is in the table
// but nothing in the start-up chain leads to it; the 360 disc has none of those files.)
//
// Measured on the port at 60 fps: the legal screen is up from 3.6 s to 9.4 s (300 frames), logo.bik
// plays until 38.6 s, and the title screen shows "Press START" from 40.8 s. With the skip, the legal
// screen leaves at 8.2 s (its loading is done by then) and "Press START" shows from 10.5 s.
//
//   - the legal screen's shown state (sub_82420340) treats its 300-frame minimum as reached. It
//     still waits for what it always waits for before it fades out: the sound system
//     (sub_82426768) and the loader queue (sub_82440B70) to be idle, so everything it started
//     loading is in before the title screen.
//   - the logo scene isn't created (sub_824201C8 gives no scene), so the sequencer goes straight on
//     to the title screen. The scene only plays and draws logo.bik with its sound (a button press
//     already skips it on the console); nothing in it is needed later.
//
// The title screen stays: the START pressed there is the player's. The game keeps the controller
// that pressed it as player 1, and loads the profile and save from it. Loading and saves are
// untouched.

#include <rex/cvar.h>
#include <rex/logging.h>
#include <rex/ppc.h>

#include <atomic>
#include <cstdint>

REXCVAR_DEFINE_BOOL(svr_skip_intros, false, "Game",
                    "Skip the legal screen and the logo movie at startup: the game starts at the "
                    "title screen (Press START)");

namespace {
constexpr int32_t kLegalFrames = 300;  // sub_82420340: cmpwi r11,300
std::atomic<bool> g_legal_logged{false};
}  // namespace

// The legal screen's shown state (sub_82420340) at 0x82420358: r11 = frames shown so far.
void SvrSkipIntrosLegalHook(PPCRegister& r11) {
  if (!REXCVAR_GET(svr_skip_intros) || r11.s32 > kLegalFrames)
    return;
  if (!g_legal_logged.exchange(true))
    REXLOG_INFO("Skip intros: legal screen shortened (frame {} of {}); it leaves once loading is done",
                r11.s32, kLegalFrames);
  r11.u64 = kLegalFrames + 1;
}

// The logo scene's create function (sub_824201C8) entry: true returns r3 = 0, no scene.
bool SvrSkipIntrosLogoHook(PPCRegister& r3) {
  if (!REXCVAR_GET(svr_skip_intros))
    return false;
  REXLOG_INFO("Skip intros: logos (movies\\logo.bik) skipped, on to the title screen");
  r3.u64 = 0;
  return true;
}

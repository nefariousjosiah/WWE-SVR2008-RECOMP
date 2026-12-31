# WWE SmackDown vs. Raw 2008 — native PC, Linux & Steam Deck

The Xbox 360 version of **WWE SmackDown vs. Raw 2008**, recompiled to run natively on Windows, Linux
and the Steam Deck: no emulator, **60 fps**, up to **8K**.

**The goal is simple: bring the game back so people can play it again, natively on PC at 60 fps.**
It's the same game you remember, with no roster changes or reworked gameplay: only what it needs to
run well on today's hardware. Mods are up to you ([Mods](#mods)).

> **You need your own copy of the game.** It runs from a disc image (`.iso`) of your own SvR 2008
> disc. None of the disc's files are in this project or its downloads, and it does not condone
> piracy: please buy the game.
>
> **Version 3.3, still updated.** Run into a problem?
> [Open an issue](https://github.com/nefariousjosiah/WWE-SVR2008-RECOMP/issues) with `game.log` from
> the game's folder, your graphics card and a screenshot.

## Showcase

<p align="center">
  <img src="docs/showcase/edge-entrance.gif" width="32%" alt="Edge walks out of his entrance pyro">
  <img src="docs/showcase/super-rko.gif" width="32%" alt="Randy Orton catches John Cena off the top rope with an RKO">
  <img src="docs/showcase/batista-bomb.gif" width="32%" alt="Batista hits the Batista Bomb on Rey Mysterio in the parking lot">
  <img src="docs/showcase/garbage-truck.gif" width="32%" alt="Batista slams Rey Mysterio's head in a garbage truck">
  <img src="docs/showcase/tombstone.gif" width="32%" alt="The Undertaker's Tombstone in a Buried Alive match: REST IN PEACE">
  <img src="docs/showcase/slam.gif" width="32%" alt="Triple H lifts Randy Orton and drops him">
  <img src="docs/showcase/pedigree.gif" width="32%" alt="Triple H hits the Pedigree on Randy Orton">
  <img src="docs/showcase/top-rope.gif" width="32%" alt="Triple H comes off the top rope onto Randy Orton">
  <img src="docs/showcase/pin.gif" width="32%" alt="Triple H pins Randy Orton for the three count">
</p>

## Features

- **Native, not emulated:** the game's own code is recompiled for PC and drawn by a native renderer,
  Direct3D 12 on Windows and Vulkan on Linux and the Steam Deck.
- **60 fps,** using the game's own 60 fps mode so everything plays at the right speed.
- **480p up to 8K:** Auto picks 1440p on 1080p and 1440p screens, 4K on 4K screens and 720p on the
  Steam Deck and laptops' built-in graphics; 480p helps weak graphics cards. The console's edge blur
  and its background blur (depth of field) are off for a sharp image; both are settings.
- **Widescreen:** **Screen shape** 16:10, 21:9 or 32:9 fills the whole screen,
  nothing stretched.
- **Smooth on lower-end PCs too:** no first-time stutters, and a GTX 1060 with an i7-8700 holds 60 fps.
- **Play in your language:** English, Español, Deutsch or Italiano. The disc has these translations,
  but the game only ever showed English.
- **Updates from inside the game,** only when you choose to; your saves are kept and backed up.
- **Controllers:** Xbox, PlayStation, Switch Pro and the Steam Deck's own.
- **Keyboard and mouse:** your own keys, two for each button (mouse buttons too), and the mouse as
  the right stick if you like, all set in the settings menu.
- **Button prompts that match your controller:** PlayStation buttons for a DualShock 3, DualShock 4
  or DualSense (Cross, Circle, Square, Triangle, L1/R1, L2/R2, START/SELECT and the sticks, this
  port's own PS3-style drawings, and a DualShock 3 on the controls screens), your own keys drawn as
  key caps for the keyboard (a mouse for mouse buttons and mouse look), Xbox buttons otherwise.
  In the menus, loading tips and match prompts (finishers, reversals, submissions); they switch as
  soon as you pick up the other one, or choose them in **Controls** > **Button prompts**.
- **Skip the intros if you like:** the original intros stay on; **Intros** > **Skip to title
  screen** starts the game at Press START.
- **Mods** ([Mods](#mods)): extract them into the `mods` folder and switch them on or off in the
  game. A mod with its own save never touches yours.
- **Unlock everything** if you'd rather just play: every superstar, arena, attire and move, as if
  bought in the Shop.
- **Unlock NPCs:** the commentators, referees, ring announcers, Stephanie McMahon, Teddy Long,
  Armando Estrada, Maria and the suited McMahons, JBL and Triple H on the character select.

<p align="center">
  <img src="docs/settings-menu.png" width="420" alt="The in-game settings menu (F1, or Back + Start on a controller)">
</p>

## Recent updates

<p align="center">
  <img src="docs/screenshots/unlock-npcs-select-stephanie-vs-jr.jpg" width="32%" alt="Unlock NPCs: Stephanie McMahon vs. Jim Ross">
  <img src="docs/screenshots/unlock-npcs-maria.jpg" width="32%" alt="Unlock NPCs: Maria vs. Randy Orton">
  <img src="docs/screenshots/ultrawide-21x9.jpg" width="32%" alt="SvR 2008 filling a 21:9 ultrawide screen">
</p>

- **v3.3:** **Mods:** a `mods` folder, and a Mods page (**F5**) to switch each one on or off
  ([Mods](#mods)). New **Exit game** in the settings menu (**F1**): hold it to close the game.
- **v3.2:** Much lower CPU use: about a quarter of what it was in the menus, and less than half in
  matches.
- **v3.1:** **Unlock NPCs** makes the commentators, referees, ring announcers, Stephanie, Teddy
  Long, Armando Estrada, Maria and the suited McMahons, JBL and Triple H are playable. The settings
  menu's help text is easier to read.
- **v3.0:** PlayStation and keyboard button prompts in the menus, loading tips and matches; a new
  **Controls** page where you set your own keys; the intros can be skipped.
- **v2.2 – v2.2.2:** 16:10, 21:9 and 32:9 screen shapes that fill the whole game, and no more
  freezes at entrances and finishers in 8K.
- **v2.1 – v2.1.1:** **Unlock everything** in one setting, and voice lines end cleanly.
- **v2.0 – v2.0.3:** Any resolution from 480p up to 8K, **Edge blur** and **Background blur**
  settings, no static at the end of voice lines, no white flash at the start of entrances, and
  Shift, Ctrl and Alt work as keyboard buttons.
- **v1.0.6 – v1.0.10:** Spanish, German and Italian; every cutscene caption on time at 60 fps;
  Create-a-Superstar photos and names; a sharp crowd and arena.

Every release and what changed:
[Releases](https://github.com/nefariousjosiah/WWE-SVR2008-RECOMP/releases).

## Windows: install and play

1. Download **`SVR2008-NATIVE.zip`** from
   [Releases](https://github.com/nefariousjosiah/WWE-SVR2008-RECOMP/releases) (under *Assets*, not
   *Source code*).
2. Extract it to a folder of its own, for example `C:\Games\SVR2008-NATIVE` (not inside
   `Program Files`).
3. Copy your `.iso` into that folder, next to `svr2008.exe`.
4. Run **`svr2008.exe`**. If Windows warns, click *More info* > *Run anyway* (the program isn't
   code-signed).

**In game:** **F1** (or **Back + Start** on a controller, **Share + Options** on PlayStation) opens
the settings menu, **F2** shows or hides the FPS counter and **F5** opens the Mods page. Your saves
are in the `userdata` folder: back it up to keep your career and created superstars.

You need Windows 10 or 11 (64-bit), a graphics card with Direct3D 12 or Vulkan (AMD, NVIDIA or
Intel, with a recent driver) and the USA / Europe release of the game (title ID `5451080B`, media
ID `5E35F037`, about 7.8 GB).

<details>
<summary><b>Settings, controllers and keyboard</b></summary>

- **The settings menu:** **Mods**, resolution (Auto, 480p, 720p, 1080p, 1440p, 4K, 8K), graphics API (Auto,
  Direct3D 12, Vulkan), fullscreen or window, 60 or 30 fps, **Screen shape**, **Edge blur**,
  **Background blur**, FPS counter, sound, **Language**, **Unlock everything**, **Unlock NPCs**,
  **Intros**, **Controls** (button prompts, keyboard controls, controllers, keyboard and mouse
  setup), CPU priority, updates and **Exit game**. Saved in `svr2008.toml`.
- **Exit game:** at the bottom of the settings menu. Hold A, Enter or the left mouse button for a
  second and a half and the game closes; a short press does nothing, so you can't quit by accident. If
  the game is saving at that moment, the save is finished first.

  <img src="docs/exit-game.png" width="440" alt="Exit game in the settings menu, half way through the hold">

- **Language:** the game's text and menus in English, Español, Deutsch or Italiano (the commentary is
  English only, and the SvR 2008 disc has no French). Pick one and press A twice to restart straight
  into it.
- **Unlock everything:** every superstar, arena, attire, move and premium kit is available, as if
  bought in the Shop. Best treated as permanent: switching it off brings back your own progress,
  but rewards you earn while it's on are not saved.
- **Unlock NPCs:** the 20 non-wrestlers (Jim Ross, Jerry Lawler, Michael Cole, Joey Styles, Tazz,
  Jonathan Coachman, Lilian Garcia, Justin Roberts, Tony Chimel, the referees, Stephanie McMahon,
  Theodore Long, Armando Estrada, Maria and the suited Mr. McMahon, Shane McMahon, JBL and Triple H)
  are playable. They have no entrance of their own: they're already in the ring. Your save isn't
  changed, so switching it off puts everything back.
- **Screen shape:** 16:10 (Steam Deck, many laptops), 21:9 and 32:9 (ultrawide).
  The whole game fills the screen: matches, entrances and cutscenes show more of the arena, nothing
  stretched; menu backgrounds reach the edges while text and panels keep their shape.
- **Controls:** **Button prompts** (**Auto** shows the buttons of what you're playing with, or
  always **Xbox**, **PlayStation** or **Keyboard**), **Keyboard controls** (on or off),
  **Controllers** (**Separate players** or **All on player 1**) and **Keyboard & mouse setup**.
- **Intros:** **On (original)** by default; **Skip to title screen** leaves out the legal screen and
  the logo movie and starts at Press START. Applies the next time you start the game.
- **Controllers:** plug yours in before starting; each controller is its own player. Playing alone
  and the game says player 2 is disconnected, or your controller stops responding? A controller that
  reconnects, or shows up twice through Steam Input / DS4Windows / DSX, can become player 2: set
  **Controls** > **Controllers** to **All on player 1**.
- **Disc image somewhere else?** If there's no `.iso` in the folder, the game asks for one the first
  time and remembers it.
- **Keyboard and mouse:** **Keyboard controls** are on from the start (**F1** > **Controls**). Set
  your keys in **Controls** > **Keyboard & mouse setup**, with the mouse, the keyboard or a
  controller: two keys for each controller button (mouse buttons too, or a key with Shift, Ctrl or
  Alt), **Mouse as right stick** and **Mouse sensitivity**. A key already on another button swaps
  with the one it replaces; hotkeys such as F1 and F2 can't be bound; **Reset to defaults** puts
  everything back. The game's button prompts show your keys. The default layout:

| Controller | Keyboard | | Controller | Keyboard |
|---|---|---|---|---|
| A | Space / ; | | Left stick | W A S D |
| B | Backspace / ' | | Right stick | Arrow keys |
| X | L | | D-pad | Shift + arrow keys |
| Y | P | | LB / RB | 1 / 3 |
| Start | Enter / X | | LT / RT | Q / E |
| Back | Tab / Z | | Stick presses | F / K |

Shift, Ctrl and Alt work as buttons too (for example Shift to run). A key bound on its own like
that is no longer a modifier, so if you bind Shift, give the D-pad other keys.

</details>

## Linux and Steam Deck (Proton): install and play

The Windows release runs through Proton, Steam's compatibility layer: 720p at 60 fps on the Deck.

1. In **Desktop Mode**, download `SVR2008-NATIVE.zip`, extract it to a folder of its own (for example
   `/home/deck/Games/SVR2008-NATIVE`) and copy your `.iso` next to `svr2008.exe`.
2. In Steam: *Games* > *Add a Non-Steam Game to My Library...* > *Browse...*, set the file type to
   *All files* and pick `svr2008.exe`.
3. Right-click it > *Properties...* > *Compatibility*, tick *Force the use of a specific Steam Play
   compatibility tool* and choose **Proton Experimental**.
4. Back in **Game Mode**, start it from *Library* > *Non-Steam*.

<details>
<summary><b>More for the Steam Deck and Linux</b></summary>

- **Copying from your PC:** a USB stick must be **exFAT or NTFS** (the disc image is bigger than
  FAT32's 4 GB limit). A microSD card works too.
- **Other Linux PCs:** the same steps in Steam's desktop client, with up-to-date Vulkan drivers.
- **The first start** takes a little longer while Proton sets itself up.
- **Settings:** press **View + Menu** together. To use a back button instead: the game's
  *Controller settings* > *Edit Layout* > *Back Grip Buttons* > **L4** > *Keyboard* > **F1**.
- **Black bars:** the game is 16:9 and the Deck's screen 16:10; *Screen shape* > *16:10* in the
  settings menu fills it without stretching, *Stretch to fill* by stretching.
- **Quit** with the Steam button > *Exit game*. You can rename the shortcut (*WWE SmackDown vs. Raw
  2008*) and set its artwork in its properties.

</details>

## Updating

Open the settings menu, go to **Update** and press **A** to see what's new, **A** again to install,
then **Restart now**. Your `userdata` (saves, profiles, created superstars), settings, mods and disc
image are kept, and your saves (the mods' own too) are also copied to `save_backups` first; if
anything goes wrong, the version you had is put back. **Check for updates: Off** keeps the game offline (the check only asks GitHub
for the latest release). Coming from v0.1? Download the new zip once by hand.

## Mods

Mods swap some of the game's files for their own: superstars, attires, arenas, entrance videos.
Extract them into the `mods` folder next to `svr2008.exe` and they're in the game, and you switch
each one on or off from inside the game. Your disc image is never changed. No mods come with this
download: you get them from the people who make them.

<p align="center">
  <img src="docs/mods/mods-page.jpg" width="720" alt="The Mods page (F5) in SvR 2008, with two small test mods">
</p>

*The Mods page, with two small test mods made for this picture.*

> [!WARNING]
> **Problems a mod already has will happen here too.** If a mod crashes or has bugs on an Xbox 360, that's the
> mod's fault, not this port's. Check the mod's own page for known issues first.

### Adding a mod

1. Open the **`mods`** folder next to `svr2008.exe` (in the game: **F5** > **Open mods folder**).
2. **Extract the mod into a folder of its own in `mods`** with [7-Zip](https://www.7-zip.org) or
   Windows. It doesn't matter how deep the game's folders (`pac`, `movies`, `sound`) are inside it.
3. **Start the game.** The corner shows how many mods are on.
4. If the mod comes with a save, choose **Yes** when the game asks about a storage device: that loads
   the mod's save.

On the Steam Deck, extract the mod in Desktop Mode, then go back to Game Mode.

### Playing with or without a mod

- **F5**, or **Mods** at the top of the settings menu (**F1**, **Back + Start**, **Share + Options**
  on PlayStation), lists every mod with **On** or **Off**. Switch one, then **Restart now**.
- **To play the original game,** switch the mod **Off** and restart.
- **A mod that comes with a save gets saves of its own,** in `userdata-mods\<mod name>`. Your saves
  in `userdata` are not opened, changed or replaced while that mod is on.
- **Any other mod plays on your normal saves,** so what you earn with it on is kept when you switch it
  off.
- **Updates leave all of it alone,** and back up your saves and the mods' saves first.

<details>
<summary><b>Which mods work</b></summary>

- **Mods made of game files for the Xbox 360 version** are the ones this is for: their files replace
  the game's files with the same path (`pac\ch\ch12.pac`) or name, and new files are added. The game's
  `.arc` tables are rebuilt to match. If a mod comes with its own, leave them in:
  some mods need them.
- **Changes to the game's program** (`default.xex`) can't apply, because the program is recompiled
  into `svr2008.exe`. The Mods page says when a mod has one; the rest of the mod still works.
- **Mods for the PlayStation 2, PlayStation 3, PSP or Wii version** don't work: their files are
  different.
- **Several mods at once:** they load in alphabetical order; when two replace the same file, the later
  one wins. Only one mod's save is used at a time.
- **Arenas made for a different SmackDown game** are left out, since they would crash the game.

</details>

| What you see | What to do |
|---|---|
| **Can't use**: "it's still packed" | The `.rar`, `.7z` or `.zip` is in `mods` as downloaded: extract it there, then delete the archive. |
| The mod isn't on the Mods page | It needs a folder of its own inside `mods`; loose files aren't used. |
| Nothing changed in the game | Check the mod is **On** and that you restarted. `game.log` lists what each mod replaced, on lines starting with `Mods:`. |
| Something in a mod doesn't work | [Open an issue](https://github.com/nefariousjosiah/WWE-SVR2008-RECOMP/issues) with the mod's name and `game.log`. |

## Troubleshooting

| What happens | What to do |
|---|---|
| A window asks for a disc image | There's no `.iso` next to `svr2008.exe`: pick your disc image (it's remembered), or copy it into the game's folder. |
| The game closes right after starting | Check that your disc image is the USA / Europe release of SvR 2008 and complete. |
| Black screen, or the game closes | Update your graphics driver. Still happening: **F1** > *Graphics API* > the other one (or add `svr_graphics_api = "vulkan"` to `svr2008.toml`) and start again. |
| It runs slowly | Get the latest version. **F1** > *CPU priority* > **High** helps on a busy or weak PC; on a weak graphics card, **F1** > *Resolution* > **720p** or **480p** (from the next start). |
| The buttons shown aren't your controller's | Steam Input, DS4Windows or DSX can make a PlayStation controller look like an Xbox one: **F1** > *Controls* > *Button prompts* > **PlayStation**. |
| Keys do nothing | **F1** > *Controls* > *Keyboard controls* > **On**, then check your keys in *Keyboard & mouse setup*. |

Still stuck? [Open an issue](https://github.com/nefariousjosiah/WWE-SVR2008-RECOMP/issues) with
`game.log` from the game's folder, your processor and graphics card.

<details>
<summary><b>How it works</b></summary>

- **Recompilation.** [ReXGlue](https://github.com/rexglue/rexglue-sdk) translates the game's Xbox 360
  executable into C++ compiled for x86-64. The Xbox 360 system calls it makes are provided by the
  ReXGlue runtime, which also reads the game's data straight from your disc image.
- **Rendering.** Instead of emulating the Xbox 360 GPU, the renderer (adapted from
  [re:Blue](https://github.com/zolaware/reblue)) watches the game's own Direct3D library and draws the
  same scenes through [plume](https://github.com/zolaware/plume) on Direct3D 12 or Vulkan (two builds,
  `svr2008.exe` and `svr2008_vulkan.exe`; under Proton the first starts the second). The game's
  shaders are converted ahead of time with [XenosRecomp](https://github.com/zolaware/reblue-XenosRecomp),
  and the graphics pipelines are compiled in the background while each scene loads.
- **60 fps.** The game has its own 60 fps mode, which it normally drops to 30 for matches; a hook
  keeps it at 60, so the game logic and the animations stay in step.
- **Languages.** The disc has the game's text in English, Spanish, German and Italian, but this
  build of the game only lists English as available; the port adds the language you pick.
- **Button prompts.** The game's buttons are pictures in its fonts and textures. As the renderer
  loads them, it draws the port's own PlayStation buttons or your keys in place of the Xbox ones,
  and draws them again when you switch controller or change a key.

</details>

<details>
<summary><b>Building from source</b></summary>

For developers; players use the releases. Windows, with about 30 GB free.

```
git clone https://github.com/nefariousjosiah/WWE-SVR2008-RECOMP.git
cd WWE-SVR2008-RECOMP
powershell -ExecutionPolicy Bypass -File tools\windows\setup.ps1 -Iso "D:\path\to\your disc image.iso"
```

`setup.ps1` installs the tools it needs (Git, CMake, Ninja, LLVM clang, Python, 7-Zip, Visual Studio
2022 Build Tools), fetches the third-party sources at the pinned commits and applies this project's
patches (`patches/`), builds the ReXGlue SDK, extracts your disc image to `assets/`, recompiles
`default.xex` and builds the game.

The native renderer also needs your game's shaders, which can't be in this repository. The first
time, `setup.ps1` builds a shader-dump version and tells you how to collect them: play the menus
and a match or two with shader dumping on, run `tools\native\build_shader_cache.ps1`, then run
`setup.ps1` again.

Afterwards: `tools\windows\build.ps1` rebuilds, `tools\windows\run.ps1` runs it, and
`tools\windows\package_release.ps1` makes the release zip (the game, no game files; the version
number comes from `CMakeLists.txt`).

Repository layout: `src/` the game-specific code (`native/` renderer glue, `reblue/` the renderer),
`config/` recompiler configuration, `patches/` changes to the third-party sources, `res/` the fonts
and the PlayStation button drawings, `tools/` build scripts, `docs/` the images on this page.

</details>

## How it's made: the C++

SvR 2008 is a PowerPC program for the Xbox 360. This port turns that program into C++, compiles it for
PC, and swaps the parts that need the console for code of its own. There's no emulator interpreting or
translating the game while you play.

| | |
|---|---|
| Original program | `default.xex`, title ID `5451080B`, built 24 August 2007 with Xbox 360 SDK 2.0.5632 |
| Recompiled functions | 29,135 |
| PowerPC instructions translated | about 2.0 million |
| C++ made from them | about 4.6 million lines in 128 files |
| The port's own C++ | about 10,900 lines (without the button picture tables and test tools) |
| Renderer core, adapted from re:Blue | about 19,300 lines |
| Game shaders converted | 449 |
| Language and compiler | C++23, Clang, CMake, Ninja |

The C++ made from the game isn't in this repository: `setup.ps1` makes it on your PC from your own disc
image. What is here is the port's own code in [`src`](src), the renderer core in
[`src/reblue`](src/reblue), the hook lists in [`config`](config), and the changes to the libraries in
[`patches`](patches).

<details>
<summary><b>From PowerPC to C++</b></summary>

[`xiso_extract.py`](tools/xiso_extract.py) takes `default.xex` out of the disc image, and the ReXGlue SDK's
`rexglue codegen` finds the functions in it and writes each one as a C++ function named after its
address. This example is made up, not the game's code, but it's the form everything comes out in:

```cpp
DEFINE_REX_FUNC(sub_82ABCDE0) {
  REX_FUNC_PROLOGUE();
  PPCXERRegister xer{};
  PPCCRRegister cr6{};
  PPCRegister r11{};
  // lwz r11,8(r3)
  r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
  // cmpwi cr6,r11,99
  cr6.compare<int32_t>(r11.s32, 99, xer);
  // beqlr cr6
  if (cr6.eq) return;
  // addi r11,r11,1
  r11.s64 = r11.s64 + 1;
  // stw r11,8(r3)
  REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
  // blr
  return;
}
```

- **Every function has the same signature:** `void f(PPCContext& ctx, uint8_t* base)`. `ctx` holds the
  PowerPC registers and `base` is where the console's 4 GB address space starts in the PC's memory.
- **Memory is big-endian,** as on the console. `REX_LOAD_U32` and `REX_STORE_U32` are one memory access and
  one `__builtin_bswap32`.
- **Function pointers** (virtual calls, callbacks) go through a table with one entry for every
  instruction address in the program, so an indirect call is a bounds check, a load and a call.
- **Vector code** (the Xbox 360's VMX128) becomes SSE through SIMDe.
- **Registers become local variables** wherever they don't leave a function, so Clang can keep them in real
  CPU registers instead of memory. Some functions do share registers in ways the calling convention
  doesn't allow for. [`find_shared_registers.py`](tools/native/find_shared_registers.py) finds them, and
  [`share_registers.toml`](config/share_registers.toml) lists this game's 1,168.
- **Functions only reached through data** (vtables, callback tables) can't be found by following calls.
  They're listed in [`pointer_funcs.toml`](config/pointer_funcs.toml).

</details>

<details>
<summary><b>Changing the game: hooks</b></summary>

There are two ways to change what the game does without editing the generated code.

**Replacing a whole function.** `DEFINE_REX_FUNC` makes `sub_X` a weak symbol, so a normal definition
elsewhere wins when the program is linked. The original can still be called as `__imp__sub_X`:

```cpp
REX_HOOK_RAW(sub_82239E68) {
  // ...the port's code...
  __imp__sub_82239E68(ctx, base);  // then the game's own
}
```

**Stepping in at one instruction.** An entry in [`config/default.toml`](config/default.toml) names an
address, a C++ function and the registers it gets. The code generator puts the call there. The function
can change the registers, and an entry can also make the game return or jump when it answers `true`.
This game has 16 of these:

| Hook | At | File | What it does |
|---|---|---|---|
| `SvrPresentIntervalHook` | `0x8223A56C` | [fps_hooks.cpp](src/fps_hooks.cpp) | Logs the present interval the game's D3D is using |
| `SvrSetFrameRateHook` | `0x824707A8` | [fps_hooks.cpp](src/fps_hooks.cpp) | Turns a request for 30 (25) fps into 60 (50) |
| `SvrSkip30ModeHook` | `0x82470A18` | [fps_hooks.cpp](src/fps_hooks.cpp) | Skips the game's "drop to 30 fps" function |
| `SvrFrameSwapHook` | `0x8223ABAC` | [fps_hooks.cpp](src/fps_hooks.cpp) | Counts presented frames for the fps counter |
| `SvrCaptionFpsShowHook` | `0x822616F0` | [fps_hooks.cpp](src/fps_hooks.cpp) | Cutscene captions: start time worked out as at 30 fps |
| `SvrCaptionFpsHideHook` | `0x822616A4` | [fps_hooks.cpp](src/fps_hooks.cpp) | Cutscene captions: end time worked out as at 30 fps |
| `SvrCaptionFpsSegmentHook` | `0x82261818` | [fps_hooks.cpp](src/fps_hooks.cpp) | Cutscene captions: times inside one voice clip |
| `SvrCaptionFpsStartHook` | `0x8226BD64` | [fps_hooks.cpp](src/fps_hooks.cpp) | Cutscene captions: start of a voice clip |
| `SvrTextEntryPollHook` | `0x824C6708` | [text_entry.cpp](src/text_entry.cpp) | Tells the port a text entry is open |
| `SvrEntranceVeilHook` | `0x8233DD98` | [entrance_veil.cpp](src/entrance_veil.cpp) | Skips a constant white overlay at the start of some entrances |
| `SvrUnlockAllHook` | `0x82579FC0` | [unlock_all.cpp](src/unlock_all.cpp) | Unlock everything: the check of one item |
| `SvrCameraAspectHook` | `0x8247D170` | [widescreen.cpp](src/widescreen.cpp) | Changes the camera's aspect ratio and field of view |
| `SvrSkipIntrosLegalHook` | `0x82420358` | [skip_intros.cpp](src/skip_intros.cpp) | Lets the legal screen end early |
| `SvrSkipIntrosLogoHook` | `0x824201C8` | [skip_intros.cpp](src/skip_intros.cpp) | Skips the logo movie's scene |
| `SvrPlayableKindHook` | `0x82574AF4` | [unlock_npcs.cpp](src/unlock_npcs.cpp) | Unlock NPCs: reads an NPC as playable |
| `SvrMovieLoaderTurnHook` | `0x8289E4DC` | [movie_loader.cpp](src/movie_loader.cpp) | Rests the movie loader between bursts |

</details>

<details>
<summary><b>60 fps at the right speed</b></summary>

The game has its own 60 fps mode and drops to 30 for the heavy parts. It keeps the mode in a struct at
`0x82E6E458`: the target frame rate, and the time steps everything else moves by. `sub_824707A8` sets it
and `sub_82470A18` is "drop to 30"; `sub_82470AC0` is "back to 60".

Changing only how often frames are shown made the game draw at 60 while still stepping as if at 30, so
entrances ran at double speed. [`fps_hooks.cpp`](src/fps_hooks.cpp) keeps the mode itself at 60:

```cpp
void SvrSetFrameRateHook(PPCRegister& r3) {   // shortened
  uint32_t requested = r3.u32;
  if (REXCVAR_GET(svr_60fps) && (requested == 30 || requested == 25))
    r3.u64 = requested == 30 ? 60 : 50;
}
```

The "drop to 30" function is skipped the same way, so the game's own code works out the right time steps.

One thing didn't follow the mode. Cutscene captions are timed in 30 fps frames, so at 60 fps they came
at half their time. The caption code is therefore told 30 when it reads the target frame rate, and
nothing else is.

</details>

<details>
<summary><b>Keeping the CPU cool</b></summary>

While the game waits for the GPU it calls `sub_82239E68` over and over. On the console each call rests the
processor for a moment. Recompiled, those instructions do nothing, so the loop ran a core flat out, and
the lighter the scene the longer it waited: menus ran hotter than matches.
[`gpu_wait.cpp`](src/gpu_wait.cpp) gives the wait back its rest:

```cpp
REX_HOOK_RAW(sub_82239E68) {   // shortened
  thread_local Clock::time_point wait_start{};
  thread_local Clock::time_point last_call{};

  const auto now = Clock::now();
  if (now - last_call > kNewWaitGap) wait_start = now;  // 200 us: a new wait
  if (now - wait_start < kYieldFirst) {                 // 50 us
    rex::thread::MaybeYield();
  } else {
    rex::thread::ShortSleep(kSleepStep);                // 100 us
  }
  last_call = Clock::now();

  __imp__sub_82239E68(ctx, base);
}
```

Most waits end within microseconds, so it only yields at first and a frame isn't made late. After that
it sleeps in short steps.

- The SDK's timer thread also spun between ticks. The SDK patch makes it sleep.

</details>

<details>
<summary><b>Loading</b></summary>

The loader itself is left as it is in SvR 2008. The movie player isn't: its
background loader (`sub_8289E370`) refills its buffer in 128 KB turns as fast as the disk allows, which on a PC
means a core running flat out. [`movie_loader.cpp`](src/movie_loader.cpp) lets it rest 1 ms after four
turns in a row. It can still read more than 100 MB a second.

</details>

<details>
<summary><b>The renderer</b></summary>

Microsoft's Direct3D library for the Xbox 360 is built into the game's program, so it was recompiled
with everything else. The port leaves it running: it still owns every graphics object and all its own
state, and its command stream goes to a GPU that only keeps it in step and draws nothing. The renderer
watches the calls and draws the same thing on your graphics card.

```cpp
// The renderer's function (reading the state the call is about to consume), then the game's.
#define SVR_HOOK_BEFORE(subroutine, function)                    \
  REX_EXTERN(__imp__##subroutine);                               \
  extern "C" REX_FUNC(subroutine) {                              \
    PPCContext svr_args;                                         \
    ::svr::CopyArgs(svr_args, ctx);                              \
    rex::ppc::HostToGuestFunction<function>(svr_args, base);     \
    __imp__##subroutine(ctx, base);                              \
  }
```

[`svr_hook.h`](src/native/svr_hook.h) has that macro and two like it for after the call and for its result.
[`svr_d3d_names.h`](src/native/svr_d3d_names.h) gives the functions their names in this game:

| Direct3D call | In this game |
|---|---|
| `D3DDevice_Swap` | `sub_8223A960` |
| `D3DDevice_Clear` | `sub_8224E9D8` |
| `D3DDevice_SetRenderTarget` | `sub_822407E0` |
| `D3DDevice_DrawIndexedVertices` | `sub_825AB7D0` |
| `D3DDevice_BeginVertices` | `sub_825AAF28` |
| `D3DDevice_Resolve` | `sub_82249340` |

**Geometry** ([`svr_geometry.cpp`](src/native/svr_geometry.cpp)). At each draw the renderer reads the vertex
streams' addresses out of the game's device object, swaps the bytes and uploads the data. To know whether
a buffer changed it hashes it with XXH3: in full every 8 frames, and 16 samples of 64 bytes in between
(small buffers always in full). Buffers that keep changing go through an upload ring instead of being cached.

**Textures** ([`native_texture_mirror.cpp`](src/reblue/gpu/native_texture_mirror.cpp),
[`svr_resources.cpp`](src/native/svr_resources.cpp)). Xbox 360 textures are stored in tiles, so they're
untiled and converted, then checked for changes the same way. One that has just changed is hashed in
full until it has held still for two checks, because the game may still be writing it on another thread.

**Render targets.** The console draws into 10 MB of fast memory and copies ("resolves") the result out.
Here targets are normal ones at the resolution you choose, and a resolve is a copy between them.

A few copies matter to the game's own code too: it reads a created superstar's photo back with the
CPU. One-off copies like that are read back from the GPU and written into guest memory. Targets that
are copied every frame are left alone, since each read-back makes the CPU wait.

**Shaders.** The game's 449 shaders are Xbox 360 GPU microcode. XenosRecomp turns them into HLSL, and
DXC compiles that to DXIL for Direct3D 12 and SPIR-V for Vulkan. They ship in one zstd-compressed cache and
are found by hash with a binary search.

**Pipelines** ([`svr_pipeline_store.cpp`](src/native/svr_pipeline_store.cpp)). Compiling a pipeline the first
time it's drawn stalls the frame. Each one the game needs is remembered in `pipelines.bin` by the hashes
of its shaders and vertex layout, and compiled in the background on the next start, on one to three
low-priority threads. A draw is never skipped to wait for one.

**Threaded recording** ([`svr_command_stream.cpp`](src/native/svr_command_stream.cpp)). The game runs its
logic and its drawing on the same thread, and much of the drawing is spent inside the graphics driver.
`SvrCommandStream` looks like a normal command list, but only copies each call into a ring of 64 blocks
of 1 MB. A worker thread replays them into the real list. It's a single-producer queue on two
`std::atomic` positions with `wait` and `notify`, and it hands work over every 48 draws, since waking the
worker for each draw cost more than it saved.

**Wide and tall screens** ([`widescreen.cpp`](src/widescreen.cpp)). A hook in the camera setup changes the
aspect ratio, and on screens taller than 16:9 the field of view too, so you see more of the arena
instead of a stretched picture. The 2D (menus, health bars) is fitted separately, by moving its vertices
as they're drawn.

</details>

<details>
<summary><b>Hooks made for this game's own quirks</b></summary>

#### Unlock NPCs

The roster is 93 records of 0xE4 bytes, and one byte in each says what kind of character it is: 1 a
playable superstar, 2 an NPC. Two functions read it, and only one should change: the character select's
"is this character playable" check. The other sizes the people in the ring, and an NPC it takes for a
wrestler stands there about five times too big. So the hook sits inside the first function, right after
it loads the byte ([`unlock_npcs.cpp`](src/unlock_npcs.cpp)):

```cpp
void SvrPlayableKindHook(PPCRegister& r11) {
  if (REXCVAR_GET(svr_unlock_npcs) && (r11.u64 & 0xFF) == 2)
    r11.u64 = 1;
}
```

The roster itself is never written, so nothing can end up in a save.

#### The white veil in entrances

Some entrance scripts start with a full-screen additive white overlay that never fades, which washed
out the opening shot. [`entrance_veil.cpp`](src/entrance_veil.cpp) reads the overlay's script data
from guest memory when the game is about to draw it and skips only that kind (additive and constant).
Flashes that rise and fall still play.

#### Languages

The disc has complete Spanish, German and Italian text, but this build lists only English as
available. [`language.cpp`](src/language.cpp) hooks the function that gives out that list
(`sub_82443E48`) and puts the language you chose first.

</details>

<details>
<summary><b>Mods and updates</b></summary>

A mod is a folder of replacement files. [`mods.cpp`](src/mods.cpp) puts a virtual file system device in
front of the disc: `ResolvePath` answers with the mod's file when there is one, and with the disc's
otherwise. The disc image is never changed.

The game doesn't look inside its `.pac` files to find things. It reads one table, `plist360.arc`, with
the place and size of everything in all of them, so a modded `.pac` with anything moved or made bigger
would load garbage. The port builds that table again from the `.pac` files actually in use. If a mod
comes with a table of its own, that one is checked too, because some mods only have the right values
there.

Files made for a different SmackDown game crash this one, because it looks up parts by number and the
numbers differ. So before an arena is used, its numbers are checked against the ones that all of the
disc's own arenas have.

[`updater.cpp`](src/updater.cpp) asks GitHub for the newest release, downloads the zip, checks each
file's CRC-32, backs up your saves, and only then swaps the files in. The running program can't be
overwritten, so files are renamed aside first, and put back if anything fails.

</details>

<details>
<summary><b>Two programs, and changes to the SDK</b></summary>

The renderer picks its graphics API when it's compiled, so there are two programs: `svr2008.exe` for
Direct3D 12 and `svr2008_vulkan.exe` for Vulkan. [`graphics_api.h`](src/graphics_api.h) decides before `main`
which should run and starts the other if needed. On "auto" that's Direct3D 12 on Windows and Vulkan on
the Steam Deck, which it recognises by Wine's `wine_get_version`.

[`patches/rexglue-sdk.patch`](patches/rexglue-sdk.patch) has the changes to the ReXGlue SDK (v0.10.0):

- A place in the **virtual file system** where another device can be put in front of the disc (used by mods).
- A **null graphics system**, which lets the game's Direct3D run without the Xbox 360 GPU being emulated.
- The **`share_register_functions`** option for the code generator (above).
- **`rex::thread::ShortSleep`**, and a timer queue that sleeps between ticks instead of spinning.
- **XMA audio** fixes in the decoder (`xma_context.cpp`).
- **Keyboard and mouse** as a controller, with key combinations.

</details>

<details>
<summary><b>Which file does what</b></summary>

| File | What it's for |
|---|---|
| [`src/gpu_wait.cpp`](src/gpu_wait.cpp) | The game's wait for the GPU |
| [`src/fps_hooks.cpp`](src/fps_hooks.cpp) | 60 fps, captions, frame counter |
| [`src/movie_loader.cpp`](src/movie_loader.cpp) | The movie player's loader |
| [`src/widescreen.cpp`](src/widescreen.cpp) | The camera on wide and tall screens |
| [`src/skip_intros.cpp`](src/skip_intros.cpp) | Skip intros |
| [`src/unlock_all.cpp`](src/unlock_all.cpp) | Unlock everything |
| [`src/unlock_npcs.cpp`](src/unlock_npcs.cpp) | Unlock NPCs |
| [`src/entrance_veil.cpp`](src/entrance_veil.cpp) | The white overlay in entrances |
| [`src/language.cpp`](src/language.cpp) | Text languages |
| [`src/text_entry.cpp`](src/text_entry.cpp) | Typing names on the Steam Deck |
| [`src/pad_icons.cpp`](src/pad_icons.cpp) | Button pictures for your controller |
| [`src/key_glyphs.cpp`](src/key_glyphs.cpp) | Key pictures for the keyboard |
| [`src/settings_menu.h`](src/settings_menu.h) | The F1 menu |
| [`src/mods.cpp`](src/mods.cpp) | The Mods section |
| [`src/updater.cpp`](src/updater.cpp) | The in-game updater |
| [`src/graphics_api.h`](src/graphics_api.h) | Direct3D 12 or Vulkan |
| [`src/game_locator.cpp`](src/game_locator.cpp) | Finds your disc image |
| [`src/input_script.cpp`](src/input_script.cpp) | Scripted input for tests |
| [`src/native`](src/native) | The part of the renderer written for these games |
| [`src/reblue`](src/reblue) | The renderer core, adapted from re:Blue |

**Finding problems.** [`crash_trace.cpp`](src/native/crash_trace.cpp) writes the stacks of a crash, and of
every thread when no frame has appeared for 10 seconds. [`svr_frame_diag.cpp`](src/native/svr_frame_diag.cpp)
splits slow frames into their causes, and [`svr_draw_log.cpp`](src/native/svr_draw_log.cpp) lists a frame's
draws.

</details>

## Credits

- [ReXGlue SDK](https://github.com/rexglue/rexglue-sdk) by Tom Clay, derived from
  [Xenia](https://xenia.jp): the recompiler and runtime.
- [re:Blue](https://github.com/zolaware/reblue) (Blue Dragon), the renderer this one is adapted
  from, with [plume](https://github.com/zolaware/plume) and
  [XenosRecomp](https://github.com/zolaware/reblue-XenosRecomp).
- [Dear ImGui](https://github.com/ocornut/imgui) with the Press Start 2P and Roboto fonts for the
  settings menu; [SDL](https://libsdl.org) for controllers and sound; [zstd](https://github.com/facebook/zstd).
- Inside the runtime: [FFmpeg](https://ffmpeg.org) (audio),
  [libmspack](https://github.com/kyz/libmspack) and the other libraries the ReXGlue SDK uses.

Licences of all of these: [THIRD_PARTY.md](THIRD_PARTY.md).

## Licence and legal

This project's own code, including the native renderer for SmackDown vs. Raw, was written by
nefariousjosiah and is licensed under the GNU General Public License v3.0 ([LICENSE](LICENSE)). The
releases are covered by the same licence, and this repository is their source. It builds on
re:Blue's renderer core (BSD 3-Clause) and the other projects in [THIRD_PARTY.md](THIRD_PARTY.md),
which keep their own licences; the releases include FFmpeg and libmspack under the LGPL (their
source: see THIRD_PARTY.md). None of the files from the game disc are in this repository or the
releases: the game's data (models, textures, sound, video) comes from your own disc image. The
releases do contain the game's program in recompiled form (`svr2008.exe` and `svr2008_vulkan.exe`,
with the game's shaders converted for PC). The PlayStation-style button pictures are this project's
own drawings.

WWE, SmackDown vs. Raw and all related names, characters, content and the gameplay shown in the
showcase clips belong to their respective owners (WWE, THQ, Yuke's); the clips are used only to show
the port running. This is an unofficial fan project, not affiliated with or endorsed by them or by
Microsoft or Sony.

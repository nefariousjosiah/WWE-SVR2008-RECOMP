// SvR 2008's textures with Xbox buttons, and where the buttons are on them: read by pad_icons.cpp
// (inside its namespace, after the types). Hashes: the FNV-1a 64 of the base level as stored on
// the disc and with its 16-bit words swapped. The game runs in HD here (the *HD.pac files).

// The fonts' icon page: 256 x 512 (fontHD.pac, LoadHD.pac and _EvtGdHD.pac; fontSD.pac's has the
// same layout), and the match menus' fonts' copies (MatchHD.pac M02F to M56F, and M22F's, whose
// buttons are drawn wider in the same places).
constexpr uint64_t kPageHashes[] = {
    0x07BC469493923E1Full, 0x67157BC9C8200B1Bull,  // fontHD.pac FNT2/0/2 and the like
    0xBA96BD4A80C0126Aull, 0x319FCBCDA51B2334ull,  // fontSD.pac
    0x2ABA3D06A8389938ull, 0x0FEAC62077693F26ull,  // MatchHD.pac M02F/0/2 and the like
    0x1ED6A208917D5B00ull, 0x6F306152B4A86916ull,  // MatchHD.pac M22F/0/2
};

// The places of the Xbox buttons on the page (x, y, width, height), from the fonts' icon glyphs;
// tools/pad_icons/make_playstation_icons.ps1 draws the PlayStation ones in the same places
// (playstation.png).
constexpr Cell kCells[] = {
    {0, 0, 64, 52},    {64, 0, 64, 52},    {128, 0, 64, 52},   {192, 0, 64, 52},   // X Y B A
    {0, 56, 64, 52},   {64, 56, 64, 52},   {128, 56, 64, 52},  {66, 336, 64, 52},  // sticks
    {0, 224, 76, 52},  {76, 224, 76, 52},  {152, 224, 96, 52},                      // LB RB Back
    {0, 280, 76, 52},  {76, 280, 76, 52},  {152, 280, 96, 52},                      // LT RT Start
};

// Font M's own page, 512 x 512 (fontHD.pac FNTM/0/2, the main menus' font): its left half is the
// page above again; on the right are the sticks with arrows (three columns 84 apart, six rows 76
// apart: LS, then RS). A PlayStation stick top with its L / R is laid over each stick; the arrows
// stay (playstation_512.png).
constexpr uint64_t kBigPageHashes[] = {0xCF0FAB271302E191ull, 0xC7EE2F08AF1A7B3Dull};
constexpr Cell kStickTops[] = {
    {281, 13, 46, 46},  {365, 13, 46, 46},  {449, 13, 46, 46},   // LS
    {281, 89, 46, 46},  {365, 89, 46, 46},  {449, 89, 46, 46},
    {281, 165, 46, 46}, {365, 165, 46, 46}, {449, 165, 46, 46},
    {281, 241, 46, 46}, {365, 241, 46, 46}, {449, 241, 46, 46},  // RS
    {281, 317, 46, 46}, {365, 317, 46, 46}, {449, 317, 46, 46},
    {281, 393, 46, 46}, {365, 393, 46, 46}, {449, 393, 46, 46},
};

// Font G 50's page, 256 x 512 (fontHD.pac FNTG/50/1), laid out otherwise: X Y B A; Back, Start,
// the D-pad and the Guide button; LT RT LB RB; LS RS, the WWE logo and LS pressed; LS (beside an
// arrow), LS between arrows and RS pressed; then D-pads and stars (playstation_g.png).
constexpr uint64_t kGPageHashes[] = {0xCB935074DC8DF88Cull, 0x716362435F666F86ull};
constexpr Cell kGCells[] = {
    {6, 0, 56, 56},     {62, 0, 56, 56},    {118, 0, 56, 56},   {174, 0, 56, 56},   // X Y B A
    {8, 58, 54, 48},    {66, 58, 54, 48},   {186, 56, 52, 56},                      // Back Start
    {8, 112, 34, 56},   {49, 112, 34, 56},  {94, 116, 66, 46},  {175, 116, 68, 46}, // LT RT LB RB
    {9, 167, 53, 57},   {70, 167, 53, 57},  {183, 167, 55, 57},                     // LS RS L3
    {9, 224, 49, 56},   {120, 224, 50, 56}, {205, 224, 51, 56},                     // LS LS R3
};

// The button of each place, for the keyboard's keys (key_glyphs.h).
constexpr Btn kCellKeys[] = {
    Square, Triangle, Circle, Cross, LStick, RStick, R3, L3, L1, R1, Select, L2, R2, Start,
};
constexpr Btn kStickLabelKeys[] = {
    LStick, LStick, LStick, LStick, LStick, LStick, LStick, LStick, LStick,
    RStick, RStick, RStick, RStick, RStick, RStick, RStick, RStick, RStick,
};
constexpr Btn kGCellKeys[] = {
    Square, Triangle, Circle, Cross, Select, Start, PS, L2, R2, L1, R1, LStick, RStick, L3,
    LStick, LStick, R3,
};

constexpr Page kPages[] = {
    {256, 512, kPageHashes, "playstation", kCells, {}, kCellKeys},
    {512, 512, kBigPageHashes, "playstation_512", kCells, kStickTops, kCellKeys,
     kStickLabelKeys},
    {256, 512, kGPageHashes, "playstation_g", kGCells, {}, kGCellKeys},
};

// Pictures of their own, replaced whole by the drawing of the same size: Create-a-Superstar's RB
// and X buttons (menuHD.pac CAS_button01/02), the controller picture and its silhouette
// (ScrLayHD.pac contro_01/02), and the demo's controls screen (LoadHD.pac S200 demoTips: an Xbox
// 360 controller with what each button does, in English only).
constexpr Whole kWhole[] = {
    {64, 64, {0x13A380FF106D297Eull, 0xB2947530CA7DECF8ull}, "cas_r1", R1},
    {64, 64, {0x5671CA293600785Full, 0x4EAACC4B7A93E49Bull}, "cas_square", Square},
    {128, 128, {0x16C5EC83BD750DB2ull, 0x9A04BDB001BC6CA8ull}, "controller"},
    {128, 128, {0x581FAE9D75E9F993ull, 0x7F75B0C2E19BDA9Full}, "controller_shadow"},
    {1024, 512, {0xC0E90AEE290F27D9ull, 0xBBD4113CDA72D019ull}, "controls"},
};

// The match's own button pictures (game2dHD.pac; gm.pac holds copies of some). Text with buttons
// comes in one picture per language group (GA2D English, GI2D Italian, GG2D German, GS2D
// Spanish); the buttons alone are the same in every group.
constexpr Prompt kPrompts[] = {
    // In every language group.
    // BASE/0/9/1: the Y beside the referee prompt.
    {32, 32, {0xBF0F658790EC8EC1ull, 0x393795053568CFEDull}, "small Y",
     {{0, 0, 32, 32, Triangle}}},
    // BASE/1/0/2: A, B and Y of button prompts.
    {64, 64, {0xC3CFF8A869714A9Aull, 0xE5C2BBB9114B51ECull}, "A",
     {{17, 0, 42, 52, Cross, true}}},
    // BASE/1/0/3.
    {64, 64, {0x159EDCE6DD4B0F13ull, 0x16FDE9D2CA58CD07ull}, "B",
     {{17, 0, 42, 52, Circle, true}}},
    // BASE/1/0/4.
    {64, 64, {0xFC8145A03093394Bull, 0xA7BBBB8F627F2F83ull}, "Y",
     {{17, 0, 42, 52, Triangle, true}}},
    // BASE/6/0/0: the A of "Tap A to stop the meter at MAX".
    {32, 32, {0xD67B0AE53F8A4ED4ull, 0x6899FD37C90F1466ull}, "meter prompt",
     {{0, 0, 32, 32, Cross}}},
    // BASE/12/90/13: the left stick.
    {64, 64, {0x9C2460B6A64ED794ull, 0xA93355A23344C5D6ull}, "left stick",
     {{6, 6, 52, 52, LStick}}},
    // English (GA2D).
    // BASE/0/2/0: a submission hold: move the right stick to wrench.
    {256, 64, {0xC14C86BDBB60D582ull, 0xCC36D4618CF7EB9Cull}, "submission prompt",
     {{71, 6, 51, 52, RStick}}},
    // BASE/0/3/0: move the right stick to escape.
    {256, 64, {0xDBAEDFB2FD86F5BBull, 0x3F7F8C0DA1137643ull}, "escape prompt",
     {{73, 6, 52, 52, RStick}}},
    // BASE/0/6/0: LB + LT to store the fighting style (finisher).
    {512, 64, {0x6872805BB9D4BE66ull, 0x9D3CF5976C311A10ull}, "fighting style prompt",
     {{105, 17, 53, 32, L1}, {183, 5, 36, 52, L2}}},
    // BASE/0/7/0: tap Y for the finisher.
    {256, 32, {0x1939CC7C24D18A8Dull, 0x0735392E8B509001ull}, "finisher prompt",
     {{53, 0, 47, 32, Triangle, true}}},
    // BASE/0/8/0: wiggle the right stick.
    {128, 64, {0x919F99FC0BB3E86Bull, 0x5604830FC7E48F5Bull}, "wiggle prompt",
     {{84, 6, 44, 52, RStick, true}}},
    // BASE/0/10/0: hold and release the right stick.
    {128, 128, {0x43FEF6B1BE1285FFull, 0x1B54976D8A305257ull}, "stick hold prompt",
     {{2, 2, 48, 48, RStick}, {54, 2, 48, 48, RStick}}},
    // BASE/0/11/0: REVERSAL: LT or RT.
    {128, 64, {0x9E377C1AA59A33DEull, 0xFC2748A93E2657A4ull}, "reversal prompt",
     {{17, 32, 35, 32, L2}, {78, 32, 38, 32, R2}}},
    // BASE/0/23/0: tap Y to steal a finisher / for a super dirty move.
    {256, 64, {0xA6182A79A261E9C0ull, 0xF6843B278431023Eull}, "steal finisher prompt",
     {{39, 0, 36, 37, Triangle}}},
    // BASE/7/0/0: the sticks: reach, or push.
    {128, 128, {0x6C925A64BF52C006ull, 0xA7B2EFAA25C2DCF8ull}, "sticks reach prompt",
     {{2, 2, 48, 48, LStick}, {54, 2, 48, 48, RStick}}},
    // BASE/7/1/0: the sticks in position, hold.
    {128, 64, {0x563AEF9BA0CAF547ull, 0xF19DC3BBFBF7EF33ull}, "sticks position prompt",
     {{0, 0, 48, 34, LStick, true}, {50, 0, 48, 34, RStick, true}}},
    // BASE/8/0/0: tap LT or RT to keep the coffin closed (casket match).
    {256, 64, {0x9000EE63B7BB06D7ull, 0xDAE5B77F21C5D77Full}, "door prompt",
     {{104, 0, 29, 41, L2}, {164, 0, 32, 41, R2}}},
    // Italian (GI2D).
    // BASE/0/2/0: a submission hold: move the right stick to wrench.
    {256, 64, {0x2397370B78B1EBDDull, 0xD284B10915165659ull}, "submission prompt",
     {{71, 6, 49, 52, RStick, true}}},
    // BASE/0/3/0: move the right stick to escape.
    {256, 64, {0xB0BA61A600958F78ull, 0x59AB891CBD45242Aull}, "escape prompt",
     {{67, 6, 47, 52, RStick, true}}},
    // BASE/0/6/0: LB + LT to store the fighting style (finisher).
    {512, 64, {0x8013AAABB3204ED2ull, 0xAC3BFB59CC2556C0ull}, "fighting style prompt",
     {{61, 18, 52, 31, L1}, {147, 9, 35, 50, L2}}},
    // BASE/0/7/0: tap Y for the finisher.
    {256, 32, {0x9DD2FF04BDB87379ull, 0xB99011777556EC1Dull}, "finisher prompt",
     {{0, 0, 46, 32, Triangle, true}}},
    // BASE/0/8/0: wiggle the right stick.
    {128, 64, {0x7FBE7125C7F3599Eull, 0x350EE99CDCF03584ull}, "wiggle prompt",
     {{88, 6, 40, 52, RStick, true}}},
    // BASE/0/10/0: hold and release the right stick.
    {128, 128, {0x9343CA574E50A3D9ull, 0xFB07C14C7E5FD06Dull}, "stick hold prompt",
     {{2, 2, 48, 48, RStick}, {54, 2, 48, 48, RStick}}},
    // BASE/0/11/0: REVERSAL: LT or RT.
    {128, 64, {0xD3912DAF79ABC453ull, 0x5BFFB0EFC13DFEEBull}, "reversal prompt",
     {{17, 32, 35, 32, L2}, {78, 32, 38, 32, R2}}},
    // BASE/0/23/0: tap Y to steal a finisher / for a super dirty move.
    {256, 64, {0xB7D8ED7A1B10D272ull, 0x64C46D90D901572Cull}, "steal finisher prompt",
     {{0, 0, 42, 38, Triangle, true}}},
    // BASE/7/0/0: the sticks: reach, or push.
    {128, 128, {0xA6945C7E801F3D6Full, 0xE3123AB0527663B3ull}, "sticks reach prompt",
     {{2, 2, 48, 48, LStick}, {54, 2, 48, 48, RStick}}},
    // BASE/7/1/0: the sticks in position, hold.
    {128, 64, {0x08AAB7BBCF481CE7ull, 0xD47C0D4135E9CA87ull}, "sticks position prompt",
     {{0, 0, 48, 34, LStick, true}, {50, 0, 48, 34, RStick, true}}},
    // BASE/8/0/0: tap LT or RT to keep the coffin closed (casket match).
    {256, 64, {0xC190CA8E4CF66FEFull, 0x2A9B9AA06C9235BFull}, "door prompt",
     {{10, 0, 35, 40, L2}, {85, 0, 38, 40, R2}}},
    // German (GG2D).
    // BASE/0/2/0: a submission hold: move the right stick to wrench.
    {256, 64, {0xE889B8984CE41840ull, 0x60649B935758387Eull}, "submission prompt",
     {{0, 6, 51, 52, RStick}}},
    // BASE/0/3/0: move the right stick to escape.
    {256, 64, {0xCAA77E51262AE631ull, 0x724E323EA5F8828Dull}, "escape prompt",
     {{0, 6, 48, 52, RStick, true}}},
    // BASE/0/6/0: LB + LT to store the fighting style (finisher).
    {512, 64, {0x52602191271CBE94ull, 0x74281CDC56A27A0Eull}, "fighting style prompt",
     {{98, 17, 52, 32, L1}, {184, 7, 35, 52, L2}}},
    // BASE/0/7/0: tap Y for the finisher.
    {256, 32, {0x1B0577D020432E88ull, 0x313CC3B39A1B2F3Aull}, "finisher prompt",
     {{13, 0, 52, 32, Triangle, true}}},
    // BASE/0/8/0: wiggle the right stick (DXT3).
    {128, 64, {0xB096F958C3D5178Cull, 0x72D2D034A713ACFAull}, "wiggle prompt",
     {{0, 6, 42, 52, RStick, true}}},
    // BASE/0/10/0: hold and release the right stick.
    {128, 128, {0x432EC5F5C7E8FCFBull, 0x95B609EC576E6C13ull}, "stick hold prompt",
     {{2, 2, 48, 48, RStick}, {54, 2, 48, 48, RStick}}},
    // BASE/0/11/0: REVERSAL: LT or RT.
    {128, 64, {0xD078C38BFD284D22ull, 0x34FA59F924BF3258ull}, "reversal prompt",
     {{17, 32, 35, 32, L2}, {78, 32, 38, 32, R2}}},
    // BASE/0/23/0: tap Y to steal a finisher / for a super dirty move.
    {256, 64, {0x2585BEA62FF83F7Cull, 0x5AF6A3870342646Aull}, "steal finisher prompt",
     {{0, 0, 38, 38, Triangle}}},
    // BASE/7/0/0: the sticks: reach, or push.
    {128, 128, {0x3220F7F8BB0A7A05ull, 0x9D1C97DD961EA311ull}, "sticks reach prompt",
     {{2, 2, 48, 48, LStick}, {54, 2, 48, 48, RStick}}},
    // BASE/7/1/0: the sticks in position, hold.
    {128, 64, {0x0CC0BC26FA69DA80ull, 0x536348787CB3579Eull}, "sticks position prompt",
     {{0, 0, 48, 34, LStick, true}, {50, 0, 48, 34, RStick, true}}},
    // BASE/8/0/0: tap LT or RT to keep the coffin closed (casket match).
    {256, 64, {0xF229BBDED00BE4FFull, 0xE771D572E8CF339Full}, "door prompt",
     {{17, 0, 35, 41, L2}, {78, 0, 36, 41, R2}}},
    // Spanish (GS2D).
    // BASE/0/2/0: a submission hold: move the right stick to wrench.
    {256, 64, {0xA4B2B43CB9A6030Bull, 0x105290795F8A1FEBull}, "submission prompt",
     {{66, 6, 42, 52, RStick, true}}},
    // BASE/0/3/0: move the right stick to escape.
    {256, 64, {0x9092FDB0BCD050A2ull, 0xECF4E7F9894A0254ull}, "escape prompt",
     {{71, 6, 45, 52, RStick, true}}},
    // BASE/0/6/0: LB + LT to store the fighting style (finisher).
    {512, 64, {0x083C42CCB9D78F43ull, 0x5B88008778EAA78Bull}, "fighting style prompt",
     {{139, 20, 52, 32, L1}, {225, 10, 35, 52, L2}}},
    // BASE/0/7/0: tap Y for the finisher.
    {256, 32, {0x9E2FDDD05B7B3034ull, 0x204E242B2B86FC8Eull}, "finisher prompt",
     {{63, 0, 43, 32, Triangle, true}}},
    // BASE/0/8/0: wiggle the right stick.
    {128, 64, {0xBC7F55BA9F3EBBEDull, 0xF563F5CC75EDE86Dull}, "wiggle prompt",
     {{79, 6, 49, 52, RStick, true}}},
    // BASE/0/10/0: hold and release the right stick.
    {128, 128, {0xB3AAB8E418B6B048ull, 0x46071FB18AAC4202ull}, "stick hold prompt",
     {{2, 2, 48, 48, RStick}, {54, 2, 48, 48, RStick}}},
    // BASE/0/11/0: REVERSAL: LT or RT.
    {128, 64, {0x7F9053BA16CE2397ull, 0x92BC51B190584B0Full}, "reversal prompt",
     {{17, 32, 35, 32, L2}, {78, 32, 38, 32, R2}}},
    // BASE/0/23/0: tap Y to steal a finisher / for a super dirty move.
    {256, 64, {0xA75CDF6E1295915Dull, 0x207E432B93A9C3B9ull}, "steal finisher prompt",
     {{49, 0, 32, 38, Triangle, true}}},
    // BASE/7/0/0: the sticks: reach, or push.
    {128, 128, {0x32D56F0562C0F168ull, 0xB3B00E7BA0DB19DEull}, "sticks reach prompt",
     {{2, 2, 48, 48, LStick}, {54, 2, 48, 48, RStick}}},
    // BASE/7/1/0: the sticks in position, hold.
    {128, 64, {0x37ABF729957C379Eull, 0x20235A9330CC98BCull}, "sticks position prompt",
     {{0, 0, 48, 34, LStick, true}, {50, 0, 48, 34, RStick, true}}},
    // BASE/8/0/0: tap LT or RT to keep the coffin closed (casket match).
    {256, 64, {0x972CFD9A3788AD4Dull, 0x846EDAFDE64088FDull}, "door prompt",
     {{80, 0, 34, 41, L2}, {140, 0, 36, 42, R2}}},
};

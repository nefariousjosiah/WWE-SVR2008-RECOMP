// Unlock NPCs (settings menu > Unlock NPCs, cvar svr_unlock_npcs; issue #14).
//
// SvR 2008's roster is 93 records of 0xE4 bytes (Jim Ross's name at 0x82968744, nine bytes into
// record 72). Each record's byte +0xC3 says what kind of character it is: 1 a playable superstar,
// 2 an NPC (the commentators, referees and ring announcers, Stephanie McMahon, Theodore Long,
// Armando Estrada, Maria, and the suited Mr. McMahon, Shane McMahon, JBL and Triple H), 0 an
// unused slot. Two functions read it:
//   sub_82574AD0 "is this character playable": kind == 1. The character select lists the
//     characters it says yes to.
//   sub_824D3800 sets up the people in a match's scene (the wrestlers, ring announcer,
//     commentators, referee) and sizes each one by height. For kind 2 it takes the height from
//     the character's own data; any other kind takes the wrestler's attire data, and an NPC sized
//     that way stands in the ring about five times too big during the entrances.
// So the setting changes only the first: with it on, SvrPlayableKindHook (right after that
// function loads the kind byte, 0x82574AF4) turns an NPC's 2 into 1. The roster itself is never
// written, so the save can't pick anything up, and the match scene still sizes NPCs as NPCs.

#include <rex/cvar.h>
#include <rex/ppc.h>

REXCVAR_DEFINE_BOOL(svr_unlock_npcs, false, "SvR",
                    "The commentators, referees, ring announcers and other non-wrestlers are "
                    "playable superstars on the character select; the save itself is not changed");

void SvrPlayableKindHook(PPCRegister& r11) {
  if (REXCVAR_GET(svr_unlock_npcs) && (r11.u64 & 0xFF) == 2)
    r11.u64 = 1;
}

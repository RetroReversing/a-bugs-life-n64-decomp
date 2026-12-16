#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 spawnEffectSlot();
extern u16 sinTable[];

/* Spawns eight effects in a ring around pos: horizontal velocities come from sinTable at each angle and its quarter-turn partner. */
void spawnRingEffects(s32 *pos) {
    s32 angle;
    for (angle = 0; angle < 0x1000; angle += 0x200) {
        spawnEffectSlot(pos[0], pos[1], pos[2],
                      (s16)sinTable[angle] >> 6, -0x400,
                      (s16)sinTable[(angle + 0x400) & 0xFFF] >> 6, 0x40, 0x2C);
    }
}


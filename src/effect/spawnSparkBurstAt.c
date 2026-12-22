#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void setLightSource(s32, s32, s32, s32, s32);
void spawnEffect(s32, s32, s32, s32, s32);
extern u8 *effectRandPtr;

/* Spawns five effects of alternating types near (x, y, z), offset by the next random bytes, then sets a light source at that point. */ void spawnSparkBurstAt(s32 x, s32 y, s32 z) {
    s32 n;
    for (n = 0; n < 5; n++) {
        u8 dx = *effectRandPtr++;
        u8 dy = *effectRandPtr++;
        u8 dz = *effectRandPtr++;
        spawnEffect((x + (dx * 0x10)) - 0x800, (y + (dy * 0x10)) - 0x800, (z + (dz * 0x10)) - 0x800, (n & 1) + 0x13, 3);
    }
    setLightSource(x, y, z, 0x4060, 0x10);
}


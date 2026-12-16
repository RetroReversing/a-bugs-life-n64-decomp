#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void spawnEffect(s32, s32, s32, s32, s32);
extern u8 *effectRandPtr;

/* Spawns three effects around basePos (x, y, z), offsetting X and Z by random 8-unit steps read from effectRandPtr. */ void spawnEffectJitteredTrio(s32 *basePos) {
    s32 i;
    for (i = 0; i < 3; i++) {
        u8 jitterX = *effectRandPtr++;
        u8 jitterZ = *effectRandPtr++;
        spawnEffect(basePos[0] + jitterX * 8, basePos[1], basePos[2] + jitterZ * 8, 1, 1);
    }
}


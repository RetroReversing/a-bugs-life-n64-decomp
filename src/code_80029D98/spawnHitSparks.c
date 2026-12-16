#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 playSoundEvent();
s32 spawnEffect();
extern unsigned char D_80092D08[];
extern unsigned char D_801E1A2F;

/* Spawns eight spark effects around the actor at p, plays the hit sound, and sets or clears the flag at 0x5C depending on the health entry. */
void spawnHitSparks(int *p) {
    int i, effect = 0;
    for (i = 0; i < 8; i++) {
        spawnEffect(p[1], p[2] - 0x1CC0, p[3], effect + 0x15, 6);
        effect++;
        effect &= -(effect < 3);
    }
    p[8] = -0x600;
    playSoundEvent(0x18, p + 1);
    if (D_80092D08[p[0] * 5 + D_801E1A2F] < 0x64) *(unsigned short *)((char *)p + 0x5C) |= 2;
    *(unsigned short *)((char *)p + 0x5C) &= 0xFF7F;
}

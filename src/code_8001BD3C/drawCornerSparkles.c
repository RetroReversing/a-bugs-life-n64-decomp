#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void spawnSpriteParticle(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void noopStepHook(void);
extern s32 animFrameStep;
extern s32 D_801DCFD8;
extern s32 D_801EA6B8;

/* When the sparkle flag is set and the current index is the last one, spawns four corner sparkle particles drifting outward, then flushes the draw list. */ void drawCornerSparkles(void) {
    if ((D_801EA6B8 != 0) && (D_801DCFD8 == (animFrameStep - 1))) {
        spawnSpriteParticle(0, 0, 0x1A, 0, 0x70, 0x70, 0x70, 0x40, 0x3300, 0x2000);
        spawnSpriteParticle(0x140, 0, 0x1A, 0, 0x70, 0x70, 0x70, 0x40, -0x3300, 0x2000);
        spawnSpriteParticle(0, 0xF0, 0x1A, 0, 0x70, 0x70, 0x70, 0x40, 0x3300, -0x2000);
        spawnSpriteParticle(0x140, 0xF0, 0x1A, 0, 0x70, 0x70, 0x70, 0x40, -0x3300, -0x2000);
        noopStepHook();
    }
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; u8 pad8[2]; u8 r, g, b, flag; u8 padE[2]; s16 sx, sy; } P;
extern s32 gSpriteParticleCount;
extern P *spriteParticlePool;

/* Fills the next free slot in spriteParticlePool with a visible, unscaled (1.0) particle at the given rectangle and colour, then advances the particle count. */ void addSpriteParticle(s16 x, s16 y, s16 w, s16 h, u8 r, u8 g, u8 b) {
    spriteParticlePool[gSpriteParticleCount].x = x;
    spriteParticlePool[gSpriteParticleCount].y = y;
    spriteParticlePool[gSpriteParticleCount].w = w;
    spriteParticlePool[gSpriteParticleCount].h = h;
    spriteParticlePool[gSpriteParticleCount].flag = 1;
    spriteParticlePool[gSpriteParticleCount].r = r;
    spriteParticlePool[gSpriteParticleCount].g = g;
    spriteParticlePool[gSpriteParticleCount].b = b;
    spriteParticlePool[gSpriteParticleCount].sx = 0x1000;
    spriteParticlePool[gSpriteParticleCount].sy = 0x1000;
    gSpriteParticleCount++;
}


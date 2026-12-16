#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gSpriteParticleCount;
extern s32 spriteParticlePool;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 size;
    char pad8[2];
    u8 r;
    u8 g;
    u8 b;
    s8 active;
    char padE[2];
    s16 unk10;
    s16 unk12;
} SpriteParticle;

/* Claims the next free slot in the sprite particle pool (20 bytes each), stores its position, size, colour and two params, and marks it active. */
void spawnSpriteParticle(s16 x, s16 y, s16 z, s16 size, u8 r, u8 g, u8 b, f32 unused_parameter, s32 unk10, s32 unk12) {
s32 __repair_operand;

    void *particle;
    s32 temp;

    loop_goto_1:
    {
 __repair_operand = spriteParticlePool;
 temp = (gSpriteParticleCount * 0x14) + __repair_operand;
    }
    if (0)
    {
        goto loop_goto_1;
    }
    particle = temp;
    (((SpriteParticle *) particle)->active) = 1;
    (((SpriteParticle *) particle)->x) = x;
    (((SpriteParticle *) particle)->y) = y;
    (((SpriteParticle *) particle)->z) = z;
    (((SpriteParticle *) particle)->size) = size;
    M2C_FIELD(((gSpriteParticleCount * 0x14) + spriteParticlePool), u8 *, 0xA) = r;
    M2C_FIELD(((gSpriteParticleCount * 0x14) + spriteParticlePool), u8 *, 0xB) = g;
    M2C_FIELD(((gSpriteParticleCount * 0x14) + spriteParticlePool), u8 *, 0xC) = b;
    particle = (gSpriteParticleCount * 0x14) + spriteParticlePool;
    (((SpriteParticle *) particle)->unk10) = (s16) unk10;
    (((SpriteParticle *) particle)->unk12) = (s16) unk12;
    gSpriteParticleCount += 1;
}


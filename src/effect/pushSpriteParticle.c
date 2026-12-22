#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    char pad8[0x5];
    s8 mD;
} Rec_func_8003BB60_temp_v0;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_8003BB60_temp_v0_2;

/* Appends one sprite particle at (x, y, z) to the pool: grey 0xC0 colour, unit scale (0x1000). */ void pushSpriteParticle(s16 x, s16 y, s16 z, s16 w) {
    void *p;
    void *q;

    p = (gSpriteParticleCount * 0x14) + spriteParticlePool;
    (((Rec_func_8003BB60_temp_v0 *) p)->mD) = 0;
    (((Rec_func_8003BB60_temp_v0 *) p)->m0) = x;
    (((Rec_func_8003BB60_temp_v0 *) p)->m2) = y;
    (((Rec_func_8003BB60_temp_v0 *) p)->m4) = z;
    (((Rec_func_8003BB60_temp_v0 *) p)->m6) = w;
    M2C_FIELD(((gSpriteParticleCount * 0x14) + spriteParticlePool), u8 *, 0xA) = 0xC0;
    M2C_FIELD(((gSpriteParticleCount * 0x14) + spriteParticlePool), u8 *, 0xB) = 0xC0;
    M2C_FIELD(((gSpriteParticleCount * 0x14) + spriteParticlePool), u8 *, 0xC) = 0xC0;
    q = (gSpriteParticleCount * 0x14) + spriteParticlePool;
    (((Rec_func_8003BB60_temp_v0_2 *) q)->m10) = 0x1000;
    (((Rec_func_8003BB60_temp_v0_2 *) q)->m12) = 0x1000;
    gSpriteParticleCount += 1;
}


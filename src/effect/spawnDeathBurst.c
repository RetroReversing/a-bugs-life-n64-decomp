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

M2C_UNK playSoundEvent(M2C_UNK, void *);             /* extern */
M2C_UNK setLightSource(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK spawnEffect(s32, s32, s32, s32, s32);     /* extern */
extern u8 burstEffectTypes[];
extern M2C_UNK burstLightLevels;
extern u8 *effectRandPtr;

/* Spawns a 16-effect burst at a dying object: a random type set and light level picked from the effect random table, then a sound. */ void spawnDeathBurst(void *obj) {
    s32 temp_a3;
    s32 lightIndex;
    s32 i;
    u8 *rnd;
    u8 baseType;
    u8 *nextRnd;

    rnd = effectRandPtr;
    nextRnd = rnd + 1;
    effectRandPtr = nextRnd;
    i = 0;
    lightIndex = *rnd & 0xF;
    baseType = *(burstEffectTypes + lightIndex);
    do {
        spawnEffect(M2C_FIELD(obj, s32 *, 4), M2C_FIELD(obj, s32 *, 8) + M2C_FIELD(obj, s16 *, 0x66), M2C_FIELD(obj, s32 *, 0xC), (baseType + (i & 1)), 5);
        i += 1;
    } while (i < 0x10);
    playSoundEvent(4, obj + 4);
    setLightSource(M2C_FIELD(obj, s32 *, 4), M2C_FIELD(obj, s32 *, 8), M2C_FIELD(obj, s32 *, 0xC), *(s32 *)((u8 *)&burstLightLevels + (lightIndex * 4)), 0x14);
}


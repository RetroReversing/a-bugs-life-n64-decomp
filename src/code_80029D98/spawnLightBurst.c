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

s32 playSoundEvent();
s32 setLightSource();
s32 spawnEffect();
extern char burstEffectTypes[];
extern char burstLightLevels[];
extern char sinTable[];
extern u8 *effectRandPtr;
extern s16 D_801D8B76;
extern s32 playerPosX;
extern s32 playerPosY[];
extern s32 playerPosZ;

typedef struct { unsigned char pad_0[4]; int field_4; int field_8; int field_C; unsigned char pad_10[86]; short field_66; } __repair_record_arg0;
/* Spawns a burst of eight effects at source's position, sets a light at the player's position that moves on a sine orbit, and plays the burst sound. */ void spawnLightBurst(void *source) {
    s32 temp_a3;
    s32 randIndex;
    s32 i;
    u8 *randPtr;
    u8 effectType;
    u8 *nextRandPtr;

    randPtr = effectRandPtr;
    nextRandPtr = randPtr + 1;
    effectRandPtr = nextRandPtr;
    i = 0;
    randIndex = *randPtr & 0xF;
    effectType = *(burstEffectTypes + randIndex);
    do {
        spawnEffect(((__repair_record_arg0*)source)->field_4, ((__repair_record_arg0*)source)->field_8 + ((__repair_record_arg0*)source)->field_66, ((__repair_record_arg0*)source)->field_C, (effectType + (i & 1)), 0x14);
        i += 1;
    } while (i < 8);
    setLightSource(playerPosX + *(s16 *)(sinTable + (((D_801D8B76 + 0x800) & 0xFFF) * 2)), playerPosY[0], playerPosZ + *(s16 *)(sinTable + (((D_801D8B76 + 0xC00) & 0xFFF) * 2)), *(u32 *)(burstLightLevels + (randIndex * 4)), 0x10);
    playSoundEvent(0x11, source + 4);
}


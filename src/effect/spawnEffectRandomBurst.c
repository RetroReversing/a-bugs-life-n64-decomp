#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 spawnEffect();
extern char burstEffectTypes[];
extern u8 *effectRandPtr;

/* Spawns five effects at basePos, picking the template from burstEffectTypes via one random byte from effectRandPtr. */ void spawnEffectRandomBurst(void *basePos) {
    u8 sideOffset;
    s32 i;
    u8 *randPtr;
    u8 baseType;
    u8 *nextRandPtr;

    randPtr = effectRandPtr;
    nextRandPtr = randPtr + 1;
    do { effectRandPtr = nextRandPtr; } while (0);
    baseType = *(burstEffectTypes + (*randPtr & 0xF));
    i = 0;
    do {
        spawnEffect(M2C_FIELD(basePos, s32 *, 0), M2C_FIELD(basePos, s32 *, 4), M2C_FIELD(basePos, s32 *, 8), baseType + (i & 1), 2);
        i += 1;
    } while (i < 5);
}


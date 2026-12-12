#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in guScaleF in HARVESTMOON64 (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D5A0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 guMtxIdentF();

void guScaleF(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    guMtxIdentF(arg0);
    M2C_FIELD(arg0, f32 *, 0) = arg1;
    M2C_FIELD(arg0, f32 *, 0x14) = arg2;
    M2C_FIELD(arg0, f32 *, 0x28) = arg3;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
}


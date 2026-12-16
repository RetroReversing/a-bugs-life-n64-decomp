#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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

/* Builds a float scale matrix in mf: identity with the diagonal scaled by xScale, yScale and zScale. */ void guScaleF(void *mf, f32 xScale, f32 yScale, f32 zScale) {
    guMtxIdentF(mf);
    M2C_FIELD(mf, f32 *, 0) = xScale;
    M2C_FIELD(mf, f32 *, 0x14) = yScale;
    M2C_FIELD(mf, f32 *, 0x28) = zScale;
    M2C_FIELD(mf, f32 *, 0x3C) = 1.0f;
}


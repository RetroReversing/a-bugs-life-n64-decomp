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

M2C_UNK intSqrt(s32, s32, s32);               /* extern */

/* Calls intSqrt on the summed squares of (x, y, z); C returns nothing, so the length is left in v0 for the caller. */ /* Returns the length of the vector (x, y, z) via intSqrt of the summed squares; the extra squared arguments are needed to match. */ void func_800672C0(s32 x, s32 y, s32 z) {
    s32 zSq;

    zSq = z * z;
    intSqrt((x * x) + (y * y) + zSq, (y * y), zSq);
}


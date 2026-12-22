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

s32 intSqrt(s32);                             /* extern */

/* Writes the unit direction of src (x, y, z) to dst in 4.12 fixed point: each component is scaled by 4096 divided by the vector length, or 0 when it is zero. */ void normalizeVec3Fixed(void *src, void *dst) {
    s32 z;
    s32 xAgain;
    s32 safeLen;
    s32 y;
    s32 len;
    s32 yAgain;
    s32 zAgain;
    s32 x;

    x = (*(s32 *)((s8 *)src + 0));
    y = (*(s32 *)((s8 *)src + 4));
    z = (*(s32 *)((s8 *)src + 8));
    len = intSqrt((x * x) + (y * y) + (z * z));
    do { xAgain = (*(s32 *)((s8 *)src + 0)); } while (0);
    safeLen = (len == 0) + len;
    if (xAgain != 0) {
        (*(s32 *)((s8 *)dst + 0)) = (s32) ((s32) (xAgain << 0xC) / safeLen);
    } else {
        (*(s32 *)((s8 *)dst + 0)) = 0;
    }
    yAgain = (*(s32 *)((s8 *)src + 4));
    if (yAgain != 0) {
        (*(s32 *)((s8 *)dst + 4)) = (s32) ((s32) (yAgain << 0xC) / safeLen);
    } else {
        (*(s32 *)((s8 *)dst + 4)) = 0;
    }
    zAgain = (*(s32 *)((s8 *)src + 8));
    if (zAgain != 0) {
        (*(s32 *)((s8 *)dst + 8)) = (s32) ((s32) (zAgain << 0xC) / safeLen);
        return;
    }
    (*(s32 *)((s8 *)dst + 8)) = 0;
}


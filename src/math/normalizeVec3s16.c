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

/* Writes the unit direction of the s16 vector src (x, y, z) to dst in 4.12 fixed point, scaling each component by 4096 over the vector length; a zero component gives 0. */ void normalizeVec3s16(void *src, void *dst) {
    s16 z;
    s16 xAgain;
    s16 y;
    s16 yAgain;
    s16 zAgain;
    s16 x;
    s32 safeLen;
    s32 len;

    x = (*(s16 *)((s8 *)src + 0));
    y = (*(s16 *)((s8 *)src + 2));
    z = (*(s16 *)((s8 *)src + 4));
    len = intSqrt((x * x) + (y * y) + (z * z));
    xAgain = (*(s16 *)((s8 *)src + 0));
    safeLen = (len == 0) + len;
    if (xAgain != 0) {
        (*(s16 *)((s8 *)dst + 0)) = (s16) ((s32) (xAgain << 0xC) / safeLen);
    } else {
        (*(s16 *)((s8 *)dst + 0)) = 0;
    }
    do { yAgain = (*(s16 *)((s8 *)src + 2));
    if (yAgain != 0) {
        (*(s16 *)((s8 *)dst + 2)) = (s16) ((s32) (yAgain << 0xC) / safeLen);
    } else {
        (*(s16 *)((s8 *)dst + 2)) = 0;
    }
    zAgain = (*(s16 *)((s8 *)src + 4)); } while (0);
    if (zAgain != 0) {
        (*(s16 *)((s8 *)dst + 4)) = (s16) ((s32) (zAgain << 0xC) / safeLen);
        return;
    }
    (*(s16 *)((s8 *)dst + 4)) = 0;
}


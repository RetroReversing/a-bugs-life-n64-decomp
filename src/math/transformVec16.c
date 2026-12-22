#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533066843 in project #212; rechecked locally. */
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

/* Projects an s16 vector through a 3-row s32 basis in fixed point: depth is the dot product divided by 1024, Y and Z are rounded shifts by 13, and X is divided by 8192; returns 1. */ /* Projects an s16 vector through a 3-row s32 basis in fixed point (/1024 for the depth, then /8192 with rounding for the X, Y and Z outputs) and returns 1. */ s32 transformVec16(void *srcVec, void *basis, void *dstVec) {
    s16 srcX;
    s32 depth;
    s32 yScaled;
    s32 zScaled;
    s16 temp;

    temp = M2C_FIELD(srcVec, s16 *, 0);
    srcX = temp;
    depth = (s32) ((srcX * (M2C_FIELD(basis, s32 *, 0))) + (M2C_FIELD(srcVec, s16 *, 2) * M2C_FIELD(basis, s32 *, 4)) + (M2C_FIELD(srcVec, s16 *, 4) * M2C_FIELD(basis, s32 *, 8))) / 1024;
    M2C_FIELD(dstVec, s16 *, 0) = (s16) (((s32) (srcX * depth) / 8192) - (M2C_FIELD(basis, s32 *, 0)));
    yScaled = M2C_FIELD(srcVec, s16 *, 2) * depth;
    if (yScaled < 0) {
        yScaled += 0x1FFF;
    }
    M2C_FIELD(dstVec, s16 *, 2) = (s16) ((yScaled >> 0xD) - M2C_FIELD(basis, s32 *, 4));
    zScaled = M2C_FIELD(srcVec, s16 *, 4) * depth;
    if (zScaled < 0) {
        zScaled += 0x1FFF;
    }
    M2C_FIELD(dstVec, s16 *, 4) = (s16) ((zScaled >> 0xD) - M2C_FIELD(basis, s32 *, 8));
    return 1;
}


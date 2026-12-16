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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns 1 if the 3D distance between two positions (16.8 fixed point per axis) is less than radius. */
/* Returns 1 if the distance between two positions is less than radius; coordinates are fixed point with 8 fraction bits. */ s32 isWithinRadius(void *posA, void *posB, s32 radius) {
    s32 dx;
    s32 dy;
    s32 dz;

    dx = (s32) (M2C_FIELD(posA, s32 *, 0) - M2C_FIELD(posB, s32 *, 0)) >> 8;
    dy = (s32) (M2C_FIELD(posA, s32 *, 4) - M2C_FIELD(posB, s32 *, 4)) >> 8;
    dz = (s32) (M2C_FIELD(posA, s32 *, 8) - M2C_FIELD(posB, s32 *, 8)) >> 8;
    return ((dx * dx) + (dy * dy) + (dz * dz)) < (radius * radius);
}

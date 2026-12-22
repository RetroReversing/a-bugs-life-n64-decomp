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

extern s32 gMatrixTransX;
extern s32 gMatrixTransY;
extern s32 gMatrixTransZ;

/* Copies the translation vector (t[0..2] at offset 0x14) of a MATRIX into gMatrixTransX/Y/Z. */ void loadTransVector(void *matrix) {
    gMatrixTransX = M2C_FIELD(matrix, s32 *, 0x14);
    gMatrixTransY = M2C_FIELD(matrix, s32 *, 0x18);
    gMatrixTransZ = M2C_FIELD(matrix, s32 *, 0x1C);
}


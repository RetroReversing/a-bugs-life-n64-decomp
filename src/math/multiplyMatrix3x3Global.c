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

extern s32 projectionMatrix;
extern s32 D_801DCB8C;
extern s32 D_801DCB90;
extern s32 D_801DCB98;
extern s32 D_801DCB9C;
extern s32 D_801DCBA0;
extern s32 D_801DCBA8;
extern s32 D_801DCBAC;
extern s32 D_801DCBB0;

/* Multiplies two 3x3 fixed-point (Q12) s16 matrices and stores the nine products in the projectionMatrix.. globals */ void multiplyMatrix3x3Global(void *matA, void *matB) {
    projectionMatrix = (s32) ((M2C_FIELD(matA, s16 *, 0) * M2C_FIELD(matB, s16 *, 0)) + (M2C_FIELD(matA, s16 *, 2) * M2C_FIELD(matB, s16 *, 6)) + (M2C_FIELD(matA, s16 *, 4) * M2C_FIELD(matB, s16 *, 0xC))) >> 0xC;
    D_801DCB8C = (s32) ((M2C_FIELD(matA, s16 *, 0) * M2C_FIELD(matB, s16 *, 2)) + (M2C_FIELD(matA, s16 *, 2) * M2C_FIELD(matB, s16 *, 8)) + (M2C_FIELD(matA, s16 *, 4) * M2C_FIELD(matB, s16 *, 0xE))) >> 0xC;
    D_801DCB90 = (s32) ((M2C_FIELD(matA, s16 *, 0) * M2C_FIELD(matB, s16 *, 4)) + (M2C_FIELD(matA, s16 *, 2) * M2C_FIELD(matB, s16 *, 0xA)) + (M2C_FIELD(matA, s16 *, 4) * M2C_FIELD(matB, s16 *, 0x10))) >> 0xC;
    D_801DCB98 = (s32) ((M2C_FIELD(matA, s16 *, 6) * M2C_FIELD(matB, s16 *, 0)) + (M2C_FIELD(matA, s16 *, 8) * M2C_FIELD(matB, s16 *, 6)) + (M2C_FIELD(matA, s16 *, 0xA) * M2C_FIELD(matB, s16 *, 0xC))) >> 0xC;
    D_801DCB9C = (s32) ((M2C_FIELD(matA, s16 *, 6) * M2C_FIELD(matB, s16 *, 2)) + (M2C_FIELD(matA, s16 *, 8) * M2C_FIELD(matB, s16 *, 8)) + (M2C_FIELD(matA, s16 *, 0xA) * M2C_FIELD(matB, s16 *, 0xE))) >> 0xC;
    D_801DCBA0 = (s32) ((M2C_FIELD(matA, s16 *, 6) * M2C_FIELD(matB, s16 *, 4)) + (M2C_FIELD(matA, s16 *, 8) * M2C_FIELD(matB, s16 *, 0xA)) + (M2C_FIELD(matA, s16 *, 0xA) * M2C_FIELD(matB, s16 *, 0x10))) >> 0xC;
    D_801DCBA8 = (s32) ((M2C_FIELD(matA, s16 *, 0xC) * M2C_FIELD(matB, s16 *, 0)) + (M2C_FIELD(matA, s16 *, 0xE) * M2C_FIELD(matB, s16 *, 6)) + (M2C_FIELD(matA, s16 *, 0x10) * M2C_FIELD(matB, s16 *, 0xC))) >> 0xC;
    D_801DCBAC = (s32) ((M2C_FIELD(matA, s16 *, 0xC) * M2C_FIELD(matB, s16 *, 2)) + (M2C_FIELD(matA, s16 *, 0xE) * M2C_FIELD(matB, s16 *, 8)) + (M2C_FIELD(matA, s16 *, 0x10) * M2C_FIELD(matB, s16 *, 0xE))) >> 0xC;
    D_801DCBB0 = (s32) ((M2C_FIELD(matA, s16 *, 0xC) * M2C_FIELD(matB, s16 *, 4)) + (M2C_FIELD(matA, s16 *, 0xE) * M2C_FIELD(matB, s16 *, 0xA)) + (M2C_FIELD(matA, s16 *, 0x10) * M2C_FIELD(matB, s16 *, 0x10))) >> 0xC;
}


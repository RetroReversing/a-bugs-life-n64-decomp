#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80015DA0 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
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

/* Copies a three-component translation vector into the matrix's translation slot. */ void setTransVector(void *matrix, void *translation) {
    M2C_FIELD(matrix, s32 *, 0x14) = (s32) M2C_FIELD(translation, s32 *, 0);
    M2C_FIELD(matrix, s32 *, 0x18) = (s32) M2C_FIELD(translation, s32 *, 4);
    M2C_FIELD(matrix, s32 *, 0x1C) = (s32) M2C_FIELD(translation, s32 *, 8);
}


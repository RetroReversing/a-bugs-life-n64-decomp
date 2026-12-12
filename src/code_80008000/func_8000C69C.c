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

extern char D_80092386[];
extern char D_800923B0[];
extern s32 D_801BE0F8;
extern s32 D_801DDC44;

void func_8000C69C(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg1 * 4) + D_801DDC44), s32 *, 0x18) = (s32) M2C_FIELD(((arg0 * 4) + D_801DDC44), s32 *, 0xC0);
    *(D_80092386 + arg1) = *(D_800923B0 + arg0);
    M2C_FIELD(((arg1 * 2) + D_801BE0F8), u16 *, 0xC) = (u16) M2C_FIELD(((arg0 * 2) + D_801BE0F8), u16 *, 0x60);
}


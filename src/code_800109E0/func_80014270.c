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

M2C_UNK func_800138D4(s32, M2C_UNK);                /* extern */
M2C_UNK func_8001413C(s32, s32, M2C_UNK);           /* extern */
extern s32 D_80091DF0;
extern s32 D_801DDC48;

void func_80014270(s32 arg0) {
    func_8001413C(D_80091DF0 + 0x8000, arg0, -1);
    D_801DDC48 = -2;
    func_800138D4(arg0, 0);
}


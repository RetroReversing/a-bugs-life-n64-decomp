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

M2C_UNK osContStartReadData(M2C_UNK *);             /* extern */
extern s32 D_800846B0;
extern s32 D_800846CC;
extern M2C_UNK D_801EA2C0;

void func_80014650(void) {
    if ((D_800846CC != 5) && (D_800846B0 == 0)) {
        osContStartReadData(&D_801EA2C0);
        D_800846B0 = 1;
    }
}


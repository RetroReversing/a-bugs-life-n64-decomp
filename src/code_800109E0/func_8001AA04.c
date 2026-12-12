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

M2C_UNK func_80000694(s32);                         /* extern */
M2C_UNK func_8000A390(M2C_UNK);                     /* extern */
extern s32 D_801D1A78;
extern s32 D_801ECDF4;

void func_8001AA04(s32 arg0) {
    s32 temp_s1;

    temp_s1 = D_801ECDF4;
    D_801ECDF4 = 0x63;
    D_801D1A78 = 0xC3C;
    func_8000A390(0x63);
    func_80000694(arg0);
    D_801ECDF4 = temp_s1;
}


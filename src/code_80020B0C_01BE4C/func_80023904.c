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

M2C_UNK func_8000866C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8000A390(M2C_UNK);                     /* extern */
M2C_UNK func_80067180(s32);                         /* extern */
extern s32 D_8009BBD4;
extern s32 D_801D1A78;
extern s32 D_801ECDF4;

void func_80023904(s32 arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = D_801ECDF4;
    func_8000866C(1, 1);
    D_801ECDF4 = 0;
    if (arg1 != -1) {
        D_801D1A78 = arg1 + 0x3C;
        func_8000A390(0);
    }
    func_80067180(arg0);
    D_801ECDF4 = temp_s2;
    D_8009BBD4 = 0;
    func_8000866C(1, 1);
}


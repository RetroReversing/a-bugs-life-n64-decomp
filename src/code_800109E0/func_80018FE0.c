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

void func_80018FE0(s16 *arg0) {
    s16 temp_a1;
    s16 var_v0;

    temp_a1 = *arg0;
    if (temp_a1 >= 0xC00) {
        var_v0 = 0x1000 - temp_a1;
        goto block_3;
    }
    if (temp_a1 >= 0x401) {
var_v0 = 0x400;
block_3:
        *arg0 = var_v0;
    }
    if (*arg0 == 0) {
        *arg0 = 0x40;
    }
}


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

s32 func_80016420(s32 arg0) {
    s32 temp_a2;
    s32 var_a3;
    s32 var_t0;
    s32 var_t1;
    s32 var_v1;
    u32 var_a1;

    var_t0 = 2;
    var_a1 = 0x8000;
    var_t1 = 1;
    var_a3 = 1;
    do {
        var_v1 = var_a1 * ((var_t0 + var_a1) - 1);
        if (var_a3 < (arg0 - var_v1)) {
            temp_a2 = var_a1 * 2;
            do {
                var_a3 += var_v1;
                var_t1 += var_a1;
                var_v1 += temp_a2;
                var_t0 += temp_a2;
            } while (var_a3 < (arg0 - var_v1));
            var_a1 = (u32) ((s32) (var_a1 + (var_a1 >> 0x1F)) >> 1);
        } else {
            var_a1 = (u32) ((s32) (var_a1 + (var_a1 >> 0x1F)) >> 1);
        }
    } while (var_a1 != 0);
    return var_t1;
}


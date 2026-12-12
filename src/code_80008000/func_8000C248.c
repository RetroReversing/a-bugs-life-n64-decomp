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

void func_8000C248(u8 *arg0, u8 *arg1) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 temp_v0;

    var_a1 = arg1;
    if (*var_a1 != 0) {
        var_a2 = 0;
        if (*arg0 != 0) {
            var_v1 = arg0;
            do {
                var_v1 += 1;
                var_a2 += 1;
            } while (*var_v1 != 0);
        }
        { s32 __repair_sum; __repair_sum = var_a2 + (s32) arg0; var_v1_2 = (void *) __repair_sum; }
        do {
            temp_v0 = *var_a1;
            var_a1 += 1;
            *var_v1_2 = temp_v0;
            var_a2 += 1;
            var_v1_2 += 1;
        } while (*var_a1 != 0);
        *(arg0 + var_a2) = 0;
    }
}


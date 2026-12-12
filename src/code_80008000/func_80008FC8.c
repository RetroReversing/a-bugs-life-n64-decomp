#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_800096F0 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80008FC8(s8 *arg0, s8 arg1, s32 arg2) {
    u8 __repair_frame[8];
    s32 var_v1;
    s8 *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
    if (arg2 > 0) {
        do {
            *var_a0 = arg1;
            var_v1 += 1;
            var_a0 += 1;
        } while (var_v1 < arg2);
    }
}


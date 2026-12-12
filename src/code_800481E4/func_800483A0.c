#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800483A0(s32 arg0) {
    s32 ret;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 temp;

    var_a0 = arg0;
    if (var_a0 < 0) {
        var_a0 += 3;
    }
    temp = (var_a0 >> 2) + 0x200;
    temp_v1_2 = temp;
    if (temp_v1_2 == 0) {
        ret = 0;
    } else {
    int temp2;
    temp_v1 = 0x80 - (0x10000 / temp_v1_2);
    temp2 = -(temp_v1 > 0);
        ret = temp_v1 & temp2;
    }
    return ret;
}


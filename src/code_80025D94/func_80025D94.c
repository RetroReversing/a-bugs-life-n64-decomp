#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s16 func_80025D94(s16 *arg0, s16 *arg1) {
    s16 temp_v1_2;
    s16 var_a0;
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = *arg1 - *arg0;
    var_v0 = temp_v1;
    if (temp_v1 < 0)
    {
        var_v0 = temp_v1 + 0xFFF;
    }
    temp_v1_2 = temp_v1 - ((var_v0 >> 0xC) << 0xC);
    temp_v1_2 = (temp_v1_2 >= 0x801) ? temp_v1_2 - 0x1000 : temp_v1_2;
    var_a0 = temp_v1_2;
    var_a0 = (var_a0 < -0x800) ? var_a0 + 0x1000 : var_a0;
    return var_a0;
}


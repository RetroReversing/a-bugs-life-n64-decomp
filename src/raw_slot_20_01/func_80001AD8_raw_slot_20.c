#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 D_801BE130;
extern u8 D_801DCBC8;

s32 func_80001AD8_raw_slot_20(s32 arg0) {
    s32 temp_v0, temp_v0_2, temp_v0_3;
    s32 var_a1, var_v1, var_v1_2, var_v1_3;
    u8 *var_a2, *var_v1_4;
    u8 temp_v0_4;

    var_v1 = 0;
    do { var_v1 += 1; temp_v0 = var_v1 < 0x13; } while (temp_v0 != 0);
    var_v1_2 = 0;
    do { var_v1_2 += 5; temp_v0_2 = var_v1_2 < 0x140; } while (temp_v0_2 != 0);
    var_v1_3 = 0;
    do { var_v1_3 += 1; temp_v0_3 = var_v1_3 < 0x3C; } while (temp_v0_3 != 0);
    var_a2 = &D_801DCBC8;
    var_a1 = 0;
    var_v1_4 = D_801BE130 + (arg0 << 0xA);
    do {
        temp_v0_4 = *var_v1_4;
        var_v1_4 += 1;
        var_a1 += 1;
        *var_a2 = temp_v0_4;
        var_a2 += 1;
    } while (var_a1 < 0x400);
    return 0;
}


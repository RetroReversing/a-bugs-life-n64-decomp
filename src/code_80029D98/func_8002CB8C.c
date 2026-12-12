#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533067135 in project #212; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 *D_801BE0DC;

s32 func_8002CB8C(s32 arg0, s32 arg1) {
    s32 var_a1;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 *temp_v1_4;
    u8 *temp_v1_5;
    u8 *temp_v1_6;

    var_a1 = arg1;
    switch (arg0) {
    case 1:
        temp_v1 = D_801BE0DC;
        D_801BE0DC = temp_v1 + 1;
        var_a1 = ((*temp_v1 & var_a1) - (var_a1 >> 1)) * 8;
        break;
    case 2:
        temp_v1_2 = D_801BE0DC;
        D_801BE0DC = temp_v1_2 + 1;
        var_a1 = (*temp_v1_2 & var_a1) * 8;
        break;
    case 3:
        temp_v1_3 = D_801BE0DC;
        D_801BE0DC = temp_v1_3 + 1;
        var_a1 = (-(*temp_v1_3 & var_a1)) * 8;
        break;
    case 4:
        temp_v1_4 = D_801BE0DC;
        D_801BE0DC = temp_v1_4 + 1;
        var_a1 = ((*temp_v1_4 & var_a1) + ((s32) (var_a1 & 0xFF00) >> 4)) * 8;
        break;
    case 5:
        temp_v1_5 = D_801BE0DC;
        D_801BE0DC = temp_v1_5 + 1;
        var_a1 = ((*temp_v1_5 & var_a1) - ((s32) (var_a1 & 0xFF00) >> 4)) * 8;
        break;
    case 6:
        temp_v1_6 = D_801BE0DC;
        D_801BE0DC = temp_v1_6 + 1;
        var_a1 = ((*temp_v1_6 & var_a1) - (var_a1 >> 1)) * 0x10;
        break;
    }
    return var_a1;
}


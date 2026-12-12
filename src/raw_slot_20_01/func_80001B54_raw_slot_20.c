#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_801BE130;
extern u8 D_801DCBC8;

void func_80001B54_raw_slot_20(s32 arg0) {
    s32 var_a1;
    u8 *var_a2;
    u8 *var_v1;
    u8 temp_v0;

    var_a2 = &D_801DCBC8;
    var_a1 = 0;
    var_v1 = (void *)(D_801BE130); var_v1 = (void *)((char *)var_v1 + (s32)((arg0 << 0xA)));
    do {
        temp_v0 = *var_a2;
        var_a2 += 1;
        var_a1 += 1;
        *var_v1 = temp_v0;
        var_v1 += 1;
    } while (var_a1 < 0x400);
}


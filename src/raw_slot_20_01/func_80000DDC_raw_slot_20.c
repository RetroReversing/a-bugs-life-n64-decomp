#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_801DDC8C;

void func_80000DDC_raw_slot_20(void) {
    s32 var_a0;
    s8 *var_v1;

    var_a0 = 0;
    var_v1 = (void *)(D_801DDC8C); var_v1 = (void *)((char *)var_v1 + (s32)(0x208));
    do {
        *var_v1 = 0;
        var_a0 += 1;
        var_v1 += 1;
    } while (var_a0 <= 0xDFFF);
}


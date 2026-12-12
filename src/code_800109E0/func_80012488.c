#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80099148;
extern char D_800996C0[];
extern char D_800996C4[];
extern s32 D_801C2360;
extern s32 D_801D3E2C;
extern s16 D_801D4780;

void func_80012488(void) {
    s16 *__base_D_801D4780;
    char *var_a0;
    char *var_a1;
    s32 var_a2;
    s32 var_v1;

    var_v1 = 0;
    loop_0: {
        *(s32 *)(D_800996C0 + var_v1) = 0;
        *(s32 *)(D_800996C4 + var_v1) = 0;
        var_v1 += 8;
        var_a2 = 0;
    } if (var_v1 < 0x2000) { goto loop_0; }
    __base_D_801D4780 = &D_801D4780;
    var_a1 = (char *)__base_D_801D4780 + 0x400;
    D_80099148 = D_801C2360 + 0x20000;
    var_a0 = (char *)__base_D_801D4780;
    do {
        *(s16 *)var_a0 = 0;
        *(s16 *)var_a1 = 0;
        var_a1 += 2;
        var_a2 += 1;
        var_a0 += 2;
    } while (var_a2 < 0x200);
    D_801D3E2C = 2;
}


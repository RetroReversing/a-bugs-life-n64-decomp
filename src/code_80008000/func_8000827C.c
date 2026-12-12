#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
float func_800750E0(float); /* matched callee */
float func_80079380(float); /* matched callee */
extern f32 D_800841A4;
extern f32 D_800841AC;
extern f32 D_800841C4;

void func_8000827C(f32 arg0) {
    f32 temp_fs0;
    f32 temp_fv1;

    temp_fs0 = func_800750E0(arg0);
    temp_fv1 = D_800841C4 * func_80079380(arg0);
    D_800841A4 = D_800841C4 * temp_fs0;
    D_800841AC = temp_fv1;
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8005F060 in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 func_8006ED80(void);
void func_8006EDA0(s32);
extern s32 *D_8008C784;

s32 func_80075280(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = func_8006ED80();
    temp_s0 = D_8008C784[1];
    func_8006EDA0(temp_v0);
    return temp_s0;
}


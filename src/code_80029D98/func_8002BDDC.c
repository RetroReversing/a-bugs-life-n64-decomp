#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8002D058(s32, s32, s32, s32, s32);
extern u8 *D_801BE0DC;

void func_8002BDDC(s32 *arg0) {
    s32 i;
    for (i = 0; i < 3; i++) {
        u8 a = *D_801BE0DC++;
        u8 b = *D_801BE0DC++;
        func_8002D058(arg0[0] + a * 8, arg0[1], arg0[2] + b * 8, 1, 1);
    }
}


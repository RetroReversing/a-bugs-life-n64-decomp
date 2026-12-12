#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 D_8009BB90;
extern s32 D_8009BB94;
extern s32 D_8009BB98;
extern s32 D_8009BBA0;
extern s32 D_8009BBA4;
extern s32 D_8009BBA8;
extern s32 D_8009BBB0;
extern s32 D_8009BBB4;
extern s32 D_8009BBB8;
extern s32 D_8009BBC0;
extern s32 D_8009BBC4;
extern s32 D_8009BBC8;

void func_80016814(s16 *arg0, s16 *arg1, s16 *arg2) {
    s16 x;
    s16 y;
    s16 z;

    x = (D_8009BB90 * *arg0 + D_8009BB94 * *arg1 + D_8009BB98 * *arg2) / 4096 + D_8009BBC0;
    y = (D_8009BBA0 * *arg0 + D_8009BBA4 * *arg1 + D_8009BBA8 * *arg2) / 4096 + D_8009BBC4;
    z = (D_8009BBB0 * *arg0 + D_8009BBB4 * *arg1 + D_8009BBB8 * *arg2) / 4096 + D_8009BBC8;
    *arg0 = x;
    *arg1 = y;
    *arg2 = z;
}


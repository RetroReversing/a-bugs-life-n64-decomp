#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in piWriteWord in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
void func_800068A8(u32 *arg0, u32 arg1) {
    register u32 stat;

    stat = *(volatile u32 *)0xA4600010;
    while (stat & 3) {
        stat = *(volatile u32 *)0xA4600010;
    }
    *arg0 = arg1;
}


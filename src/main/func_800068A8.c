#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in piWriteWord in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Waits until the PI controller is idle, then writes one word to the given address. */ void func_800068A8(u32 *dst, u32 value) {
    register u32 piStatus;

    piStatus = *(volatile u32 *)0xA4600010;
    while (piStatus & 3) {
        piStatus = *(volatile u32 *)0xA4600010;
    }
    *dst = value;
}


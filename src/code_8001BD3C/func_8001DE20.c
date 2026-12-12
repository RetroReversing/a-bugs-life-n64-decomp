#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8005D560(s8 *, void *);
extern s8 D_80085B28[];
extern s32 D_801C33F0;
extern s32 D_801ECDF4;
void func_8001DE20(void) {
    D_80085B28[0] = (D_801ECDF4 / 10) + 0x30;
    D_80085B28[1] = (D_801ECDF4 % 10) + 0x30;
    func_8005D560(D_80085B28 - 8, &D_801C33F0);
}


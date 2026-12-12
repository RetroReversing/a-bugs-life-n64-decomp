#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern void func_8005D560(char *, void *);
extern char D_801C1BE0[];
extern s32 D_801ECDF4;

void func_800123C4(void) {
    char buf[0x12] = "creat\\creat01.bin";
    s32 n = D_801ECDF4;
    s32 q = n / 10;
    buf[0xB] = q + 0x30;
    buf[0xC] = n % 10 + 0x30;
    func_8005D560(buf, D_801C1BE0);
}


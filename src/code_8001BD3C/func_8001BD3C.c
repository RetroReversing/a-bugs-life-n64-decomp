#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8003BDC4(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8003BEB8(void);
extern s32 D_8009916C;
extern s32 D_801DCFD8;
extern s32 D_801EA6B8;

void func_8001BD3C(void) {
    if ((D_801EA6B8 != 0) && (D_801DCFD8 == (D_8009916C - 1))) {
        func_8003BDC4(0, 0, 0x1A, 0, 0x70, 0x70, 0x70, 0x40, 0x3300, 0x2000);
        func_8003BDC4(0x140, 0, 0x1A, 0, 0x70, 0x70, 0x70, 0x40, -0x3300, 0x2000);
        func_8003BDC4(0, 0xF0, 0x1A, 0, 0x70, 0x70, 0x70, 0x40, 0x3300, -0x2000);
        func_8003BDC4(0x140, 0xF0, 0x1A, 0, 0x70, 0x70, 0x70, 0x40, -0x3300, -0x2000);
        func_8003BEB8();
    }
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_80019BFC(s32, s32, s32, s32, s32);
void func_8002D058(s32, s32, s32, s32, s32);
extern u8 *D_801BE0DC;

void func_8002AE70(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < 5; i++) {
        u8 a = *D_801BE0DC++;
        u8 b = *D_801BE0DC++;
        u8 c = *D_801BE0DC++;
        func_8002D058((arg0 + (a * 0x10)) - 0x800, (arg1 + (b * 0x10)) - 0x800, (arg2 + (c * 0x10)) - 0x800, (i & 1) + 0x13, 3);
    }
    func_80019BFC(arg0, arg1, arg2, 0x4060, 0x10);
}


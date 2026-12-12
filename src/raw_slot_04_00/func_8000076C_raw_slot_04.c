#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_80019534(s32, s32);
void func_8001979C(s32, s32);
s32 func_8001AA68(void *, void *, s32);
void func_800358FC(s32);
void func_800481E4(s32, s32, s32, s32);
extern u8 *D_801BE0DC;
extern u8 D_801BE0E9;
extern s32 D_801E1998;
extern u8 D_801E1A39;
extern s32 D_8000154C;
extern s32 D_80001550[];
extern s32 D_80001560[];

void func_8000076C_raw_slot_04(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 pos[3];

    if (D_80001550[arg0] == -1) {
        pos[0] = arg1;
        pos[2] = arg2;
        if (func_8001AA68(&D_801E1998, pos, arg3) != 0) {
            if (D_801E1A39 >= (arg0 + 1) * 10) {
                func_80019534(0x3F, 0);
                D_80001550[arg0] = 0x40;
                func_800358FC(arg0);
                if (arg0 == 0) {
                    D_801BE0E9 = 1;
                }
            } else if (D_8000154C == 0) {
                D_8000154C = (*D_801BE0DC++ + 0x3C) * 2;
                func_8001979C(0x4C, 0);
            }
        }
    }
    if (D_80001550[arg0] > 0) {
        D_80001550[arg0]--;
        D_80001560[arg6] += arg4 / 2;
        D_80001560[arg7] += arg5 / 2;
        func_800481E4(arg6, 0, D_80001560[arg6], 0);
        func_800481E4(arg7, 0, D_80001560[arg7], 0);
    }
}


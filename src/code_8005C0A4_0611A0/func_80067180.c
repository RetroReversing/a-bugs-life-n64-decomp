#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_800652B0(s32, s32, s32);
void func_80065364(void);
void func_80065480(void);
s32 func_80065E60(void);
s32 func_80066048(void);
void func_800661A0(void);
extern s32 D_801BE0E0;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s16 D_801E1A44;

s32 func_80067180(s32 arg0) {
    D_801E1A44 = 0;
    switch (arg0) {
    case 1:
        func_800652B0(5, 0x12C, 0x3C);
        func_800652B0(4, 0x12C, 0x3C);
        func_800652B0(1, 0x12C, 0x3C);
        break;
    case 2:
        if (!func_80065E60()) {
            D_801BE0E0 = 0;
        } else {
            D_801BE0E0 = 1;
        }
        break;
    case 3:
        func_800661A0();
        break;
    case 4:
        func_80065480();
        break;
    case 5:
        func_80065364();
        break;
    case 6:
        if (D_801DCFE0 == 0 && D_801DCFE4 >= 0) {
            func_800652B0(0, D_801DCFE4 * 2, 0x78);
        } else {
            func_800652B0(0, 0x258, 0x258);
        }
        break;
    case 8:
        if (!func_80066048()) {
            D_801BE0E0 = 0;
        } else {
            D_801BE0E0 = 1;
        }
        break;
    }
}


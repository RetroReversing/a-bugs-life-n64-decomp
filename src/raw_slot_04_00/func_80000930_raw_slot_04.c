#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 f0, x, y, z, f10, ang; u8 pad18[0x44]; u16 buttons; u8 pad5E[0x26]; } Player930;
typedef struct { s32 x, y, z; } Vec930;

void func_800006C8_raw_slot_04(void *, s32, s32, s32, s32);
void func_8000076C_raw_slot_04(s32, s32, s32, s32, s32, s32, s32, s32);
void func_80018FE0(s16 *);
void func_8001983C(s32, void *);
void func_80020FDC(s16, s16);
s32 func_800305E4();
void func_8001902C(s32, void *);
s32 func_80019998(void *);
void func_80019B40(void *, s32, s32);
void func_80020EF8(s32, s32, s32, s32, s32, s32);
void func_800306C4(void *);
s32 func_80034D30(void *);
void func_8003BFD4(s32, s32, s32);
extern s32 D_8009BBE4, D_8009BBE8, D_8009BBEC, D_8009BBF4;
extern s16 D_8009BBFC, D_8009BC04;
extern u8 D_801BE0CC;
extern u8 *D_801BE0DC;
extern s8 D_801BE0EA;
extern s16 D_801C4A84;
extern s32 D_801C4A90;
extern s16 D_801C5740;
extern Player930 D_801DEF10[];
extern s16 D_801E0420;
extern Vec930 D_801E1998;
extern s32 D_801E19B8, D_801E19C0;
extern s16 D_801E1A26;
extern u16 D_801E1A28;
extern u8 D_801E1A39;
extern s32 D_801E1E88, D_801E1E8C;
extern s16 D_801EA254;
extern s32 D_801EA6B8;
extern u8 D_800013C0[];
extern u8 D_800014D8[];
extern u8 D_8000151C[];
extern s32 *D_80001540;
extern s32 D_80001544, D_80001548, D_8000154C, D_80001550, D_80001578;

void func_80000930_raw_slot_04(void) {
    s32 unused[4];
    s32 t;

    if (D_801E1E88 != 0 && D_801C4A90 == 0 && D_801E1A26 < 0x11 && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 1 && D_801E1A39 >= 5 && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 2 && D_80001550 != -1 && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_80001544 == 0 && D_801E0420 == 0) {
        func_80019B40(D_8000151C, 0, 4);
    }
    func_80018FE0(&D_801EA254);
    if (D_8000154C > 0) {
        D_8000154C--;
    }
    func_8000076C_raw_slot_04(0, 0xFFFEEA27, 0xFFFD3006, 0x50, -0x20, 0x20, 2, 3);
    func_8000076C_raw_slot_04(1, 0x566EF, 0x89B8, 0x5A, 0x2C, -0x22, 4, 5);
    func_8000076C_raw_slot_04(2, 0x8E27F, 0x4BBC4, 0x64, -0x1C, 0x20, 0, 1);
    if (D_801C5740 == 0 && (D_801E1A28 & 8) && ((D_801DEF10[0].buttons & 0x1000) || (D_801DEF10[1].buttons & 0x1000) || (D_801DEF10[2].buttons & 0x1000))) {
        D_801C5740 = 1;
        D_801E0420 = 0x320;
        func_80020EF8(D_801DEF10[1].x, D_801DEF10[1].y, D_801DEF10[1].z, 0, 0, 2);
        func_8001902C(-0xD, &D_801E1998);
    }
    if (D_801C5740 == 1) {
        if (D_801C4A84 == 0 && D_801E0420 > 0x190) {
            func_800006C8_raw_slot_04(&D_801DEF10[0], 0xA00, 1, 2, 0x2000);
            func_800006C8_raw_slot_04(&D_801DEF10[1], 0xBC0, 1, 1, 0);
            func_800006C8_raw_slot_04(&D_801DEF10[2], 0xE00, 0, 1, -0x3000);
            D_801E1998.x = D_801DEF10[0].x - 0x3400;
            D_801E1998.y = 0x80000000;
            D_801E1998.y = func_80034D30(&D_801E1998) - 0x100;
            D_801E19B8 = 0x600;
            D_801E19C0 = 0x600;
            D_801E1998.z = D_801DEF10[0].z;
            func_80020EF8(D_801DEF10[1].x, D_801DEF10[1].y - 0x4000, D_801DEF10[1].z, (0x8C8 - D_801DEF10[1].ang) & 0xFFF, 0x2BC, 3);
            D_8009BC04 = 0;
            func_800306C4(D_800013C0);
            D_80001544 = 1;
        }
        D_8009BBE4 = D_801DEF10[1].x;
        D_8009BBE8 = D_801DEF10[1].y - 0x4000;
        D_8009BBEC = D_801DEF10[1].z;
        func_80020FDC((0x8C8 - D_801DEF10[1].ang) & 0xFFF, 0x2BC);
        D_8009BBFC = 0x64;
        D_8009BBF4 = D_8009BBE8;
    }
    if (D_801BE0CC == 0) {
        func_8003BFD4(0x32, 0, D_80001548);
        D_80001548 = (D_80001548 + 1) & 7;
    }
    if ((D_801DEF10[1].buttons & 0x4001) == 0x4001) {
        if (D_80001578 == 0) {
            D_80001578 = (*D_801BE0DC++ + 0x96) * 2;
        } else {
            D_80001578--;
            if (D_80001544 == 0 && D_801E0420 == 0 && D_801EA6B8 == 0) {
                if (D_80001578 == 0xB4) {
                    func_8001983C(0x5A, &D_801DEF10[0]);
                }
                if (D_80001578 == 0x52 && func_800305E4(0) != 0) {
                    D_80001578 = 0x54;
                }
                if (D_80001578 == 0x50) {
                    func_8001983C(0x5B, &D_801DEF10[1]);
                }
            }
        }
    }
    if (D_80001544 != 0) {
        t = func_80019998(D_800014D8);
        if (t != 0) {
            D_801E0420 = t;
            D_80001544 = 0;
        }
    }
    if (D_801E0420 == 0xC8) {
        D_801E0420 = 0xC9;
    }
    if (D_80001540[1] == 0x80000000) {
        D_801BE0EA = 1;
    }
}


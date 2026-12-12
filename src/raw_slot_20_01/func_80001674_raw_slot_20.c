#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_80008008(s32);
s32 func_80014A6C(void);
void func_80062CA0(void);
void func_80062D00(void);
void func_80062D34(void);
s32 func_80000ACC_raw_slot_20();
void func_800012A4_raw_slot_20(s32, s32);
void func_80001B54_raw_slot_20(s32);
s32 D_80003FC4(s32);
void func_80011920();
s32 func_80014498();
s32 func_80014758();
s32 func_80014BE0();
void func_8005E7FC(s32, s32, s32, s32, s32, s32);
s32 func_80062D60();
extern s32 D_80005EBC;
extern s32 D_800846CC;
extern s32 D_800846D0;
extern s32 D_801C1BB8;
extern s32 D_801DDC48;
extern s32 D_801E0634;
extern s32 D_801EB9AC;
extern s32 func_800004C8_raw_slot_00;

s32 func_80001674_raw_slot_20(s32 arg0, s32 arg1) {
    s32 state;
    s32 result;

    D_801DDC48 = -1;
    func_80008008((s32) &func_800004C8_raw_slot_00);
    state = 0;
    D_801E0634 = 0;
    while (1) {
        result = func_80014758();
        if (func_80000ACC_raw_slot_20() != 0) {
            return (D_800846CC != 4) * 2;
        }
        if (state == 2) {
            state = 3;
            if (D_801C1BB8 != 0) {
                D_801C1BB8 = 0;
                func_80062CA0();
                D_80005EBC = D_80003FC4(3);
                func_80062D34();
                func_80062D60();
                func_80062CA0();
                D_80005EBC = 0;
                return 2;
            }
        }
        if (state < 2) {
            if (state == 0) {
                state = 1;
                if (D_801C1BB8 != 0 && D_801EB9AC == 0) {
                    D_801C1BB8 = 0;
                    func_80062CA0();
                    D_80005EBC = D_80003FC4(0xB);
                    func_80062D34();
                    func_80062D60();
                    func_80062CA0();
                    D_80005EBC = D_80003FC4(0x11);
                    func_80062D34();
                    if (func_80062D60() == 1) {
                        return 2;
                    }
                    func_80062CA0();
                    D_80005EBC = D_80003FC4(0x12);
                    func_80062D34();
                    func_80062D60();
                    func_80014758();
                    func_80000ACC_raw_slot_20();
                    if (D_800846CC != 4) {
                        D_801C1BB8 = 0;
                        func_80062CA0();
                        D_80005EBC = 0;
                        return 0;
                    }
                    return 0;
                }
            }
            state = 3;
            if (arg0 != 0) {
                func_8005E7FC(0x69, 0xC, 0, 0x18, -1, 0xFFC0FFFF);
                func_8005E7FC(0x6A, 0xD, 0, 0xC, -1, 0xFFC0FFFF);
                func_8005E7FC(0x44, 0xE, 0, -0xC, -1, 0xFFC0FFFF);
                D_80005EBC = 0x7000;
                func_80062D34();
                state = func_80062D60();
                func_80062CA0();
                D_80005EBC = 0;
                if (state != 1) {
                    return 0;
                }
                state = 2;
                continue;
            }
        }
        if (state == 3) {
            func_80001B54_raw_slot_20(arg1);
            state = 4;
            func_80062D34();
            D_80005EBC = D_80003FC4(8);
            func_80011920();
        }
        if (result == 0) {
            func_80014A6C();
            result = func_80014BE0();
            if (result == 1) {
                func_80062CA0();
                D_80005EBC = D_80003FC4(0x17);
                func_80062D00();
                func_800012A4_raw_slot_20(0xF, 0x64);
                D_801C1BB8 = 0;
                return 1;
            } else if (result == 6) {
                func_80062CA0();
                D_80005EBC = D_80003FC4(0xD);
                func_80062D34();
                func_80062D60();
            } else if (D_800846D0 == 2) {
                func_80062CA0();
                D_80005EBC = D_80003FC4(0x11);
                func_80062D34();
                if (func_80062D60() != 1) {
                    func_80062CA0();
                    D_80005EBC = D_80003FC4(0x12);
                    func_80062D34();
                    func_80062D60();
                }
                continue;
            } else {
                func_80062CA0();
                if (func_80014498() != 0) {
                    D_80005EBC = D_80003FC4(0xD);
                    func_80062D34();
                    func_80062D60();
                } else {
                    D_80005EBC = D_80003FC4(9);
                    func_80062D34();
                    func_80062D60();
                }
            }
        } else {
            func_80062CA0();
            D_80005EBC = D_80003FC4(5);
            func_80062D34();
            func_80062D60();
            func_80062CA0();
        }
        func_80062CA0();
        D_80005EBC = 0;
        return 0;
    }
}


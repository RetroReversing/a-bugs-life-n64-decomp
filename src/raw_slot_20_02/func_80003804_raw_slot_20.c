#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_800113D4();
s32 func_800148EC();
void func_8001D6D0();
void func_80062CA0();
void func_80062D34();
s32 func_80000ACC_raw_slot_20();
s32 func_800012A4_raw_slot_20();
s32 func_80001674_raw_slot_20();
s32 func_80001B94_raw_slot_20();
s32 func_80001D88_raw_slot_20();
s32 func_800024CC_raw_slot_20();
s32 D_80003FC4();
#define func_80003FC4_raw_slot_20 D_80003FC4
s32 func_80014758();
s32 func_8001CB24();
s32 func_8001D268();
s32 func_8001D334();
s32 func_8005E660();
s32 func_8005E7FC();
s32 func_80062D60();
extern s32 D_80005EB4;
extern s32 D_80005EBC;
extern s32 D_80005EC0;
extern s32 D_80005F40;
extern s32 D_80005F44;
extern s32 D_80005F48;
extern s32 D_80005F4C;
extern s32 D_800846CC;
extern char *D_801BE130;
extern s32 D_801C1BBC;
extern char D_801DCBC8[];
extern s32 D_801DDC3C;
extern u8 **D_801ECDC4;

void func_80003804_raw_slot_20(void) {
    s32 state;
    s32 result;
    s32 choice;
    s32 temp;

    state = 0;
    if (D_801C1BBC != 0) {
        func_8005E7FC(0x6D, 0, 0x3C, 0x3C, 0xFFFF00FF, 0xFFFF00FF);
        func_8005E7FC(0x6E, 1, 0x3C, 0x1E, 0xFFFF00FF, 0xFFFF00FF);
        if (D_801C1BBC == 1) {
            D_80005EBC = 3;
        } else if (D_801C1BBC == 2) {
            func_8005E7FC(0x6F, 2, 0x3C, -0x1E, 0xFFFF00FF, 0xFFFF00FF);
            D_80005EBC = 7;
        } else {
            if (D_801C1BBC >= 7) {
                D_801C1BBC = 6;
            }
            D_801ECDC4[0x70][1] = D_801C1BBC + 0x2F;
            func_8005E7FC(0x70, 2, 0x3C, -0x1E, 0xFFFF00FF, 0xFFFF00FF);
            D_80005EBC = 7;
        }
        func_80062D34();
        func_800012A4_raw_slot_20(0x1E, 0xF0);
        func_80062CA0();
        D_801C1BBC = 0;
        D_80005EBC = 0;
    }
    D_80005EC0 = 0;
    func_800024CC_raw_slot_20();
    func_8005E660(0x3C, 0, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
    func_8005E660(0x3D, 1, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
    func_8005E660(0x3E, 2, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
    func_8005E7FC(0x45, 3, 0, -0x60, -1, 0xFFC0FFFF);
    func_8005E7FC(0x3A, 4, 0, -0xC, -1, 0xFFC0FFFF);
    func_8005E7FC(0x44, 5, 0, 0xC, -1, 0xFFC0FFFF);
    func_8005E7FC(0x58, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
    for (;;) {
        if (state == -1 || state == 0) {
            if (state != -1) {
                func_80014758();
                func_80000ACC_raw_slot_20();
                if (D_800846CC == 4) {
                    break;
                }
            }
            func_8005E7FC(0x45, 3, 0, -0x60, -1, 0xFFC0FFFF);
            D_80005EB4 = 1;
            D_80005EBC = func_80003FC4_raw_slot_20(0x18);
            func_80062D34();
            result = func_80062D60();
        } else {
            D_80005EB4 = 1;
            result = 1;
            state = 0;
        }
        if (result == 1) {
            func_80062CA0();
            func_800024CC_raw_slot_20();
            func_80000ACC_raw_slot_20();
            if (D_800846CC == 4) {
                break;
            }
            if (func_800148EC() == 0) {
                D_80005EBC = 0;
                D_80005EC0 = 0;
                func_80062D34();
                choice = func_80001B94_raw_slot_20();
                func_80062CA0();
                func_80062D34();
                D_80005EBC = 0;
                if (choice != 0) {
                    D_80005EC0 = D_801DDC3C + 4;
                    if (func_80001D88_raw_slot_20(1, 4) == 2) {
                        func_80062CA0();
                        D_80005EC0 = 0;
                        D_80005EBC = 0;
                        continue;
                    }
                    D_801DDC3C = D_80005EC0 - 4;
                } else {
                    func_80062CA0();
                    continue;
                }
                func_8001D334(D_801DCBC8);
                func_80062CA0();
                D_80005EC0 = 0;
                D_80005EBC = 0;
                if (D_80005F48 != 5 || D_80005F4C != 0 || D_80005F44 != 0 || D_80005F40 != 0) {
                    choice = func_80001674_raw_slot_20(1, D_801DDC3C);
                    if (choice == 0) {
                        if (D_800846CC == 4) {
                            state = -1;
                        }
                        continue;
                    }
                    if (choice == 2) {
                        state = 1;
                    }
                } else {
                    choice = func_80001674_raw_slot_20(0, D_801DDC3C);
                    if (choice == 0 && D_800846CC == 4) {
                        state = -1;
                        continue;
                    }
                    if (choice == 2) {
                        state = 1;
                    }
                }
                func_8001D6D0(D_801DCBC8);
                func_80062CA0();
                if (choice == 1) {
                    break;
                }
            } else {
                choice = func_80014758();
                func_80000ACC_raw_slot_20();
                if (D_800846CC == 4) {
                    break;
                }
                if (choice == 0) {
                    func_8001D268(D_801BE130);
                    func_8001D268(D_801BE130 + 0x400);
                    func_8001D268(D_801BE130 + 0x800);
                    func_80062CA0();
                    func_8005E7FC(0x58, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
                    D_80005EBC = 0;
                    func_80062D34();
                    D_80005EC0 = D_801DDC3C + 4;
                    if (func_80001D88_raw_slot_20(1, 4) == 1) {
                        func_80062CA0();
                        temp = D_80005EC0;
                        D_80005EC0 = 0;
                        D_80005EBC = 0;
                        D_801DDC3C = temp - 4;
                        func_80062D34();
                        func_8001D334(D_801DCBC8);
                        func_80062CA0();
                        D_80005EC0 = 0;
                        D_80005EBC = 0;
                        choice = func_80001674_raw_slot_20(0, D_801DDC3C);
                        if (choice == 0 && D_800846CC == 4) {
                            state = -1;
                            continue;
                        }
                        func_8001D6D0(D_801DCBC8);
                        func_80062CA0();
                        if (choice == 1) {
                            break;
                        }
                    } else {
                        func_80062CA0();
                        D_80005EBC = 0;
                        D_80005EC0 = 0;
                        continue;
                    }
                } else {
                    func_80062CA0();
                    D_80005EC0 = 0;
                    D_80005EBC = func_80003FC4_raw_slot_20(5);
                    func_80062D34();
                    func_80062D60();
                    func_80062CA0();
                }
            }
        } else {
            func_80062CA0();
            break;
        }
        func_8001CB24();
        func_800113D4();
    }
}


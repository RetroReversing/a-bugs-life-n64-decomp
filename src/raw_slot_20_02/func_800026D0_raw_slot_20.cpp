#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x290];
    s32 unk290;
    u8 pad294[0x400 - 0x294];
} SaveSlot;

void func_800024CC_raw_slot_20(void);
void func_80011920(void);
s32 func_80014758(void);
s32 func_800148EC(void);
void func_8001D268(void *);
void func_80062CA0(void);
void func_80062D34(void);
s32 func_80062D60(void);
void func_80000ACC_raw_slot_20();
s32 func_80001674_raw_slot_20(s32, s32);
void func_80001AD8_raw_slot_20(s32);
s32 func_80001B94_raw_slot_20();
s32 func_80001D88_raw_slot_20(s32, s32);
s32 D_80003FC4(s32);
#define func_80003FC4_raw_slot_20 D_80003FC4
void func_8005E660(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8005E7FC(s32, s32, s32, s32, s32, s32);
extern s32 D_80005EBC;
extern s32 D_80005EC0;
extern s32 D_80005F40;
extern s32 D_80005F44;
extern s32 D_80005F48;
extern s32 D_80005F4C;
extern s32 D_800846CC;
extern SaveSlot *D_801BE130;
extern s32 D_801D1A90;
extern s32 D_801DCBC8;
extern u8 D_801DCE50;
extern s32 D_801DDC3C;

s32 func_800026D0_raw_slot_20(void) {
    s32 ret;
    s32 status;
    s32 level;
    s32 resume;
    s32 choice;
    s32 slot;
    s32 selected;

    slot = 0;
    resume = 0;
    func_800024CC_raw_slot_20();
    ret = 1;
    choice = 1;
    for (;;) {
        if (resume == 0) {
            func_8005E660(0x3C, 0, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
            func_8005E660(0x3D, 1, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
            func_8005E660(0x3E, 2, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
            func_8005E7FC(0x45, 3, 0, -0x60, -1, 0xFFC0FFFF);
            func_8005E7FC(0x3A, 4, 0, -0xC, -1, 0xFFC0FFFF);
            func_8005E7FC(0x44, 5, 0, 0xC, -1, 0xFFC0FFFF);
            func_8005E7FC(0x69, 0xC, 0, 0x18, -1, 0xFFC0FFFF);
            func_8005E7FC(0x6A, 0xD, 0, 0xC, -1, 0xFFC0FFFF);
            func_8005E7FC(0x44, 0xE, 0, -0xC, -1, 0xFFC0FFFF);
            D_80005EC0 = choice;
            D_80005EBC = (1 << (choice - 1)) + 8;
            func_80062D34();
            selected = func_80001D88_raw_slot_20(0, 1);
            choice = D_80005EC0;
        } else {
            func_8005E7FC(0x45, 3, 0, -0x60, -1, 0xFFC0FFFF);
            selected = 1;
            choice = resume;
            resume = 0;
        }
        if (selected == 1) {
            if (choice == 1) {
                func_80062CA0();
                D_80005EC0 = 0;
                status = func_80014758();
                func_80000ACC_raw_slot_20();
                if (D_800846CC == 4) {
                    continue;
                }
                if (status == 0) {
                    if (func_800148EC() == 0) {
                        func_80062CA0();
                        func_8005E7FC(0x58, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
                        func_80062D34();
                        D_80005EBC = 0;
                        D_80005EC0 = 0;
                        status = func_80001B94_raw_slot_20();
                        if (D_800846CC == 4) {
                            continue;
                        }
                        func_80062CA0();
                        func_80062D34();
                        D_80005EBC = 0;
                        if (status != 0) {
                            D_80005EC0 = D_801DDC3C + 4;
                            if (func_80001D88_raw_slot_20(1, 4) == 1) {
                                func_80062CA0();
                                level = D_80005EC0 - 4;
                                D_80005EBC = 0;
                                D_80005EC0 = 0;
                                if (D_80005F48 != 5 || D_80005F4C != 0 || D_80005F44 != 0 || D_80005F40 != 0) {
                                    status = func_80001674_raw_slot_20(1, level);
                                    if (status == 0) {
                                        continue;
                                    }
                                    if (status == 2) {
                                        resume = 1;
                                        continue;
                                    }
                                } else {
                                    status = func_80001674_raw_slot_20(0, level);
                                    if (status == 2) {
                                        resume = 1;
                                        continue;
                                    }
                                }
                                if (status != 0) {
                                    D_801DDC3C = level;
                                    break;
                                }
                            } else {
                                func_80062CA0();
                                D_80005EC0 = 0;
                                D_80005EBC = 0;
                            }
                        }
                    } else {
                        status = func_80014758();
                        func_80000ACC_raw_slot_20();
                        if (D_800846CC == 4) {
                            continue;
                        }
                        if (status == 0) {
                            func_8001D268(&D_801BE130[0]);
                            func_8001D268(&D_801BE130[1]);
                            func_8001D268(&D_801BE130[2]);
                            func_80062CA0();
                            func_8005E7FC(0x58, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
                            D_80005EBC = 0;
                            func_80062D34();
                            D_80005EC0 = D_801DDC3C + 4;
                            if (func_80001D88_raw_slot_20(1, 4) == 1) {
                                func_80062CA0();
                                level = D_80005EC0 - 4;
                                D_80005EC0 = 0;
                                D_80005EBC = 0;
                                if (func_80001674_raw_slot_20(0, level) == 1) {
                                    D_801DDC3C = level;
                                    break;
                                }
                            } else {
                                func_80062CA0();
                                D_80005EC0 = 0;
                                D_80005EBC = 0;
                            }
                        } else {
                            func_80062CA0();
                            D_80005EC0 = 0;
                            if (D_800846CC == 0) {
                                D_80005EBC = func_80003FC4_raw_slot_20(5);
                                func_80062D34();
                                func_80062D60();
                                func_80062CA0();
                            }
                        }
                    }
                } else {
                    func_80062CA0();
                    D_80005EC0 = 0;
                    if (D_800846CC == 0) {
                        D_80005EBC = func_80003FC4_raw_slot_20(5);
                        func_80062D34();
                        func_80062D60();
                    }
                }
                func_80062CA0();
                D_80005EBC = 0;
            }
            if (choice == 2) {
                func_80062CA0();
                func_8005E7FC(0x57, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
                D_80005EBC = 0;
                D_80005EC0 = 0;
                func_80062D34();
                status = func_80014758();
                func_80000ACC_raw_slot_20();
                if (D_800846CC == 4) {
                    continue;
                }
                if (status == 0) {
                    status = func_80001B94_raw_slot_20();
                    if (D_800846CC == 4) {
                        continue;
                    }
                    func_80062CA0();
                    D_80005EBC = 0;
                    if (status != 0) {
                        {
                            s32 idx;
                            while (1) {
                                D_80005EBC = 0;
                                if (slot != 0) {
                                    D_80005EC0 = slot;
                                } else {
                                    D_80005EC0 = D_801DDC3C + 4;
                                }
                                func_80062D34();
                                if (func_80001D88_raw_slot_20(1, 4) != 1) {
                                    goto cancel;
                                }
                                s32 cur = D_80005EC0;
                                SaveSlot *p;
                                idx = cur - 4;
                                p = &D_801BE130[idx];
                                if (p->unk290 != 0) {
                                    break;
                                }
                                slot = cur;
                            }
                            func_80001AD8_raw_slot_20(idx);
                        }
                        func_80062CA0();
                        selected = D_80005EC0;
                        ret = 2;
                        D_80005EC0 = 0;
                        D_80005EBC = 0;
                        D_801DDC3C = selected - 4;
                        D_801D1A90 = D_801DCE50;
                        break;
                    }
                } else {
                    func_80062CA0();
                    D_80005EC0 = 0;
                    if (D_800846CC == 0) {
                        D_80005EBC = func_80003FC4_raw_slot_20(5);
                        func_80062D34();
                        func_80062D60();
                        func_80062CA0();
                    }
                }
            }
            if (choice == 3) {
                func_80062CA0();
                D_80005EC0 = 0;
                D_80005EBC = func_80003FC4_raw_slot_20(0x16);
                func_80062D34();
                if (func_80062D60() == 1) {
                    func_8001D268(&D_801DCBC8);
cancel:
                    func_80062CA0();
                    D_80005EBC = 0;
                    break;
                }
                func_80062CA0();
                func_80011920();
                D_80005EC0 = 0;
                D_80005EBC = 0;
            }
        } else {
            func_80062CA0();
            break;
        }
    }
    return ret;
}


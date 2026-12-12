#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 x;
    s32 y;
    s32 z;
    s32 unk10;
    s32 rot;
} Actor790;

void func_8001979C(s32, s32);
void func_80019954(void);
void func_80020FDC(s16, s16);
void func_80000570_raw_slot_05(u8 *, s32, s32, s32, s32);
s32 func_80019998(s32);
void func_80019B40(void *, s32, s32);
void func_80020EF8(s32, s32, s32, s32, s32, s32);
void func_800306C4(void *);
extern s32 D_8009BBE4;
extern s32 D_8009BBE8;
extern s32 D_8009BBEC;
extern s32 D_8009BBF4;
extern s16 D_8009BC04;
extern u8 *D_801BE0DC;
extern s16 D_801C4A84;
extern s32 D_801C4A90;
extern s16 D_801C5740;
extern s32 D_801D8B6C;
extern u8 D_801DE2B0[];
extern s32 D_801DEDAC;
extern s32 D_801DEDB4;
extern s32 D_801DEDB8;
extern s32 D_801DEDC0;
extern s32 D_801DEE0C;
extern s32 D_801DEE14;
extern s16 D_801E0420;
extern s16 D_801E1A26;
extern u16 D_801E1A28;
extern u8 D_801E1A2F;
extern u8 D_801E1A31;
extern s32 D_801E1E88;
extern s32 D_801E1E8C;
extern u8 func_80000E0C_raw_slot_20[];
extern u8 func_800010B0_raw_slot_19[];
extern s32 D_800011E0;
extern s32 D_800011E4;
extern s32 D_800011E8;
extern s32 D_800011EC;
extern Actor790 *D_800011F0;
extern s32 D_800011F4;
extern s32 D_800011F8;

void func_80000790_raw_slot_05(void) {
    s32 mode;
    s32 time;

    if (D_801E1E88 != 0 && D_801C4A90 == 0 && D_801E1A2F == 1 && D_801C5740 == 0) {
        D_801C5740 = 1;
        D_801E1E8C = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 1 && D_801E1A26 < 0x13 && D_801C5740 == 0) {
        D_801C5740 = 1;
        D_801E1E8C = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 2 && (D_801E1A31 & 0xF) >= 3 && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_800011EC == 0) {
        if (!(D_801E1A28 & 0x20)) {
            func_8001979C(0x4F, 0);
        }
        D_800011EC = (*D_801BE0DC++ + 0x258) * 2;
    } else {
        D_800011EC--;
    }
    func_80019B40(func_800010B0_raw_slot_19 + 0x120, 0, 4);
    func_80019954();
    {
        s32 *p = &D_801D8B6C;
        if (*p < -0x11779) {
            *p = -0x11779;
        }
    }
    func_80000570_raw_slot_05(D_801DE2B0, 1, 0x59, 0, 0);
    func_80000570_raw_slot_05(D_801DE2B0 + 0x210, 1, 0x58, 2, 2);
    func_80000570_raw_slot_05(D_801DE2B0 + 0x840, 0, 0x5A, 4, 1);
    func_80000570_raw_slot_05(D_801DE2B0 + 0xB58, 2, 0x57, 6, 3);
    D_801DEDAC = D_801DEE0C;
    D_801DEDB8 = D_801DEE0C;
    D_801DEDB4 = D_801DEE14;
    D_801DEDC0 = D_801DEE14;
    if (D_800011E8 == 4 && D_801C5740 == 0) {
        D_801C5740 = 1;
        D_801E0420 = 0x4E20;
    }
    if (D_801C4A84 == 0) {
        mode = D_800011E0;
        if (mode != 0) {
            if (mode == 1) {
                func_800306C4(func_80000E0C_raw_slot_20 + 0x1B4);
                D_800011E4 = 1;
            } else {
                func_800306C4(func_80000E0C_raw_slot_20 + 0x1C8);
            }
            D_800011E0 = 0;
        }
    }
    if (D_800011F8 > 0) {
        D_800011F8--;
        if (D_800011E4 != 0) {
            time = func_80019998(D_800011F4);
            if (time != 0) {
                if (D_801C5740 == 1) {
                    D_801E0420 = time;
                }
                D_800011F8 = time;
                D_800011E4 = 0;
            }
        }
        if (D_800011F8 == 0xC8) {
            D_800011F8 = 0xCA;
        }
        if (D_800011F8 == 0x18F) {
            func_80020EF8(D_800011F0->x, D_800011F0->y - 0x2000, D_800011F0->z,
                          (0x600 - D_800011F0->rot) & 0xFFF, 0x4B0, 2);
        }
        ((Actor790 *)&D_8009BBE4)->unk0 = D_800011F0->x;
        ((Actor790 *)&D_8009BBE4)->x = D_800011F0->y - 0x2000;
        ((Actor790 *)&D_8009BBE4)->y = D_800011F0->z;
        func_80020FDC((0x600 - D_800011F0->rot) & 0xFFF, 0x4B0);
        D_8009BBF4 = D_8009BBE8;
        if (D_800011F8 == 0) {
            D_8009BC04 = 4;
            if (D_801C5740 != 1) {
                D_800011E0 = 2;
            }
        }
    }
}


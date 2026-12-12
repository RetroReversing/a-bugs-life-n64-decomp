#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8000BB50();
s32 func_8000C1F0();
s32 func_8001834C();
s32 func_80018FE0();
s32 func_8001902C();
s32 func_8001AC9C();
s32 func_8001CAEC();
s32 func_8003BDC4();
s32 func_8003BEB8();
extern s32 D_8008A748;
extern s16 D_8009272E;
extern s32 D_8009916C;
extern s16 D_800996BC;
extern u16 D_8009BC06;
extern u16 D_8009BFF0;
extern s16 D_801C5740;
extern s32 D_801D2360;
extern s16 D_801D87CA;
extern char D_801D8B68[];
extern s32 D_801DCFD8;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s32 D_801DD004;
extern u8 D_801E0077, D_801E0078, D_801E007B, D_801E007C, D_801E0097, D_801E0098, D_801E009B, D_801E009C;
extern u8 D_801E00D7, D_801E00D8, D_801E00DB, D_801E00DC, D_801E00F7, D_801E00F8, D_801E00FB, D_801E00FC;
extern s16 D_801E0420;
extern s16 D_801E0428;
extern s32 D_801E0634;
extern u16 D_801E1A28;
extern u8 D_801E1A2F;
extern s16 D_801EA250[];
extern s32 D_801EA370;

#define PRESSED(b) (((u16)D_801D87CA & (b)) && !(D_8009BFF0 & (b)))

void func_80022988(void)
{
    s32 n;

    D_801DCFD8 = D_8009916C - 1;
    if (D_800996BC < 100) {
        s32 t;
        s32 c0;
        s32 c1;
        s32 x;

        D_800996BC += D_8009916C;
        D_800996BC &= 0x3F;
        if (D_800996BC < 0x20) {
            D_801E0634 |= 2;
        }
        t = D_800996BC / 2;
        if (t >= 0x10) {
            t = 0x1F - t;
        }
        c0 = t * 4 + 0x80;
        c1 = 0x80;
        if (D_801EA370 == 0) {
            if (D_801E0428 != 0) {
                c1 = c0;
                c0 = 0x80;
            }
            D_801E0077 = c0;
            D_801E0078 = c0;
            D_801E007B = c0;
            D_801E007C = c0;
            D_801E0097 = c1;
            D_801E0098 = c1;
            D_801E009B = c1;
            D_801E009C = c1;
            D_801E0634 |= 0xC;
        } else {
            if (D_801EA370 == 1) {
                c1 = c0;
                c0 = 0x80;
            }
            D_801E00D7 = c0;
            D_801E00D8 = c0;
            D_801E00DB = c0;
            D_801E00DC = c0;
            D_801E00F7 = c1;
            D_801E00F8 = c1;
            D_801E00FB = c1;
            D_801E00FC = c1;
            D_801E0634 |= 0x70;
        }
        func_8003BDC4(0x6B, 0x4E, 0x7E, 0, 0xC0, 0xC0, 0xC0, 0, 0x2000, 0x1400);
    }
    if (D_801DCFE4 >= 0) {
        if (D_801DCFE0 == 0 && D_801D87CA != 0) {
            D_801D2360 = D_801DCFE4;
        }
        if (--D_801D2360 == 0 || ((u16)D_801D87CA & 1)) {
            D_801C5740 = 4;
            D_8009272E = 0;
            D_801E0420 = 0x2E;
            func_8001CAEC(0, 0, 0, 3);
        }
    }
    if (!(D_8009BC06 & 1)) {
        func_80018FE0(&D_801EA250[0]);
        func_80018FE0(&D_801EA250[2]);
        func_80018FE0(&D_801EA250[4]);
        func_80018FE0(&D_801EA250[6]);
        if (D_801E1A2F == 3) {
            func_80018FE0(&D_801EA250[8]);
        }
        if (D_801EA250[0] < 0x400 || D_801EA250[2] < 0x400 || D_801EA250[4] < 0x400 || D_801EA250[6] < 0x400) {
            func_8001AC9C(0x40);
        } else {
            func_8001AC9C(0);
        }
    } else {
        D_8008A748 = 0;
    }
    func_8003BEB8();
    func_8000BB50(D_801D8B68);
    if (D_801EA370 == 0) {
        if (PRESSED(0x40) && D_801E0428 == 0) {
            D_801E0428 = 1;
            func_8001902C(0x2C, 0);
        }
        if (PRESSED(0x10) && D_801E0428 == 1) {
            D_801E0428 = 0;
            func_8001902C(0x2C, 0);
        }
        if (PRESSED(0x4000) || (PRESSED(8) && D_801DD004 != 3)) {
            if (D_801E0428 == 0) {
                D_8009272E = 0;
                func_8001902C(0x2E, 0);
                func_8001834C();
            } else {
                func_8001902C(0x1C, 0);
                D_801EA370 = 1;
            }
        }
    } else {
        if (PRESSED(0x80) && D_801EA370 == 1) {
            D_801EA370 = 2;
            func_8001902C(0x2C, 0);
        }
        if (PRESSED(0x20) && D_801EA370 == 2) {
            D_801EA370 = 1;
            func_8001902C(0x2C, 0);
        }
        if (PRESSED(0x4000) || (PRESSED(8) && D_801DD004 != 3)) {
            if (D_801EA370 == 1) {
                D_801E0428 = 0;
                D_801EA370 = 0;
                func_8001902C(0x1C, 0);
            } else {
                D_8009272E = 0;
                func_8001902C(0x2E, 0);
                if (D_801C5740 != 1) {
                    D_801C5740 = 5;
                }
                D_801E0420 = 0x2E;
                func_8001CAEC(0, 0, 0, 3);
                {
                    u16 *flags = &D_801E1A28;
                    *flags |= 4;
                }
            }
        }
    }
    func_8000C1F0(0);
}


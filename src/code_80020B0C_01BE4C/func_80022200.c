#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x20];
    s32 f20;
    u8 pad24[0x58];
    s16 f7C;
    u8 pad7E[0xA];
    s16 f88;
    u8 pad8A[6];
    u16 f90;
    u8 pad92[2];
    s16 f94;
    u8 pad96[0xD];
    u8 fA3;
} Player_22200;

extern Player_22200 D_801E1998;
extern s32 D_80001F0C;
extern s32 D_8008A748;
extern u16 D_8009272E;
extern s32 D_8009916C;
extern u16 D_800996BC;
extern u16 D_8009BC06;
extern s16 D_8009BFF0;
extern s32 D_801BE0E0;
extern u16 D_801C33F0[];
extern u16 D_801C4978;
extern s16 D_801C4A84;
extern s16 D_801C5740;
extern s32 D_801D2360;
extern s16 D_801D87CA;
extern u8 D_801D8B68[];
extern s32 D_801DCFD8;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s32 D_801DD004;
extern s32 D_801DDC58;
extern struct { s16 a; s16 b; } D_801DDF70;
#define D_801DDF72 D_801DDF70.b
extern s16 D_801E0420;
extern u16 D_801E0428;
extern s32 D_801E1784;
extern u16 D_801E1E50;
extern s32 D_801EA370;
extern s32 D_801EA61C;
extern s32 D_801EA624;
extern s32 D_801EA6B8;
extern s32 D_801EB9A8;
extern s32 D_801ECDF4;

void func_80022200(void) {
    s32 i;
    s32 saved;

    D_801E1784 = 1;
    if (D_801BE0E0 == 2) {
        s16 pad = D_8009BFF0;

        if (D_801D87CA == pad) {
            D_801EA61C++;
        } else {
            D_801C33F0[D_801EA624] = pad;
            D_801C33F0[D_801EA624 + 1] = D_801EA61C;
            D_801EA61C = 0;
            D_801EA624 += 2;
            if (D_801EA624 >= 0x800) {
                D_801EA624 = 0x7FE;
            }
        }
    }
    if (D_801DCFE4 >= 0) {
        if (D_801DCFE0 == 0 && D_801D87CA != 0) {
            D_801D2360 = D_801DCFE4;
        }
        if (--D_801D2360 == 0) {
            D_801D87CA |= 1;
        }
    }
    if (D_801BE0E0 == 1) {
        D_801DDC58 = D_801D87CA;
        if (--D_801EA61C < 0) {
            D_801EA624 += 2;
            D_801EA61C = (s16) D_801C33F0[D_801EA624 + 1];
        }
        D_801D87CA = D_801C33F0[D_801EA624];
    }
    D_801C4978 = D_801E1E50;
    if (D_801BE0E0 != 0) {
        D_8009916C = 3;
        D_801E1E50 = D_801D87CA;
    } else {
        func_80019B48();
    }
    D_801DCFD8 = 0;
    for (i = 0; i < D_8009916C; i++) {
        D_801DCFD8 = i;
        if ((D_801E1998.f90 & 4) || (D_801C5740 == 0 && D_801E0420 >= 0x3D)) {
            D_801E1E50 &= 0x30F;
        }
        if (D_801E1998.fA3 != 0 && (D_801E1998.fA3 == 0xB || D_801E1998.fA3 == 0xE)) {
            if (D_801E1E50 & 0x400) {
                D_801E1E50 &= 0xDFFF;
            } else {
                D_801E1E50 &= 0xDF0F;
            }
        }
        if (D_801E1998.f90 & 0x80) {
            D_801E1E50 &= 0x4FFF;
        }
        if (D_801ECDF4 == 0xE) {
            D_801E1E50 &= 0xD7FF;
        }
        func_8000A0EC();
        func_8001F458(&D_801E1998);
        func_80021FC4();
        func_80009220(D_801D8B68);
        func_8001A62C();
        func_80029D98();
        func_8002D708();
        func_8002F1C8();
        func_8002E4D4();
        func_8001CCBC();
        func_8001BF2C();
        func_8001C9A8(D_801ECDF4);
        func_80020B20();
        func_8001D710();
        func_8001A3CC();
        if (D_801EA6B8 == 0 || D_801EA6B8 < -0x14) {
            func_8002BF08();
        }
        func_8002C354();
        if (D_801ECDF4 == 0x11 && D_80001F0C < 4) {
            saved = D_801DDF72;
            D_801DDF72 = 0;
        }
        if (D_801E1998.f7C == 0 && D_801E1998.f94 >= 0) {
            func_800278E4();
        }
        if (D_801ECDF4 == 0x11 && D_80001F0C < 4) {
            D_801DDF72 = saved;
        }
        func_8002839C();
        func_80019D30();
        func_800239A0();
        func_80024504();
        func_8001AB1C();
        func_800247C4();
#define FADE(mode) { s16 m = (mode); if (D_801C5740 == 0) { D_801C5740 = m; D_801E0420 = 0x2E; func_8001CAEC(0, 0, 0, 3); } }
        if (D_801BE0E0 == 0 && D_801DCFE4 >= 0 && (D_801D87CA & 1)) { if (D_801C5740 == 0) { D_801C5740 = 4; D_801E0420 = 0x2E; func_8001CAEC(0, 0, 0, 3); } }
        if (D_801BE0E0 != 0 && (D_801D87CA & 8)) { if (D_801C5740 == 0) { D_801C5740 = 3; D_801E0420 = 0x2E; func_8001CAEC(0, 0, 0, 3); } }
        if (D_801BE0E0 != 0 && D_801DDC58 != 0) { if (D_801C5740 == 0) { s32 m = 4; D_801C5740 = m; D_801E0420 = 0x2E; func_8001CAEC(0, 0, 0, 3); } }
        func_8001CF74();
        if (!(D_8009BC06 & 1)) {
            func_8001AC9C(0x20);
        } else {
            D_8008A748 = 0;
        }
        D_801C4978 = D_801E1E50;
    }
    if ((((D_801D87CA & 8) && !(D_8009BFF0 & 8) && D_801BE0E0 == 0) || (D_801BE0E0 == 0 && D_801DD004 == 3)) && D_801C4A84 == 0x80) {
        func_80018338();
        func_80017D18();
        D_800996BC = 0;
        D_8009272E = 1;
        D_801E0428 = 0;
        D_801EA370 = 0;
        func_8001902C(0x1C, 0);
    }
    if (D_801EB9A8 != 0 && D_801BE0E0 == 0) {
        func_80018338();
        func_80017D18();
        D_800996BC = 0;
        D_8009272E = 1;
        D_801E0428 = 0;
        D_801EA370 = 0;
        func_8001902C(0x1C, 0);
    }
    if (D_801E1998.f88 == 0xD) {
        saved = D_801E1998.f20;
        D_801E1998.f20 = 0;
        func_8000BB50(D_801D8B68);
        D_801E1998.f20 = saved;
    } else {
        func_8000BB50(D_801D8B68);
    }
    func_8000EF2C(0x80, 0, 0);
}


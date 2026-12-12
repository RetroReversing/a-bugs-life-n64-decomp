#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void Letterbox_Init(void);
void func_8000C1F0();
void func_80011438();
void func_8001250C();
void func_80017D18();
void func_800193AC();
s32 func_8001AA04();
void func_8001CAEC();
void func_8001D268();
void clearSlotFlag();
void func_8001DE20();
void func_8001DE98();
void func_80023838();
void func_80023904();
void func_8000866C();
void func_80009064();
void func_8000906C();
void func_80009074();
void func_8000907C();
void func_8000BB50();
void func_80011490();
void func_8001CB24();
void func_80022200();
void func_80022988();
void func_8002A1E0();
s32 func_8002A774();
extern s32 D_80085EC0[];
extern s16 D_8009272E;
extern s32 D_80092CDC;
extern s16 D_80099150;
extern s32 D_80099154;
extern s32 D_8009916C;
extern s16 D_800996BC;
extern s16 D_8009BFF0;
extern s32 D_801BE0E0;
extern s32 D_801C1BBC;
extern s16 D_801C33F0[];
extern s16 D_801C4978;
extern s16 D_801C5740;
extern u8 D_801D1A60[];
extern u8 D_801D1A70[];
extern s32 D_801D2158;
extern u16 D_801D87CA;
extern char D_801D8B68[];
extern char D_801DCBC8[];
extern u8 D_801DCBDE;
extern u8 D_801DCBDF;
extern s16 D_801DCBE0;
extern s16 D_801DCBE2;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s32 D_801DCFEC;
extern s32 D_801DCFF0;
extern s16 D_801DDE8C;
extern s16 D_801E0420;
extern s32 D_801E1788;
extern s32 D_801E19B8;
extern s16 D_801E1A20;
extern s16 D_801E1A2C;
extern u8 D_801E1A38;
extern s16 D_801E1E50;
extern s32 D_801E1E88;
extern s32 D_801E1E8C;
extern s32 D_801EA580;
extern s32 D_801EA61C;
extern s32 D_801EA624;
extern s32 D_801ECDF4;
extern s32 func_80000E0C_raw_slot_20[];

void func_80022F74(void) {
    s32 state;

    D_801DCFE4 = -1;
    D_801DCFE0 = 0;
    D_801DCFE8 = 2;
    D_801DCFEC = 0;
    func_8001250C();
    D_801DCFF0 = 0;
    D_801C5740 = 0;
    D_801D2158 = 0;
    D_801DCBE0 = 1;
    D_801DCBE2 = 0;
    func_80009074(1, 0);
    func_800193AC(D_801DCBDE, D_801DCBDF);
    D_801BE0E0 = 0;
    func_80023904(1, 0xC0);

top:
    if (D_801C5740 != 4) {
        func_80009064(1, 0);
        func_80009064(0, 0);
        func_80009064(0x2D, 0);
    }
    func_80023904(2, 0xC0);
    if (D_801BE0E0 == 2) {
        D_801EA624 = 0;
        D_801EA61C = -1;
    }
    if (D_801BE0E0 == 1) {
        switch (D_801DCFF0) {
        case 0:
            D_801DDE8C = 1;
            break;
        case 1:
            D_801DDE8C = 5;
            break;
        case 2:
            D_801DDE8C = 7;
            break;
        case 3:
            D_801DDE8C = 0xC;
            break;
        case 4:
            D_801DCFF0 = 0;
            D_801C5740 = func_8001AA04(1);
            goto top;
        }
        D_801DCFF0++;
        if (D_801DCFF0 >= 5) {
            D_801DCFF0 = 0;
        }
        D_801ECDF4 = D_80085EC0[D_801DDE8C];
        func_8001DE20();
        D_801EA624 = -2;
        D_801EA61C = 0;
        D_8009916C = 3;
    }
    clearSlotFlag(D_801DCBC8);
    D_80092CDC = 0;
    if (D_801BE0E0 != 0) {
        goto load;
    }
    D_801DDE8C = 0;
menu:
    if (D_801DCFE4 < 0) {
        func_80023904(3, 0);
    }
load:
    D_801ECDF4 = D_80085EC0[D_801DDE8C];
    D_80099154 = D_801D1A60[D_801DDE8C];
    if (D_80092CDC != 0) {
        D_801ECDF4 = 0x10;
    }
    if (D_801E1E88 == 0 && D_801BE0E0 == 0 && (D_801ECDF4 < 0x10 || D_801ECDF4 == 0x11)) {
        func_80011438();
    }
    if (func_8002A774(D_801ECDF4) != 0) {
        goto done;
    }
restart:
    D_801D87CA = 0;
    D_8009BFF0 = 0;
    D_8009272E = 0;
    D_800996BC = 0;
    D_801E1E50 = 0;
    D_801C4978 = 0;
    D_801C5740 = 0;
    D_801E0420 = 0x5A;
    Letterbox_Init();
    func_8001CAEC(0x80, 0x80, 0x80, 3);
    while (D_801C5740 == 0 || D_801E0420 != 0) {
        func_8000866C(0, D_8009916C);
        if (D_801E1788 != 0) {
            func_8001CB24();
            if (D_8009272E == 0 && D_801E1A20 == 0xD) {
                s32 saved = D_801E19B8;
                D_801E19B8 = 0;
                func_8000BB50(D_801D8B68);
                D_801E19B8 = saved;
            } else {
                func_8000BB50(D_801D8B68);
            }
        } else {
            if (D_8009272E == 0) {
                func_80022200();
            } else {
                func_80022988();
            }
            func_8000907C();
        }
    }
    func_8000C1F0(0);
    func_80017D18();
    if (D_801ECDF4 == 0x11) {
        func_800193AC(D_801DCBDE, D_801DCBDF);
    }
    if (D_801C5740 != 0 && D_801E1E88 != 0) {
        if (D_801C5740 == 1 && D_801EA580 == 0) {
            D_801E1E8C = D_801C5740;
        }
        goto menu;
    }
    D_801C1BBC = 0;
    if (D_80092CDC != 0) {
        D_80092CDC = 0;
        if (D_801C5740 == 1) {
            s32 cur = D_801C5740;
            D_801D1A70[1] = (D_801D1A70[1] & 0xF) * 0x11;
            D_801D1A70[2]++;
            func_80009064(D_801D1A70[2] + 0x29, -1);
            D_801D2158 = cur;
            if (D_801D1A70[2] == cur) {
                D_801C1BBC = D_801D1A70[2];
            }
            if (D_801D1A70[2] == 2) {
                D_801C1BBC = 3;
            }
            if (D_801D1A70[2] == 3) {
                D_801C1BBC = 5;
            }
            {
                u8 *p = &D_801E1A38;
                *p += D_801C1BBC;
                if (*p >= 10) {
                    s32 span = D_801C1BBC + 9;
                    D_801C1BBC = span - *p;
                    *p = 9;
                }
            }
            D_801C1BBC++;
        }
        D_801D1A70[1] = (D_801D1A70[1] >> 4) * 0x11;
        goto menu;
    }
    if (D_801BE0E0 == 2) {
        D_801C33F0[D_801EA624] = D_801D87CA;
        D_801C33F0[D_801EA624 + 1] = D_801EA61C;
        D_801EA624 += 2;
        if (D_801EA624 >= 0x800) {
            D_801EA624 = 0x7FE;
        }
        D_801C33F0[D_801EA624] = 0;
        D_801C33F0[D_801EA624 + 1] = -1;
        D_801EA624 += 2;
        func_8001DE98();
    }
    state = D_801C5740;
    if (state == 2) {
        if (D_801E1A38 == 0) {
        gameover:
            func_8001D268(D_801DCBC8);
            clearSlotFlag(D_801DCBC8);
            func_80009064(0x2E, 0);
            func_80023904(5, 0x40);
            goto check;
        }
        func_8002A1E0();
        goto restart;
    }
    if ((u16)(D_801C5740 - 3) < 2) {
    check:
        if (D_801DCFE4 >= 0) {
            goto done;
        }
        goto top;
    }
    if (state == 1) {
        func_80011490(-1);
        func_80023838();
        if (D_80099150 == D_801DDE8C) {
            D_80099150 = D_801DDE8C + 1;
            if (D_80085EC0[D_80099150] == -1) {
                D_80099150 = D_801DDE8C;
                goto cleared;
            }
            D_801D2158 = state;
            D_801DDE8C = -0x64;
        }
    }
    if (D_801C5740 == 5) {
        if (D_801E1A2C < 0 || (D_801ECDF4 == 6 && func_80000E0C_raw_slot_20[7] != 0)) {
            if (D_801E1A38 == 0) {
                goto gameover;
            }
            D_801E1A38--;
        }
        func_80023838();
    }
    if (D_801C5740 == 6) {
        D_80092CDC = 1;
        goto load;
    }
    if (D_801DCFE4 >= 0) {
        goto done;
    }
    goto menu;
cleared:
    if (!(D_801D1A70[0] & 1)) {
        D_801D1A70[0] |= 1;
        D_801D2158 = 1;
    }
    func_80009064(0x28, 0);
    func_8001AA04(0);
    goto menu;
done:
    func_80023904(6, 0x80);
    func_8000906C();
}


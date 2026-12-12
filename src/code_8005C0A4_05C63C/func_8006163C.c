#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8005E500();
extern u16 D_800881A0[];
extern s32 D_8008A620;
extern s32 D_8008A624;
extern s32 D_8008A628;
extern s32 D_8008A62C;
extern s32 D_8008A630;
extern s32 D_8008A634;
extern s16 D_8008A638[];
extern s16 D_8009272E;
extern s32 D_80092CC4;
extern u8 *D_801C48B8[];
extern s32 D_801D87CC;
extern u8 D_801DCE51;
extern u8 D_801DCE53;
extern u16 D_801E002E;
extern u8 D_801E0037;
extern u8 D_801E0038;
extern u8 D_801E0039;
extern u8 D_801E003A;
extern u8 D_801E003B;
extern u8 D_801E003C;
extern u8 D_801E003D;
extern u8 D_801E003E;
extern s32 D_801E0634;
extern s16 D_801EA250;
extern s16 D_801EA25C;
extern s32 D_801EB8A4;
extern u8 **D_801ECDC4;
extern s32 D_801ECDE0;
extern s32 D_801ECDF4;

void func_8006163C(void) {
    u8 *str;
    s32 id;
    s32 a;
    s32 b;
    s32 t;
    s32 old;

    if (D_8008A62C != D_8008A624) {
        if (D_8008A620 == 0 && (D_8008A628 == 0x10000 || D_8008A628 == 0)) {
            D_8008A620 = 0;
            id = D_8008A624;
            if (id < 0) {
                id = ~id;
                if (id >= D_80092CC4) {
                    return;
                }
                id = (s32)D_801C48B8[id];
            } else {
                if (id >= D_801D87CC) {
                    return;
                }
                id = (s32)D_801ECDC4[id];
            }
            str = (u8 *)id;
            if (*str != 'X') {
                D_8008A630 = 0;
                if (*str == 'S') {
                    D_8008A630 = D_8008A624;
                }
                D_801ECDE0 = 0x163;
                D_8008A628 = 0;
                D_801E0037 = 0xFF;
                D_801E0038 = 0xFF;
                D_801E0039 = 0xFF;
                D_801E003B = 0xFF;
                D_801E003C = 0xFF;
                D_801E003D = 0xFF;
                D_8008A62C = D_8008A624;
            } else {
                D_8008A624 = 0;
            }
        } else {
            D_8008A620 = 1;
            D_8008A628 = 0x10000;
        }
    }
    if (D_8008A62C != 0) {
        if (D_8008A630 == 0 || D_801DCE53 != 0 || (D_801ECDF4 == 0x11 && D_8008A62C > 0)) {
            D_801E0634 |= 1;
        }
        if (D_8008A628 < 0x10000) {
            if (D_8008A630 == 0 || D_801DCE53 != 0 || (D_801ECDF4 == 0x11 && D_8008A62C > 0)) {
                func_8005E500(D_8008A62C, 0, -0x68, 0x40, D_8008A628 >> 8);
            }
            D_801EB8A4 = 0;
            if (D_8009272E == 0) {
                D_8008A628 += D_8008A638[D_801DCE51] * D_8008A634;
            }
            if (D_8008A628 > 0x10000) {
                D_8008A628 = 0x10000;
            }
        } else {
            D_801ECDE0 -= D_8008A634 * 3;
            if (D_8008A620 != 0) {
                D_801ECDE0 -= D_8008A634 * 16;
            }
            if (D_801ECDE0 < 0) {
                D_801ECDE0 = 0;
                D_801E0634 &= ~1;
                if (D_8008A624 == D_8008A62C) {
                    D_8008A624 = 0;
                }
                D_8008A62C = 0;
                D_8008A620 = 0;
            } else if (D_801ECDE0 < 0x100) {
                D_801E003A = D_801ECDE0;
                D_801E003E = D_801ECDE0;
            }
        }
        a = 0;
        b = 0;
        if (D_801EA250 > 0 || D_801EA25C > 0) {
            if (D_801EA250 > 0) {
                a = D_801EA250;
                if (a >= 0xC01) {
                    a -= 0x800;
                } else if (a >= 0x401) {
                    a = 0x400;
                }
                a = ((s16)D_800881A0[a] >> 8) - 0x14;
            }
            if (D_801EA25C > 0) {
                b = D_801EA25C;
                if (b >= 0xC01) {
                    b -= 0x800;
                } else if (b >= 0x401) {
                    b = 0x400;
                }
                t = (s16)D_800881A0[b] >> 8;
                b = t - 0x1C;
                if (D_801ECDF4 == 5 || D_801ECDF4 == 7 || D_801ECDF4 == 0xC) {
                    b = t + 0xB;
                    if (b < 0x28) {
                        b = 0x28;
                    }
                }
            }
        }
        if (D_801ECDF4 == 5 || D_801ECDF4 == 7 || D_801ECDF4 == 0xC) {
            b = D_801EA25C;
            if (b >= 0xC01) {
                b -= 0x800;
            } else if (b >= 0x401) {
                b = 0x400;
            }
            b = ((s16)D_800881A0[b] >> 8) + 0xB;
            if (b < 0x28) {
                b = 0x28;
            }
        }
        if (D_801ECDF4 == 2 || D_801ECDF4 == 0xB || D_801ECDF4 == 0xD || D_801ECDF4 == 0xE || D_801ECDF4 == 0xF) {
            if (b < 0x1C) {
                b = 0x1C;
            }
        }
        if (a < b) {
            a = b;
        }
        {
            u16 *p = &D_801E002E;
            old = D_801EB8A4;
            if (a < 0) {
                a = 0;
            }
            D_801EB8A4 = a;
            *p -= a - old;
        }
    }
}


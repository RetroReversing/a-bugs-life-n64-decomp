#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, color; } Light19D30;
typedef struct { s16 x, y, z, w; s32 color; } Out19D30;

s32 func_80008FF4(s32);
int abs(int);
extern Light19D30 D_80092500;
extern s32 D_801DDC60;
extern s32 D_801DDC64;
extern s32 D_801DDC68;
extern s32 D_801DDC6C;
extern s32 D_800858D0[], D_800858D4[], D_800858D8[], D_800858DC[], D_800858E0[];
extern Out19D30 D_801E1A00;
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801EB8A0;
extern s32 D_801EB9A4;
extern s32 D_801ECDF4;

void func_80019D30(void) {
    char unused[0x20];
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    s32 light;
    s32 a;
    s32 t;

    if (D_801EB9A4 == 0) {
        D_80092500.x = D_801DDC60;
        D_80092500.y = D_801DDC64;
        D_80092500.z = D_801DDC68;
        D_80092500.color = D_801DDC6C;
    }
    if (D_80092500.color == 0) {
        w = D_801ECDF4;
        a = D_801EB9A4;
        t = w * 4;
        t += w;
        D_801E1A00.x = D_800858D0[t];
        D_801E1A00.y = D_800858D4[t];
        D_801E1A00.z = D_800858D8[t];
        D_801E1A00.w = D_800858DC[t];
        x = D_800858E0[t];
        if (a != 0x100) {
            y = ((x & 0xFF00) * abs(a)) & 0xFF0000;
            z = ((x & 0xFF0000) * abs(a)) & 0xFF000000;
            x = ((x & 0xFF) * abs(a)) & 0xFF00;
            D_801E1A00.color = (x + y + z) >> 8;
        } else {
            D_801E1A00.color = x;
        }
    } else {
        a = D_80092500.x;
        a -= D_801E1998 >> 5;
        x = a >> 3;
        {
            s32 u = D_80092500.y + 0xE6;
            y = (u - (D_801E199C >> 5)) >> 3;
        }
        z = (D_80092500.z - (D_801E19A0 >> 5)) >> 3;
        D_801E1A00.x = x;
        D_801E1A00.y = y;
        D_801E1A00.z = z;
        if (D_801EB8A0 > 0) {
            if (D_801EB9A4 > 0 || D_801EB8A0 < 0xD) {
                light = func_80008FF4(x * x + y * y + z * z) - 0x40;
                D_801E1A00.w = 0x7D0;
            }
        } else {
            s32 d = func_80008FF4(x * x + y * y + z * z);
            t = light - 0x100;
            light = t + d * 4;
            D_801E1A00.w = 0xA8C;
        }
        if (light >= 0x100) {
            light = 0xFF;
        }
        if (light < 0) {
            light = 0;
        }
        light = ((0xFF - light) * abs(D_801EB9A4)) >> 8;
        x = D_80092500.color;
        y = ((x & 0xFF00) * light) & 0xFF0000;
        z = ((x & 0xFF0000) * light) & 0xFF000000;
        x = ((x & 0xFF) * light) & 0xFF00;
        D_801E1A00.color = (x + y + z) >> 8;
    }
    if (D_801EB9A4 != 0x100) {
        if (D_801EB8A0 >= 0xD) {
            if (D_801EB9A4 < 0) {
                D_801EB9A4 += 0x30;
                if (D_801EB9A4 > 0) {
                    D_801EB9A4 = 0;
                }
            } else {
                D_801EB9A4 += 0x30;
                if (D_801EB9A4 > 0x100) {
                    D_801EB9A4 = 0x100;
                }
            }
        } else {
            D_801EB9A4 += 0x10;
            if (D_801EB9A4 > 0x100) {
                D_801EB9A4 = 0x100;
            }
        }
    }
}


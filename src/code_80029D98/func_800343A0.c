#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 D_801C1BA8;
extern s16 D_801C1BAA;
extern s16 D_801C1BAC;
extern s16 D_801EA590;
extern s32 D_801EB5A0[];
extern s32 D_801EB5A4[];
extern s32 D_801EB5A8[];
extern s32 D_801EB5AC[];
extern s16 D_80099350[];
extern s16 D_80099352[];
extern s16 D_80099354[];
extern s16 D_80099356[];

void func_800343A0(s32 arg0, s32 arg1, s32 arg2, s32 size) {
    s16 *depth = &D_801C1BAA;
    s32 off, i, j, a, b, c, v;

    if (*depth < -0x1000) {
        i = D_801EA590;
        if (i < 0x30) {
            *(s32 *)((u8 *)D_801EB5A0 + i * 16) = arg0;
            *(s32 *)((u8 *)D_801EB5A8 + i * 16) = arg2;
            if (*depth >= -0x2FFF) {
                size = size * (-*depth - 0x800) / 10240;
            }
            *(s32 *)((u8 *)D_801EB5AC + i * 16) = -size;
            off = size * (D_801C1BA8 + D_801C1BAC) / *depth;
            a = size * (-D_801C1BA8 + D_801C1BAC) / *depth;
            b = size * (D_801C1BA8 - D_801C1BAC) / *depth;
            c = size * (-D_801C1BA8 - D_801C1BAC) / *depth;
            j = i * 8;
            *(s32 *)((u8 *)D_801EB5A4 + i * 16) = arg1 + (off << 5);
            *(s16 *)((u8 *)D_80099350 + j) = a - off;
            *(s16 *)((u8 *)D_80099352 + j) = b - off;
            *(s16 *)((u8 *)D_80099354 + j) = c - off;
            if (*depth < -0x2000) {
                v = 0x20;
            } else {
                v = (-0x1000 - *depth) >> 7;
            }
            *(s16 *)((u8 *)D_80099356 + j) = v;
            D_801EA590++;
        }
    }
}


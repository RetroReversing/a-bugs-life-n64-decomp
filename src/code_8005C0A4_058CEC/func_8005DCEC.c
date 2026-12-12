#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u32 *unk0;
    u32 *unk4;
    u8 pad8[4];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 pad12[4];
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 unk1F;
} DCEC_Slot;

typedef struct {
    s32 unk0;
    s32 unk4;
} DCEC_Entry;

s32 func_8005D560(char *, u32 *);
void func_8005E7FC(s32, s32, s16, s16, u32, u32);
extern char D_800836C0[];
extern char D_800836D4[];
extern char D_800836E8[];
extern char D_800836FC[];
extern char D_80083710[];
extern char D_80083724[];
extern char D_80083738[];
extern char D_8008374C[];
extern char D_80083760[];
extern s32 D_80084B04;
extern s32 D_8008A644;
extern s32 D_8008A648;
extern s32 D_8008A64C[];
extern s32 D_8009BFFC;
extern s32 D_801BE0E0;
extern u32 *D_801BE130;
extern s32 D_801D87CC;
extern DCEC_Slot D_801E0020[];
extern DCEC_Entry *D_801E1EEC;
extern u32 *D_801EB8B0[];
extern u32 *D_801ECDC4;

s32 func_8005DCEC(s32 arg0) {
    u32 *dest;
    u8 *p;
    s32 i;
    s32 j;
    s32 count;
    s32 mask;
    u8 c;

    dest = D_801BE130;
    i = 0;
    while (D_8008A64C[i] != arg0) {
        i += 2;
    }
    p = (u8 *)D_8008A64C[i + 1];
    D_8008A648 = 0x64;
    count = *p++;
    for (i = 0; i < count; i++) {
        D_801E0020[i].unk0 = dest;
        D_801E0020[i].unk4 = dest;
        D_801E0020[i].unkC = 0;
        D_801E0020[i].unkE = 0;
        D_801E0020[i].unk16 = p[0];
        D_801E0020[i].unk10 = 1 << p[1];
        D_801E0020[i].unk17 = p[2];
        D_801E0020[i].unk18 = p[3];
        D_801E0020[i].unk19 = p[4];
        D_801E0020[i].unk1A = p[5];
        D_801E0020[i].unk1B = p[2];
        D_801E0020[i].unk1C = p[3];
        D_801E0020[i].unk1D = p[4];
        D_801E0020[i].unk1E = p[5];
        D_801E0020[i].unk1F = 0;
        p += 6;
        dest += D_801E0020[i].unk10 * D_801E0020[i].unk16 / 8;
    }
    D_801ECDC4 = dest;
    if (D_80084B04 != 0) {
        for (i = 0; i < D_80084B04; i++) {
            do {
                p++;
            } while (p[0] != 0 && p[1] != 0);
            p += 2;
        }
    }
    D_801D87CC = 0;
    mask = D_8009BFFC;
    while (*p != 0) {
        *dest++ = (u32)p;
        D_801D87CC++;
        do {
            c = *p++;
            if (c >= 0x10 && c < 0x20) {
                mask |= 1 << (c - 0x10);
            }
        } while (*p != 0);
        p++;
    }
    if (arg0 == 0x63) {
        mask = 0x1FF;
    }
    for (i = 0; i < 9; i++) {
        if (mask & 1) {
            D_801EB8B0[i] = dest;
            switch (i) {
            case 0:
                dest += (func_8005D560(D_800836C0, D_801EB8B0[i]) + 3) / 4;
                break;
            case 1:
                dest += (func_8005D560(D_800836D4, D_801EB8B0[i]) + 3) / 4;
                break;
            case 2:
                dest += (func_8005D560(D_800836E8, D_801EB8B0[i]) + 3) / 4;
                break;
            case 3:
                dest += (func_8005D560(D_800836FC, D_801EB8B0[i]) + 3) / 4;
                break;
            case 4:
                dest += (func_8005D560(D_80083710, D_801EB8B0[i]) + 3) / 4;
                break;
            case 5:
                dest += (func_8005D560(D_80083724, D_801EB8B0[i]) + 3) / 4;
                break;
            case 6:
                dest += (func_8005D560(D_80083738, D_801EB8B0[i]) + 3) / 4;
                break;
            case 7:
                dest += (func_8005D560(D_8008374C, D_801EB8B0[i]) + 3) / 4;
                break;
            case 8:
                dest += (func_8005D560(D_80083760, D_801EB8B0[i]) + 3) / 4;
                break;
            }
            D_801E1EEC = (DCEC_Entry *)D_801EB8B0[i];
            for (j = 0; j < D_8008A644; j++) {
                D_801E1EEC[j].unk4 = (s32)((u8 *)D_801EB8B0[i] + D_8008A644 * 8 + (D_801E1EEC[j].unk4 + 0x20));
            }
            if (D_8008A648 == 0x64) {
                D_8008A648 = i;
            }
        }
        mask >>= 1;
    }
    if (arg0 == 0) {
        func_8005E7FC(0, 0, 0, -0x64, 0xDCDC00FF, 0x200000FF);
    }
    if (arg0 < 0x33 && arg0 != 0) {
        if (D_801BE0E0 == 0) {
            func_8005E7FC(-0x25, 1, 0, 0x50, 0xF0E000FF, 0xB09000FF);
            func_8005E7FC(-0x26, 2, 0, 0, 0xF0E000FF, 0xB09000FF);
        } else {
            func_8005E7FC(-0x2D, 1, 0, 0, 0xF0E000FF, 0xB09000FF);
            func_8005E7FC(-1, 2, 0, -0x6E, -1, -1);
        }
        func_8005E7FC(-0x27, 3, 0, -0x14, 0xF0E000FF, 0xB09000FF);
        func_8005E7FC(-0x28, 4, 0, 0, 0xF0E000FF, 0xB09000FF);
        func_8005E7FC(-0x29, 5, -0x10, -0x14, 0xF0E000FF, 0xB09000FF);
        func_8005E7FC(-0x2A, 6, 0x18, -0x14, 0xF0E000FF, 0xB09000FF);
        func_8005E7FC(-0x2B, 7, 0x58, 0x5A, 0xF0E000FF, 0xB09000FF);
        func_8005E7FC(-0x2C, 8, 0x58, 0x5A, 0xF0E000FF, 0xB09000FF);
    }
    return (s32)dest - (s32)D_801BE130;
}


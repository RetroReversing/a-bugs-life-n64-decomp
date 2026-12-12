#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 D_800881A0[];
extern s32 D_8009BB90;
extern s32 D_8009BB94;
extern s32 D_8009BB98;
extern s32 D_8009BBA0;
extern s32 D_8009BBA4;
extern s32 D_8009BBA8;
extern s32 D_8009BBB0;
extern s32 D_8009BBB4;
extern s32 D_8009BBB8;
extern s32 D_8009BBC0;
extern s32 D_8009BBC4;
extern s32 D_8009BBC8;

void func_800165D0(s16 arg0, s16 arg1, s16 arg2) {
    char pad[0x60];
    s32 sx, cx, sy, cy, sz, cz;

    sx = D_800881A0[arg0 & 0xFFF] / 4;
    cx = D_800881A0[(arg0 + 0x400) & 0xFFF] / 4;
    sy = D_800881A0[arg1 & 0xFFF] / 4;
    cy = D_800881A0[(arg1 + 0x400) & 0xFFF] / 4;
    sz = D_800881A0[arg2 & 0xFFF] / 4;
    cz = D_800881A0[(arg2 + 0x400) & 0xFFF] / 4;

    D_8009BB90 = (cy * cz) >> 12;
    D_8009BB94 = (cy * -sz) >> 12;
    D_8009BB98 = sy;
    D_8009BBA0 = (((-sx * -sy) >> 12) * cz + cx * sz) >> 12;
    D_8009BBA4 = (((-sx * -sy) >> 12) * -sz + cx * cz) >> 12;
    D_8009BBA8 = (-sx * cy) >> 12;
    D_8009BBB0 = (((cx * -sy) >> 12) * cz + sx * sz) >> 12;
    D_8009BBB4 = (((cx * -sy) >> 12) * -sz + sx * cz) >> 12;
    D_8009BBB8 = (cx * cy) >> 12;
    D_8009BBC0 = 0;
    D_8009BBC4 = 0;
    D_8009BBC8 = 0;
}

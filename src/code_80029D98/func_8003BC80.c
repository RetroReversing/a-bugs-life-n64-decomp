#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, w, h; u8 pad8[2]; u8 r, g, b, flag; u8 padE[2]; s16 sx, sy; } P;
extern s32 D_8009BBD4;
extern P *D_801E1E28;

void func_8003BC80(s16 x, s16 y, s16 w, s16 h, u8 r, u8 g, u8 b) {
    D_801E1E28[D_8009BBD4].x = x;
    D_801E1E28[D_8009BBD4].y = y;
    D_801E1E28[D_8009BBD4].w = w;
    D_801E1E28[D_8009BBD4].h = h;
    D_801E1E28[D_8009BBD4].flag = 1;
    D_801E1E28[D_8009BBD4].r = r;
    D_801E1E28[D_8009BBD4].g = g;
    D_801E1E28[D_8009BBD4].b = b;
    D_801E1E28[D_8009BBD4].sx = 0x1000;
    D_801E1E28[D_8009BBD4].sy = 0x1000;
    D_8009BBD4++;
}


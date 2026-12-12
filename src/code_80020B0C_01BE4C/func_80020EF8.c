#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 D_800881A0[];
typedef struct { s32 x, y, z; } V;
typedef struct { s16 x, y, z; } R;
typedef struct { V v[3]; R rot; s16 pad; s16 type; u16 col; } S;
extern S D_8009BBD8;

void func_80020EF8(s32 x, s32 y, s32 z, s16 angle, s16 len, u16 col) {
    D_8009BBD8.v[0].x = x + ((D_800881A0[angle & 0xFFF] * len) >> 9);
    D_8009BBD8.v[0].y = y;
    D_8009BBD8.v[0].z = z - ((D_800881A0[(angle + 0x400) & 0xFFF] * len) >> 9);
    D_8009BBD8.v[1].x = x;
    D_8009BBD8.v[1].y = y;
    D_8009BBD8.v[1].z = z;
    D_8009BBD8.v[2].x = D_8009BBD8.v[0].x;
    D_8009BBD8.v[2].y = y;
    D_8009BBD8.v[2].z = D_8009BBD8.v[0].z;
    D_8009BBD8.rot.x = 0;
    D_8009BBD8.rot.y = -angle;
    D_8009BBD8.rot.z = 0;
    D_8009BBD8.type = 2;
    D_8009BBD8.col = col;
}


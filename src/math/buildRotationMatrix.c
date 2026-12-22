#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 sinTable[];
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

/* Builds the 3x3 rotation matrix (D_8009BB90 onward) from X, Y and Z angles using the sine table at sinTable, with the cosine at +0x400. */ void buildRotationMatrix(s16 angleX, s16 angleY, s16 angleZ) {
    char pad[0x60];
    s32 sx, cx, sy, cy, sz, cz;

    sx = sinTable[angleX & 0xFFF] / 4;
    cx = sinTable[(angleX + 0x400) & 0xFFF] / 4;
    sy = sinTable[angleY & 0xFFF] / 4;
    cy = sinTable[(angleY + 0x400) & 0xFFF] / 4;
    sz = sinTable[angleZ & 0xFFF] / 4;
    cz = sinTable[(angleZ + 0x400) & 0xFFF] / 4;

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

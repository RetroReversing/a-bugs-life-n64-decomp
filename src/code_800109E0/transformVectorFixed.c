#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

/* Rotates the vector (vx, vy, vz) by the 3x3 fixed-point matrix (divided by 4096) and adds the translation, writing the result back in place. */ void transformVectorFixed(s16 *vx, s16 *vy, s16 *vz) {
    s16 newX;
    s16 newY;
    s16 newZ;

    newX = (D_8009BB90 * *vx + D_8009BB94 * *vy + D_8009BB98 * *vz) / 4096 + D_8009BBC0;
    newY = (D_8009BBA0 * *vx + D_8009BBA4 * *vy + D_8009BBA8 * *vz) / 4096 + D_8009BBC4;
    newZ = (D_8009BBB0 * *vx + D_8009BBB4 * *vy + D_8009BBB8 * *vz) / 4096 + D_8009BBC8;
    *vx = newX;
    *vy = newY;
    *vz = newZ;
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 sinTable[];

#define SIN(a) (sinTable[(a) & 0xFFF] / 4)
#define COS(a) SIN((a) + 0x400)

typedef struct { s16 m[3][3]; } Mtx3_8001554C;

/* Writes the 3x3 rotation matrix for the X, Y, Z Euler angles in angles[] into out, using the sine table at sinTable (cosine at +0x400), and returns out. */ Mtx3_8001554C *rotMatrixFromAngles(s16 *angles, Mtx3_8001554C *outMtx) {
    s32 pad[24];
    s32 sinX = SIN(angles[0]);
    s32 cosX = COS(angles[0]);
    s32 sinY = SIN(angles[1]);
    s32 cosY = COS(angles[1]);
    s32 sinZ = SIN(angles[2]);
    s32 cosZ = COS(angles[2]);

    outMtx->m[0][0] = (cosY * cosZ) >> 12;
    outMtx->m[0][1] = (cosY * -sinZ) >> 12;
    outMtx->m[0][2] = sinY;
    outMtx->m[1][0] = (((-sinX * -sinY) >> 12) * cosZ + cosX * sinZ) >> 12;
    outMtx->m[1][1] = (((-sinX * -sinY) >> 12) * -sinZ + cosX * cosZ) >> 12;
    outMtx->m[1][2] = (-sinX * cosY) >> 12;
    outMtx->m[2][0] = (((cosX * -sinY) >> 12) * cosZ + sinX * sinZ) >> 12;
    outMtx->m[2][1] = (((cosX * -sinY) >> 12) * -sinZ + sinX * cosZ) >> 12;
    outMtx->m[2][2] = (cosX * cosY) >> 12;
    return outMtx;
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } RopeVec;
typedef struct { s16 x, y, z, w; } RopeVel;
typedef struct {
    s16 count;
    s16 len;
    u8 pad4[0x2C];
    s32 floor;
    u8 pad34[0x10];
    RopeVec node[32];
    RopeVel vel[32];
} Rope;
extern Rope D_801D2370[];

#define SQ(v) ((v) * (v))

void func_8006865C(s32 arg0, RopeVec *arg1, RopeVec *arg2, s32 arg3, s32 arg4) {
    RopeVec *v;
    s32 dist;
    s32 i;

    v = (RopeVec *) func_8000C570(0);
    if (arg3 >= 0) {
        *v = *arg1;
        if (SQ(v->x - D_801D2370[arg0].node[arg3].x) + SQ(v->y - D_801D2370[arg0].node[arg3].y) + SQ(v->z - D_801D2370[arg0].node[arg3].z) > 0x1000000) {
            v->x -= D_801D2370[arg0].node[arg3].x;
            v->y -= D_801D2370[arg0].node[arg3].y;
            v->z -= D_801D2370[arg0].node[arg3].z;
            func_800161A8(v, v);
            v->x += D_801D2370[arg0].node[arg3].x;
            v->y += D_801D2370[arg0].node[arg3].y;
            v->z += D_801D2370[arg0].node[arg3].z;
        }
        D_801D2370[arg0].node[arg3].x = v->x;
        D_801D2370[arg0].node[arg3].y = v->y;
        D_801D2370[arg0].node[arg3].z = v->z;
        D_801D2370[arg0].vel[arg3].x = 0;
        D_801D2370[arg0].vel[arg3].y = 0;
        D_801D2370[arg0].vel[arg3].z = 0;
    }
    if (arg4 >= 0) {
        *v = *arg2;
        if (SQ(v->x - D_801D2370[arg0].node[arg4].x) + SQ(v->y - D_801D2370[arg0].node[arg4].y) + SQ(v->z - D_801D2370[arg0].node[arg4].z) > 0x1000000) {
            v->x -= D_801D2370[arg0].node[arg4].x;
            v->y -= D_801D2370[arg0].node[arg4].y;
            v->z -= D_801D2370[arg0].node[arg4].z;
            func_800161A8(v, v);
            v->x += D_801D2370[arg0].node[arg4].x;
            v->y += D_801D2370[arg0].node[arg4].y;
            v->z += D_801D2370[arg0].node[arg4].z;
        }
        D_801D2370[arg0].node[arg4].x = v->x;
        D_801D2370[arg0].node[arg4].y = v->y;
        D_801D2370[arg0].node[arg4].z = v->z;
        D_801D2370[arg0].vel[arg4].x = 0;
        D_801D2370[arg0].vel[arg4].y = 0;
        D_801D2370[arg0].vel[arg4].z = 0;
    }

    dist = func_80008FF4(SQ(D_801D2370[arg0].node[1].x / 32 - D_801D2370[arg0].node[0].x / 32) + SQ(D_801D2370[arg0].node[1].y / 32 - D_801D2370[arg0].node[0].y / 32) + SQ(D_801D2370[arg0].node[1].z / 32 - D_801D2370[arg0].node[0].z / 32));
    if (D_801D2370[arg0].len + 4 < dist) {
        D_801D2370[arg0].vel[0].x += (D_801D2370[arg0].node[1].x - D_801D2370[arg0].node[0].x) * (dist - D_801D2370[arg0].len - 4) / 256;
        D_801D2370[arg0].vel[0].y += (D_801D2370[arg0].node[1].y - D_801D2370[arg0].node[0].y) * (dist - D_801D2370[arg0].len - 4) / 256;
        D_801D2370[arg0].vel[0].z += (D_801D2370[arg0].node[1].z - D_801D2370[arg0].node[0].z) * (dist - D_801D2370[arg0].len - 4) / 256;
    } else if (dist < D_801D2370[arg0].len - 4) {
        D_801D2370[arg0].vel[0].x += (D_801D2370[arg0].node[0].x - D_801D2370[arg0].node[1].x) * (D_801D2370[arg0].len - dist - 4) / 512;
        D_801D2370[arg0].vel[0].y += (D_801D2370[arg0].node[0].y - D_801D2370[arg0].node[1].y) * (D_801D2370[arg0].len - dist - 4) / 512;
        D_801D2370[arg0].vel[0].z += (D_801D2370[arg0].node[0].z - D_801D2370[arg0].node[1].z) * (D_801D2370[arg0].len - dist - 4) / 512;
    }

    for (i = D_801D2370[arg0].count - 1; i > 0; i--) {
        dist = func_800672C0((D_801D2370[arg0].node[i - 1].x - D_801D2370[arg0].node[i].x) / 32,
                             (D_801D2370[arg0].node[i - 1].y - D_801D2370[arg0].node[i].y) / 32,
                             (D_801D2370[arg0].node[i - 1].z - D_801D2370[arg0].node[i].z) / 32);
        if (D_801D2370[arg0].len + 4 < dist) {
            D_801D2370[arg0].vel[i].x += (D_801D2370[arg0].node[i - 1].x - D_801D2370[arg0].node[i].x) * (dist - D_801D2370[arg0].len - 4) / 256;
            D_801D2370[arg0].vel[i - 1].x -= (D_801D2370[arg0].node[i - 1].x - D_801D2370[arg0].node[i].x) * (dist - D_801D2370[arg0].len - 4) / 256;
            D_801D2370[arg0].vel[i].y += (D_801D2370[arg0].node[i - 1].y - D_801D2370[arg0].node[i].y) * (dist - D_801D2370[arg0].len - 4) / 256;
            D_801D2370[arg0].vel[i - 1].y -= (D_801D2370[arg0].node[i - 1].y - D_801D2370[arg0].node[i].y) * (dist - D_801D2370[arg0].len - 4) / 256;
            D_801D2370[arg0].vel[i].z += (D_801D2370[arg0].node[i - 1].z - D_801D2370[arg0].node[i].z) * (dist - D_801D2370[arg0].len - 4) / 256;
            D_801D2370[arg0].vel[i - 1].z -= (D_801D2370[arg0].node[i - 1].z - D_801D2370[arg0].node[i].z) * (dist - D_801D2370[arg0].len - 4) / 256;
        } else if (dist < D_801D2370[arg0].len - 4) {
            D_801D2370[arg0].vel[i].x += (D_801D2370[arg0].node[i].x - D_801D2370[arg0].node[i - 1].x) * (D_801D2370[arg0].len - dist - 4) / 512;
            D_801D2370[arg0].vel[i - 1].x -= (D_801D2370[arg0].node[i].x - D_801D2370[arg0].node[i - 1].x) * (D_801D2370[arg0].len - dist - 4) / 512;
            D_801D2370[arg0].vel[i].y += (D_801D2370[arg0].node[i].y - D_801D2370[arg0].node[i - 1].y) * (D_801D2370[arg0].len - dist - 4) / 512;
            D_801D2370[arg0].vel[i - 1].y -= (D_801D2370[arg0].node[i].y - D_801D2370[arg0].node[i - 1].y) * (D_801D2370[arg0].len - dist - 4) / 512;
            D_801D2370[arg0].vel[i].z += (D_801D2370[arg0].node[i].z - D_801D2370[arg0].node[i - 1].z) * (D_801D2370[arg0].len - dist - 4) / 512;
            D_801D2370[arg0].vel[i - 1].z -= (D_801D2370[arg0].node[i].z - D_801D2370[arg0].node[i - 1].z) * (D_801D2370[arg0].len - dist - 4) / 512;
        }
    }

    for (i = D_801D2370[arg0].count - 1; i >= 0; i--) {
        D_801D2370[arg0].vel[i].y += 7;
        if (D_801D2370[arg0].vel[i].x > 0x400) D_801D2370[arg0].vel[i].x = 0x400;
        if (D_801D2370[arg0].vel[i].x < -0x400) D_801D2370[arg0].vel[i].x = -0x400;
        if (D_801D2370[arg0].vel[i].y > 0x400) D_801D2370[arg0].vel[i].y = 0x400;
        if (D_801D2370[arg0].vel[i].y < -0x400) D_801D2370[arg0].vel[i].y = -0x400;
        if (D_801D2370[arg0].vel[i].z > 0x400) D_801D2370[arg0].vel[i].z = 0x400;
        if (D_801D2370[arg0].vel[i].z < -0x400) D_801D2370[arg0].vel[i].z = -0x400;
        D_801D2370[arg0].node[i].x += D_801D2370[arg0].vel[i].x;
        D_801D2370[arg0].node[i].y += D_801D2370[arg0].vel[i].y;
        D_801D2370[arg0].node[i].z += D_801D2370[arg0].vel[i].z;
        if (D_801D2370[arg0].node[i].y > D_801D2370[arg0].floor) {
            D_801D2370[arg0].node[i].y = D_801D2370[arg0].floor;
            D_801D2370[arg0].vel[i].x = D_801D2370[arg0].vel[i].x * 13 / 16;
            D_801D2370[arg0].vel[i].y = D_801D2370[arg0].vel[i].y * 13 / 16;
            D_801D2370[arg0].vel[i].z = D_801D2370[arg0].vel[i].z * 13 / 16;
        } else {
            D_801D2370[arg0].vel[i].x = D_801D2370[arg0].vel[i].x * 63 / 64;
            D_801D2370[arg0].vel[i].y = D_801D2370[arg0].vel[i].y * 63 / 64;
            D_801D2370[arg0].vel[i].z = D_801D2370[arg0].vel[i].z * 63 / 64;
        }
    }
}


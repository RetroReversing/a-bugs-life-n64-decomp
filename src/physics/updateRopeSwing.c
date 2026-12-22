#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, r; } Pt_960C;
typedef struct {
    s16 n; s16 pad2; s16 active; s16 pad6; s32 speed;
    s16 vx, vy, vz, len;
    s32 d[3]; s32 idx; s32 base[3];
    s32 unk30;
    Pt_960C start;
    Pt_960C pt[48];
} Rope_960C;
typedef struct { s32 pos[3]; u8 padC[0x20]; s32 vel[3]; u8 pad38[0x54]; s16 rope; } Player_960C;
typedef struct { u8 pad0[0x40]; s16 m[3][3]; } Work_960C;
typedef struct { s32 a, b; } Mtx_960C;

extern Rope_960C ropePool[];
extern Player_960C playerPosX;
extern u16 D_8009B800;
extern Work_960C *gCamera;
extern Mtx_960C D_801C53A8[];
extern s16 D_801EA2F0[];

s32 intSqrt(s32);
void rotMatrixFromAngles(Mtx_960C *, s16 *);
void normalizeVec3Fixed(s32 *, s32 *);
int abs(int);

#define SQ(v) ((v) * (v))
#define R ropePool[i]
#define T (*(Rope_960C *)((u8 *)ropePool + off))

/* Per-frame rope update: grabs the nearest rope when the player is in range, then swings the active rope under gravity, wind and the player's push (pushX, pushZ), and feeds the rope's tip velocity back to the player. */ void updateRopeSwing(s32 pushX, s32 pushZ) {
    s32 grabLocal[4];
    s32 windVec[4];
    s32 i;
    s32 k;
    s32 minDist;
    s32 nearestPt;
    s32 dist;

    for (i = 0; i < 8; i++) {
        if (R.n > 0) {
            if (SQ((R.start.x - playerPosX.pos[0]) / 512) + SQ((R.start.z - playerPosX.pos[2]) / 512) - SQ(R.start.r / 16) < 0
                && playerPosX.rope == 0 && R.active == 0) {
                grabLocal[0] = (playerPosX.pos[0] - R.base[0]) >> 5;
                { s32 y = R.base[1] + 15000; grabLocal[1] = (playerPosX.pos[1] - y) >> 6; }
                grabLocal[2] = (playerPosX.pos[2] - R.base[2]) >> 5;
                minDist = 0x7FFFFFFF;
                nearestPt = -1;
                for (k = 1; k < R.n; k++) {
                    dist = SQ((R.pt[k].x >> 5) - grabLocal[0]) + SQ((R.pt[k].y >> 6) - grabLocal[1]) + SQ((R.pt[k].z >> 5) - grabLocal[2]);
                    if (dist < minDist) {
                        minDist = dist;
                        nearestPt = k;
                    }
                }
                if (minDist < 0x10000) {
                    playerPosX.rope = i + 1;
                    R.active = 1;
                    R.idx = nearestPt;
                    R.d[0] = playerPosX.pos[0] - R.base[0];
                    R.d[1] = playerPosX.pos[1] - R.base[1] - 15000;
                    R.d[2] = playerPosX.pos[2] - R.base[2];
                    R.vx = playerPosX.vel[0] * (nearestPt + 16) / (R.n + 16);
                    R.vy = playerPosX.vel[1] * (nearestPt + 16) / ((R.n + 16) * 2);
                    R.vz = playerPosX.vel[2] * (nearestPt + 16) / (R.n + 16);
                    R.len = intSqrt(SQ(R.d[0] / 64) + SQ(R.d[1] / 64) + SQ(R.d[2] / 64)) + 10;
                }
            }
        }
    }

    i = playerPosX.rope - 1;
    if (i >= 0) {
        s32 t;
        s32 a;
        s32 b;
        s32 e;
        s32 h;
        s32 off;

        rotMatrixFromAngles(&D_801C53A8[D_8009B800 & 0x3F], gCamera->m[0]);
        t = (s16)D_8009B800 + (i & 3) * 16;
        a = D_801EA2F0[t & 0x3F];
        b = D_801EA2F0[(t - 0x30) & 0x3F];
        minDist = abs(a);
        nearestPt = b / 16 + 0xF80;
        e = a / 16 + 0xF80;
        gCamera->m[0][1] = nearestPt * (gCamera->m[0][1] * minDist / 4096) / 4096;
        h = gCamera->m[1][1] * minDist / 4096 + 0x1000;
        gCamera->m[1][1] = h - minDist;
        gCamera->m[2][1] = e * (gCamera->m[2][1] * minDist / 4096) / 4096;
        off = i * (s32)sizeof(Rope_960C);
        windVec[0] = T.speed * gCamera->m[0][1] / 4096;
        windVec[1] = T.speed * gCamera->m[1][1] / 4096;
        windVec[2] = T.speed * gCamera->m[2][1] / 4096;
        if (T.active > 0) {
            do { intSqrt(SQ(T.d[0] / 64) + SQ(T.d[1] / 64) + SQ(T.d[2] / 64));
            normalizeVec3Fixed(T.d, grabLocal);
            grabLocal[1] = grabLocal[1] * T.len / 64;
            pushX = pushX * (T.len + 0x190) / 4096;
            pushZ = pushZ * (T.len + 0x190) / 4096;
            T.vx = T.vx * 255 / 256 + pushX - (T.d[0] >> 9) + (windVec[0] >> 10);
            T.vz = T.vz * 255 / 256 + pushZ - (T.d[2] >> 9) + (windVec[2] >> 10);
                { s32 r = SQ(T.len) - 0x10000;
                if (r < SQ(T.d[0] / 64) + SQ(T.d[2] / 64)) r = 0x10000; else r = SQ(T.len) - SQ(T.d[0] / 64) - SQ(T.d[2] / 64);
                T.vy += ((intSqrt(r) << 6) - T.d[1] - T.vy) >> 3; } } while (0);
            playerPosX.vel[0] = *(s16 *)((u8 *)ropePool + i * 0x344 + 0xC);
            playerPosX.vel[1] = *(s16 *)((u8 *)ropePool + i * 0x344 + 0xE);
            playerPosX.vel[2] = R.vz;
        }
    }
}


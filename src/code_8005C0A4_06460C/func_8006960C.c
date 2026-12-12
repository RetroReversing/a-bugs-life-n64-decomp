#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

extern Rope_960C D_801D2370[];
extern Player_960C D_801E1998;
extern u16 D_8009B800;
extern Work_960C *D_8009B808;
extern Mtx_960C D_801C53A8[];
extern s16 D_801EA2F0[];

s32 func_80008FF4(s32);
void func_8001554C(Mtx_960C *, s16 *);
void func_800161A8(s32 *, s32 *);
int abs(int);

#define SQ(v) ((v) * (v))
#define R D_801D2370[i]
#define T (*(Rope_960C *)((u8 *)D_801D2370 + off))

void func_8006960C(s32 arg0, s32 arg1) {
    s32 sp10[4];
    s32 sp20[4];
    s32 i;
    s32 k;
    s32 min;
    s32 best;
    s32 dist;

    for (i = 0; i < 8; i++) {
        if (R.n > 0) {
            if (SQ((R.start.x - D_801E1998.pos[0]) / 512) + SQ((R.start.z - D_801E1998.pos[2]) / 512) - SQ(R.start.r / 16) < 0
                && D_801E1998.rope == 0 && R.active == 0) {
                sp10[0] = (D_801E1998.pos[0] - R.base[0]) >> 5;
                { s32 y = R.base[1] + 15000; sp10[1] = (D_801E1998.pos[1] - y) >> 6; }
                sp10[2] = (D_801E1998.pos[2] - R.base[2]) >> 5;
                min = 0x7FFFFFFF;
                best = -1;
                for (k = 1; k < R.n; k++) {
                    dist = SQ((R.pt[k].x >> 5) - sp10[0]) + SQ((R.pt[k].y >> 6) - sp10[1]) + SQ((R.pt[k].z >> 5) - sp10[2]);
                    if (dist < min) {
                        min = dist;
                        best = k;
                    }
                }
                if (min < 0x10000) {
                    D_801E1998.rope = i + 1;
                    R.active = 1;
                    R.idx = best;
                    R.d[0] = D_801E1998.pos[0] - R.base[0];
                    R.d[1] = D_801E1998.pos[1] - R.base[1] - 15000;
                    R.d[2] = D_801E1998.pos[2] - R.base[2];
                    R.vx = D_801E1998.vel[0] * (best + 16) / (R.n + 16);
                    R.vy = D_801E1998.vel[1] * (best + 16) / ((R.n + 16) * 2);
                    R.vz = D_801E1998.vel[2] * (best + 16) / (R.n + 16);
                    R.len = func_80008FF4(SQ(R.d[0] / 64) + SQ(R.d[1] / 64) + SQ(R.d[2] / 64)) + 10;
                }
            }
        }
    }

    i = D_801E1998.rope - 1;
    if (i >= 0) {
        s32 t;
        s32 a;
        s32 b;
        s32 e;
        s32 h;
        s32 off;

        func_8001554C(&D_801C53A8[D_8009B800 & 0x3F], D_8009B808->m[0]);
        t = (s16)D_8009B800 + (i & 3) * 16;
        a = D_801EA2F0[t & 0x3F];
        b = D_801EA2F0[(t - 0x30) & 0x3F];
        min = abs(a);
        best = b / 16 + 0xF80;
        e = a / 16 + 0xF80;
        D_8009B808->m[0][1] = best * (D_8009B808->m[0][1] * min / 4096) / 4096;
        h = D_8009B808->m[1][1] * min / 4096 + 0x1000;
        D_8009B808->m[1][1] = h - min;
        D_8009B808->m[2][1] = e * (D_8009B808->m[2][1] * min / 4096) / 4096;
        off = i * (s32)sizeof(Rope_960C);
        sp20[0] = T.speed * D_8009B808->m[0][1] / 4096;
        sp20[1] = T.speed * D_8009B808->m[1][1] / 4096;
        sp20[2] = T.speed * D_8009B808->m[2][1] / 4096;
        if (T.active > 0) {
            do { func_80008FF4(SQ(T.d[0] / 64) + SQ(T.d[1] / 64) + SQ(T.d[2] / 64));
            func_800161A8(T.d, sp10);
            sp10[1] = sp10[1] * T.len / 64;
            arg0 = arg0 * (T.len + 0x190) / 4096;
            arg1 = arg1 * (T.len + 0x190) / 4096;
            T.vx = T.vx * 255 / 256 + arg0 - (T.d[0] >> 9) + (sp20[0] >> 10);
            T.vz = T.vz * 255 / 256 + arg1 - (T.d[2] >> 9) + (sp20[2] >> 10);
                { s32 r = SQ(T.len) - 0x10000;
                if (r < SQ(T.d[0] / 64) + SQ(T.d[2] / 64)) r = 0x10000; else r = SQ(T.len) - SQ(T.d[0] / 64) - SQ(T.d[2] / 64);
                T.vy += ((func_80008FF4(r) << 6) - T.d[1] - T.vy) >> 3; } } while (0);
            D_801E1998.vel[0] = *(s16 *)((u8 *)D_801D2370 + i * 0x344 + 0xC);
            D_801E1998.vel[1] = *(s16 *)((u8 *)D_801D2370 + i * 0x344 + 0xE);
            D_801E1998.vel[2] = R.vz;
        }
    }
}


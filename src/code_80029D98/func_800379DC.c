#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 vx, vy, vz, pad; } SVec379;
typedef struct { s32 vx, vy, vz, pad; } Vec379;
typedef struct { s16 m[3][3]; s32 t[3]; } Mtx379;
typedef struct { s32 x, y, z; u8 padC[0x14]; s16 m[3][3]; } Cam379;
typedef struct { u8 pad0[0x18]; s16 x0, y0, x1, y1, x2, y2, x3, y3; } Scr379;
typedef struct { s16 x0, y0, x1, y1, x2, y2, x3, y3; s16 id, frame, z, pad16; u8 r, g, b, pad1B; } Quad379;

void func_8001554C(SVec379 *, Mtx379 *);
void func_800151C0(Mtx379 *);
void func_80015260(void *, Vec379 *);
void func_80015234(void *);
s32 func_80015BDC(SVec379 *, SVec379 *, SVec379 *, SVec379 *, void *, s32 *, s32 *);
extern Cam379 *D_8009B808;
extern u8 D_8009BFD0[];
extern s32 D_801C48A4;
extern s32 D_801C55B0;
extern Quad379 D_801D87E0[];
extern Scr379 *D_801EA27C;

void func_800379DC(s32 x, s32 y, s32 z, s32 w, s32 h, s32 id, s32 frame, s32 zoff, s32 r, s32 g, s32 b) {
    Mtx379 mtx;
    Vec379 pos;
    SVec379 v0, v1, v2, v3;
    s32 p, flag;
    s32 otz;

    v0.vx = 0;
    v0.vy = 0;
    v0.vz = 0;
    func_8001554C(&v0, &mtx);
    func_800151C0(&mtx);
    v0.vz = v1.vz = v2.vz = v3.vz = 0;
    pos.vx = ((x - D_8009B808->x) * D_8009B808->m[0][0] + (y - D_8009B808->y) * D_8009B808->m[0][1] + (z - D_8009B808->z) * D_8009B808->m[0][2]) / 0x20000;
    pos.vy = ((x - D_8009B808->x) * D_8009B808->m[1][0] + (y - D_8009B808->y) * D_8009B808->m[1][1] + (z - D_8009B808->z) * D_8009B808->m[1][2]) / 0x20000;
    pos.vz = ((x - D_8009B808->x) * D_8009B808->m[2][0] + (y - D_8009B808->y) * D_8009B808->m[2][1] + (z - D_8009B808->z) * D_8009B808->m[2][2]) / 0x20000;
    func_80015260(D_8009BFD0, &pos);
    func_80015234(D_8009BFD0);
    v0.vx = v2.vx = -w;
    v1.vx = v3.vx = w;
    v2.vy = v3.vy = h;
    v0.vy = v1.vy = -h;
    otz = func_80015BDC(&v0, &v1, &v2, &v3, &D_801EA27C->x0 - 12, &p, &flag);
    D_801D87E0[D_801C48A4].x0 = D_801EA27C->x0;
    D_801D87E0[D_801C48A4].y0 = D_801EA27C->y0;
    D_801D87E0[D_801C48A4].x1 = D_801EA27C->x1;
    D_801D87E0[D_801C48A4].y1 = D_801EA27C->y1;
    D_801D87E0[D_801C48A4].x2 = D_801EA27C->x2;
    D_801D87E0[D_801C48A4].y2 = D_801EA27C->y2;
    D_801D87E0[D_801C48A4].x3 = D_801EA27C->x3;
    D_801D87E0[D_801C48A4].y3 = D_801EA27C->y3;
    if (otz + zoff > 0 && otz + zoff < D_801C55B0
        && (D_801D87E0[D_801C48A4].x0 <= 320 || D_801D87E0[D_801C48A4].x1 <= 320 || D_801D87E0[D_801C48A4].x2 <= 320 || D_801D87E0[D_801C48A4].x3 <= 320)
        && (D_801D87E0[D_801C48A4].x0 >= 0 || D_801D87E0[D_801C48A4].x1 >= 0 || D_801D87E0[D_801C48A4].x2 >= 0 || D_801D87E0[D_801C48A4].x3 >= 0)
        && (D_801D87E0[D_801C48A4].y0 <= 240 || D_801D87E0[D_801C48A4].y1 <= 240 || D_801D87E0[D_801C48A4].y2 <= 240 || D_801D87E0[D_801C48A4].y3 <= 240)
        && (D_801D87E0[D_801C48A4].y0 >= 0 || D_801D87E0[D_801C48A4].y1 >= 0 || D_801D87E0[D_801C48A4].y2 >= 0 || D_801D87E0[D_801C48A4].y3 >= 0)) {
        D_801D87E0[D_801C48A4].id = id;
        D_801D87E0[D_801C48A4].frame = frame;
        D_801D87E0[D_801C48A4].x0 = v0.vx + pos.vx;
        D_801D87E0[D_801C48A4].y0 = v0.vy + pos.vy;
        D_801D87E0[D_801C48A4].x1 = v1.vx + pos.vx;
        D_801D87E0[D_801C48A4].y1 = v1.vy + pos.vy;
        D_801D87E0[D_801C48A4].x2 = v2.vx + pos.vx;
        D_801D87E0[D_801C48A4].y2 = v2.vy + pos.vy;
        D_801D87E0[D_801C48A4].x3 = v3.vx + pos.vx;
        D_801D87E0[D_801C48A4].y3 = v3.vy + pos.vy;
        if (id == 0x2E) {
            D_801D87E0[D_801C48A4].z = pos.vz - 0x50;
        } else {
            D_801D87E0[D_801C48A4].z = pos.vz;
        }
        D_801D87E0[D_801C48A4].r = r;
        D_801D87E0[D_801C48A4].g = g;
        D_801D87E0[D_801C48A4].b = b;
        D_801C48A4++;
    }
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y; } Sxy_67610;
typedef struct { s16 x, y, z; } Xyz_67610;
typedef struct { u8 pad[0x18]; Sxy_67610 sxy[4]; Xyz_67610 v[4]; } Scr_67610;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; s16 rg; u16 ba; } Vtx_67610;
typedef struct { u32 w0, w1; } Gfx_67610;
typedef struct {
    u16 basePage;
    u8 width, height;
    u16 page;
    s16 clut;
    u8 u, v;
} Tex_67610;
typedef struct { s16 x, y, z, pad; } SVec_67610;
typedef struct { SVec_67610 v[4]; SVec_67610 a; SVec_67610 b; } Quad_67610;
typedef struct { s32 x, y, z, w; } Pt_67610;
typedef struct {
    s16 count;
    s16 unk2;
    s16 unk4;
    u8 tex;
    u8 pad7[0x24 - 7];
    s32 pos[3];
    s32 unk30;
    s32 center[3];
    s32 radius;
    Pt_67610 pts[48];
} Trail_67610;
typedef struct { s32 x, y, z; s32 pad[5]; s16 m[9]; } Cam_67610;
typedef struct { s16 m[3][3]; s32 t[3]; } Mtx_67610;

int abs(int);
void *func_8000C570();
s32 gfx_load_texture();
s32 func_800151C0();
s32 func_80015234();
s32 func_80015260();
s32 func_80015BDC();
extern Vtx_67610 *D_8009B804;
extern Cam_67610 *D_8009B808;
extern Gfx_67610 *D_801BE558;
extern Tex_67610 *D_801C46A0[];
extern s32 D_801C55B0;
extern Trail_67610 D_801D2370[];
extern s32 D_801DCFFC;
extern Scr_67610 *D_801EA27C;

#define SETVTX(i, tu, tv) \
    *(s16 *)D_8009B804 = D_801EA27C->v[i].x; \
    D_8009B804->y = -D_801EA27C->v[i].y; \
    D_8009B804->z = -D_801EA27C->v[i].z; \
    D_8009B804->s = tu; \
    D_8009B804->t = tv; \
    D_8009B804->rg = rg; \
    D_8009B804->ba = ba; \
    D_8009B804++

#define HALF(c) \
    q->v[1].x = q->c.x + D_801D2370[i].pts[j].x / 32; \
    q->v[1].y = q->c.y + D_801D2370[i].pts[j].y / 32; \
    q->v[1].z = q->c.z + D_801D2370[i].pts[j].z / 32; \
    q->v[3].x = D_801D2370[i].pts[j].x / 32 - q->c.x; \
    q->v[3].y = D_801D2370[i].pts[j].y / 32 - q->c.y; \
    q->v[3].z = D_801D2370[i].pts[j].z / 32 - q->c.z; \
    q->v[0].x = q->c.x + D_801D2370[i].pts[j + 1].x / 32; \
    q->v[0].y = q->c.y + D_801D2370[i].pts[j + 1].y / 32; \
    q->v[0].z = q->c.z + D_801D2370[i].pts[j + 1].z / 32; \
    q->v[2].x = D_801D2370[i].pts[j + 1].x / 32 - q->c.x; \
    q->v[2].y = D_801D2370[i].pts[j + 1].y / 32 - q->c.y; \
    q->v[2].z = D_801D2370[i].pts[j + 1].z / 32 - q->c.z; \
    otz = func_80015BDC(&q->v[0], &q->v[1], &q->v[2], &q->v[3], D_801EA27C, &p, &flag); \
    if (otz > 40 && otz < D_801C55B0 \
        && (D_801EA27C->sxy[0].x <= 320 || D_801EA27C->sxy[1].x <= 320 || D_801EA27C->sxy[2].x <= 320 || D_801EA27C->sxy[3].x <= 320) \
        && (D_801EA27C->sxy[0].x >= 0 || D_801EA27C->sxy[1].x >= 0 || D_801EA27C->sxy[2].x >= 0 || D_801EA27C->sxy[3].x >= 0) \
        && (D_801EA27C->sxy[0].y <= 240 || D_801EA27C->sxy[1].y <= 240 || D_801EA27C->sxy[2].y <= 240 || D_801EA27C->sxy[3].y <= 240) \
        && (D_801EA27C->sxy[0].y >= 0 || D_801EA27C->sxy[1].y >= 0 || D_801EA27C->sxy[2].y >= 0 || D_801EA27C->sxy[3].y >= 0)) { \
        tex = D_801C46A0[D_801D2370[i].tex]; \
        v0 = tex->v; \
        u0 = tex->u; \
        page = tex->page & 0x1F; \
        u1 = u0 + tex->width; \
        v1 = v0 + tex->height; \
        tile = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64; \
        v0 = (v0 & 0x3F) << 4; \
        u0 = (u0 & 0x3F) << 4; \
        u1 = (u1 & 0x3F) << 4; \
        v1 = (v1 & 0x3F) << 4; \
        gfx_load_texture(page, tile, page, tile); \
        { \
            Gfx_67610 *g = D_801BE558++; \
            g->w0 = 0x0400103F; \
            g->w1 = (u32)D_8009B804; \
        } \
        { \
            Gfx_67610 *g = D_801BE558++; \
            g->w0 = 0xB1040200; \
            g->w1 = 0x00060204; \
        } \
        SETVTX(0, u0, v0); \
        SETVTX(1, u1, v0); \
        SETVTX(2, u0, v1); \
        SETVTX(3, u1, v1); \
    }

void func_80067610(s32 *pos, Mtx_67610 *mtx) {
    s32 v[3];
    Tex_67610 *tex;
    s16 u0, v0, u1, v1;
    s16 page;
    s16 tile;
    s32 pad[4];
    s32 p;
    s32 flag;
    Quad_67610 *q;
    s32 j;
    s32 lim;
    s32 i;
    s32 dx, dz;
    s32 r;
    s32 rad;
    s32 otz;
    s32 dist;
    s16 rg;
    u16 ba;

    q = func_8000C570(0);
    rg = 0x2C80;
    ba = 0x80FF;
    lim = (D_801DCFFC * 5 / 16) * (D_801DCFFC * 5 / 16);
    for (i = 0; i < 8; i++) {
        if (D_801D2370[i].count != 0) {
            dist = ((D_801D2370[i].center[0] - D_8009B808->x) / 512) * ((D_801D2370[i].center[0] - D_8009B808->x) / 512);
            dist += ((D_801D2370[i].center[2] - D_8009B808->z) / 512) * ((D_801D2370[i].center[2] - D_8009B808->z) / 512);
            r = D_801D2370[i].radius;
            if (dist - (r / 16) * (r / 16) < lim) {
                v[0] = ((D_801D2370[i].center[0] - D_8009B808->x) * D_8009B808->m[0] + (D_801D2370[i].center[1] - D_8009B808->y) * D_8009B808->m[1] + (D_801D2370[i].center[2] - D_8009B808->z) * D_8009B808->m[2]) / 0x20000;
                v[1] = ((D_801D2370[i].center[0] - D_8009B808->x) * D_8009B808->m[3] + (D_801D2370[i].center[1] - D_8009B808->y) * D_8009B808->m[4] + (D_801D2370[i].center[2] - D_8009B808->z) * D_8009B808->m[5]) / 0x20000;
                v[2] = ((D_801D2370[i].center[0] - D_8009B808->x) * D_8009B808->m[6] + (D_801D2370[i].center[1] - D_8009B808->y) * D_8009B808->m[7] + (D_801D2370[i].center[2] - D_8009B808->z) * D_8009B808->m[8]) / 0x20000;
                rad = D_801D2370[i].radius;
                if (-rad < v[2] && abs(v[0]) - rad < v[2] && v[2] * 120 / 160 > abs(v[1]) - rad) {
                    v[0] = ((D_801D2370[i].pos[0] - pos[0]) * mtx->m[0][0] + (D_801D2370[i].pos[1] - pos[1]) * mtx->m[0][1] + (D_801D2370[i].pos[2] - pos[2]) * mtx->m[0][2]) / 0x20000;
                    v[1] = ((D_801D2370[i].pos[0] - pos[0]) * mtx->m[1][0] + (D_801D2370[i].pos[1] - pos[1]) * mtx->m[1][1] + (D_801D2370[i].pos[2] - pos[2]) * mtx->m[1][2]) / 0x20000;
                    v[2] = ((D_801D2370[i].pos[0] - pos[0]) * mtx->m[2][0] + (D_801D2370[i].pos[1] - pos[1]) * mtx->m[2][1] + (D_801D2370[i].pos[2] - pos[2]) * mtx->m[2][2]) / 0x20000;
                    q->a.x = D_801D2370[i].pts[0].w * mtx->m[0][0] / 4096;
                    q->a.y = D_801D2370[i].pts[0].w * mtx->m[0][1] / 4096;
                    q->a.z = D_801D2370[i].pts[0].w * mtx->m[0][2] / 4096;
                    q->b.x = D_801D2370[i].pts[0].w * mtx->m[1][0] / 4096;
                    q->b.y = D_801D2370[i].pts[0].w * mtx->m[1][1] / 4096;
                    q->b.z = D_801D2370[i].pts[0].w * mtx->m[1][2] / 4096;
                    func_800151C0(mtx);
                    func_80015260(mtx, v);
                    func_80015234(mtx);
                    for (j = 0; j < D_801D2370[i].count - 1; j++) {
                        HALF(a)
                        HALF(b)
                    }
                }
            }
        }
    }
}


#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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
void *getScratchVecSlot();
s32 gfx_load_texture();
s32 loadRotMatrix();
s32 loadTransVector();
s32 setTransVector();
s32 projectQuad();
extern Vtx_67610 *gVtxCursor;
extern Cam_67610 *gCamera;
extern Gfx_67610 *gfxDlCursor;
extern Tex_67610 *spriteInfoTable[];
extern s32 maxQuadDepth;
extern Trail_67610 ropePool[];
extern s32 D_801DCFFC;
extern Scr_67610 *gProjOut;

#define SETVTX(i, tu, tv) \
    *(s16 *)gVtxCursor = gProjOut->v[i].x; \
    gVtxCursor->y = -gProjOut->v[i].y; \
    gVtxCursor->z = -gProjOut->v[i].z; \
    gVtxCursor->s = tu; \
    gVtxCursor->t = tv; \
    gVtxCursor->rg = rg; \
    gVtxCursor->ba = ba; \
    gVtxCursor++

#define HALF(c) \
    q->v[1].x = q->c.x + ropePool[i].pts[j].x / 32; \
    q->v[1].y = q->c.y + ropePool[i].pts[j].y / 32; \
    q->v[1].z = q->c.z + ropePool[i].pts[j].z / 32; \
    q->v[3].x = ropePool[i].pts[j].x / 32 - q->c.x; \
    q->v[3].y = ropePool[i].pts[j].y / 32 - q->c.y; \
    q->v[3].z = ropePool[i].pts[j].z / 32 - q->c.z; \
    q->v[0].x = q->c.x + ropePool[i].pts[j + 1].x / 32; \
    q->v[0].y = q->c.y + ropePool[i].pts[j + 1].y / 32; \
    q->v[0].z = q->c.z + ropePool[i].pts[j + 1].z / 32; \
    q->v[2].x = ropePool[i].pts[j + 1].x / 32 - q->c.x; \
    q->v[2].y = ropePool[i].pts[j + 1].y / 32 - q->c.y; \
    q->v[2].z = ropePool[i].pts[j + 1].z / 32 - q->c.z; \
    otz = projectQuad(&q->v[0], &q->v[1], &q->v[2], &q->v[3], gProjOut, &p, &flag); \
    if (otz > 40 && otz < maxQuadDepth \
        && (gProjOut->sxy[0].x <= 320 || gProjOut->sxy[1].x <= 320 || gProjOut->sxy[2].x <= 320 || gProjOut->sxy[3].x <= 320) \
        && (gProjOut->sxy[0].x >= 0 || gProjOut->sxy[1].x >= 0 || gProjOut->sxy[2].x >= 0 || gProjOut->sxy[3].x >= 0) \
        && (gProjOut->sxy[0].y <= 240 || gProjOut->sxy[1].y <= 240 || gProjOut->sxy[2].y <= 240 || gProjOut->sxy[3].y <= 240) \
        && (gProjOut->sxy[0].y >= 0 || gProjOut->sxy[1].y >= 0 || gProjOut->sxy[2].y >= 0 || gProjOut->sxy[3].y >= 0)) { \
        tex = spriteInfoTable[ropePool[i].tex]; \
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
            Gfx_67610 *g = gfxDlCursor++; \
            g->w0 = 0x0400103F; \
            g->w1 = (u32)gVtxCursor; \
        } \
        { \
            Gfx_67610 *g = gfxDlCursor++; \
            g->w0 = 0xB1040200; \
            g->w1 = 0x00060204; \
        } \
        SETVTX(0, u0, v0); \
        SETVTX(1, u1, v0); \
        SETVTX(2, u0, v1); \
        SETVTX(3, u1, v1); \
    }

/* Projects each visible rope into screen space and emits its textured quad segments into the display list. */ void drawRopeSegments(s32 *pos, Mtx_67610 *mtx) {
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

    q = getScratchVecSlot(0);
    rg = 0x2C80;
    ba = 0x80FF;
    lim = (D_801DCFFC * 5 / 16) * (D_801DCFFC * 5 / 16);
    for (i = 0; i < 8; i++) {
        if (ropePool[i].count != 0) {
            dist = ((ropePool[i].center[0] - gCamera->x) / 512) * ((ropePool[i].center[0] - gCamera->x) / 512);
            dist += ((ropePool[i].center[2] - gCamera->z) / 512) * ((ropePool[i].center[2] - gCamera->z) / 512);
            r = ropePool[i].radius;
            if (dist - (r / 16) * (r / 16) < lim) {
                v[0] = ((ropePool[i].center[0] - gCamera->x) * gCamera->m[0] + (ropePool[i].center[1] - gCamera->y) * gCamera->m[1] + (ropePool[i].center[2] - gCamera->z) * gCamera->m[2]) / 0x20000;
                v[1] = ((ropePool[i].center[0] - gCamera->x) * gCamera->m[3] + (ropePool[i].center[1] - gCamera->y) * gCamera->m[4] + (ropePool[i].center[2] - gCamera->z) * gCamera->m[5]) / 0x20000;
                v[2] = ((ropePool[i].center[0] - gCamera->x) * gCamera->m[6] + (ropePool[i].center[1] - gCamera->y) * gCamera->m[7] + (ropePool[i].center[2] - gCamera->z) * gCamera->m[8]) / 0x20000;
                rad = ropePool[i].radius;
                if (-rad < v[2] && abs(v[0]) - rad < v[2] && v[2] * 120 / 160 > abs(v[1]) - rad) {
                    v[0] = ((ropePool[i].pos[0] - pos[0]) * mtx->m[0][0] + (ropePool[i].pos[1] - pos[1]) * mtx->m[0][1] + (ropePool[i].pos[2] - pos[2]) * mtx->m[0][2]) / 0x20000;
                    v[1] = ((ropePool[i].pos[0] - pos[0]) * mtx->m[1][0] + (ropePool[i].pos[1] - pos[1]) * mtx->m[1][1] + (ropePool[i].pos[2] - pos[2]) * mtx->m[1][2]) / 0x20000;
                    v[2] = ((ropePool[i].pos[0] - pos[0]) * mtx->m[2][0] + (ropePool[i].pos[1] - pos[1]) * mtx->m[2][1] + (ropePool[i].pos[2] - pos[2]) * mtx->m[2][2]) / 0x20000;
                    q->a.x = ropePool[i].pts[0].w * mtx->m[0][0] / 4096;
                    q->a.y = ropePool[i].pts[0].w * mtx->m[0][1] / 4096;
                    q->a.z = ropePool[i].pts[0].w * mtx->m[0][2] / 4096;
                    q->b.x = ropePool[i].pts[0].w * mtx->m[1][0] / 4096;
                    q->b.y = ropePool[i].pts[0].w * mtx->m[1][1] / 4096;
                    q->b.z = ropePool[i].pts[0].w * mtx->m[1][2] / 4096;
                    loadRotMatrix(mtx);
                    setTransVector(mtx, v);
                    loadTransVector(mtx);
                    for (j = 0; j < ropePool[i].count - 1; j++) {
                        HALF(a)
                        HALF(b)
                    }
                }
            }
        }
    }
}


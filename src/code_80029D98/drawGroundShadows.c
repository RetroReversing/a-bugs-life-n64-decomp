#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_59E0;
typedef struct { s16 x, y, z, flag, s, t; u16 rg, ba; } Vtx_59E0;
typedef struct { s32 x, y, z, size; } Ent_59E0;
typedef struct { s16 vx, vy, vz, pad; } SVec_59E0;
typedef struct { s32 vx, vy, vz, pad; } Vec_59E0;
typedef struct { s16 m[3][3]; s32 t[3]; } Mtx_59E0;
typedef struct { s32 x, y, z; u8 padC[0x14]; Mtx_59E0 mtx; } Cam_59E0;
typedef struct { s16 x, y; } Sxy_59E0;
typedef struct { u8 pad0[0x18]; Sxy_59E0 s[4]; u16 x0, y0, z0, x1, y1, z1, x2, y2, z2, x3, y3, z3; } Scr_59E0;

void gfx_load_texture(s32, s32, s32, s32);
void setTransVector(Mtx_59E0 *, Vec_59E0 *);
void loadTransVector(Mtx_59E0 *);
s32 projectQuad(SVec_59E0 *, SVec_59E0 *, SVec_59E0 *, SVec_59E0 *, Scr_59E0 *, s32 *, s32 *);
s32 edgeCrossXZ(s32, s32, s32);
extern s16 D_80099350[][4];
extern Vtx_59E0 *gVtxCursor;
extern Cam_59E0 *gCamera;
extern Gfx_59E0 *gfxDlCursor;
extern s32 maxQuadDepth;
extern Scr_59E0 *gProjOut;
extern s16 gGroundShadowCount;
extern Ent_59E0 gGroundShadows[];

#define VTXREST(K, Y, Z, S, T) \
    vp[K].y = -(Y); vp[K].z = -(Z); \
    vp[K].s = (S); vp[K].t = (T); vp[K].rg = c; vp[K].ba = ba; \
    gVtxCursor = &vp[K + 1];

/* Projects each ground shadow quad onto the ground plane and appends the visible ones to the display list as shaded triangles. */ void drawGroundShadows(void) {
    Vec_59E0 pos;
    SVec_59E0 v[4];
    s32 p, flag;
    s32 i;
    s32 n;
    s32 col;
    s32 otz;
    Gfx_59E0 *vg;
    s32 alpha;

    gfx_load_texture(0x1D, 2, 0x1D, 2);
    n = 0x20;
    alpha = 0xA0;
    for (i = 0; i < gGroundShadowCount; i++) {
        pos.vx = ((gGroundShadows[i].x - gCamera->x) * gCamera->mtx.m[0][0] + (gGroundShadows[i].y - gCamera->y) * gCamera->mtx.m[0][1] + (gGroundShadows[i].z - gCamera->z) * gCamera->mtx.m[0][2]) / 0x20000;
        pos.vy = ((gGroundShadows[i].x - gCamera->x) * gCamera->mtx.m[1][0] + (gGroundShadows[i].y - gCamera->y) * gCamera->mtx.m[1][1] + (gGroundShadows[i].z - gCamera->z) * gCamera->mtx.m[1][2]) / 0x20000;
        pos.vz = ((gGroundShadows[i].x - gCamera->x) * gCamera->mtx.m[2][0] + (gGroundShadows[i].y - gCamera->y) * gCamera->mtx.m[2][1] + (gGroundShadows[i].z - gCamera->z) * gCamera->mtx.m[2][2]) / 0x20000;
        setTransVector(&gCamera->mtx, &pos);
        loadTransVector(&gCamera->mtx);
        col = 0x20;
        if (gGroundShadows[i].size > 0) {
            v[0].vy = v[1].vy = v[2].vy = v[3].vy = 0;
            v[0].vx = v[2].vx = v[0].vz = v[1].vz = -gGroundShadows[i].size;
            v[1].vx = v[3].vx = v[2].vz = v[3].vz = gGroundShadows[i].size;
        } else {
            v[0].vx = v[2].vx = v[0].vz = v[1].vz = gGroundShadows[i].size;
            v[1].vx = v[3].vx = v[2].vz = v[3].vz = -gGroundShadows[i].size;
            v[0].vy = 0;
            v[1].vy = D_80099350[i][0];
            v[2].vy = D_80099350[i][1];
            v[3].vy = D_80099350[i][2];
            col = D_80099350[i][3];
        }
        v[0].vy -= 0x20;
        v[1].vy -= 0x20;
        v[2].vy -= 0x20;
        v[3].vy -= 0x20;
        otz = projectQuad(&v[0], &v[2], &v[1], &v[3], gProjOut, &p, &flag);
        if (otz > 0 && otz < maxQuadDepth - 1) {
            if ((gProjOut->s[0].x <= 320 || gProjOut->s[1].x <= 320 || gProjOut->s[2].x <= 320 || gProjOut->s[3].x <= 320)
                && (gProjOut->s[0].x >= 0 || gProjOut->s[1].x >= 0 || gProjOut->s[2].x >= 0 || gProjOut->s[3].x >= 0)
                && (gProjOut->s[0].y <= 240 || gProjOut->s[1].y <= 240 || gProjOut->s[2].y <= 240 || gProjOut->s[3].y <= 240)
                && (gProjOut->s[0].y >= 0 || gProjOut->s[1].y >= 0 || gProjOut->s[2].y >= 0 || gProjOut->s[3].y >= 0)
                && edgeCrossXZ(*(s32 *)&gProjOut->s[0], *(s32 *)&gProjOut->s[1], *(s32 *)&gProjOut->s[2]) > 0) {
                u16 r = col;
                u16 g_ = col;
                u16 b = col;
                s32 c;
                s32 ba;
                Vtx_59E0 *vp;
                Scr_59E0 *sc;

                if (n == 0x20) {
                    vg = gfxDlCursor;
                    gfxDlCursor = vg + 1;
                    vg->w0 = 0x040081FF;
                    vg->w1 = (u32)gVtxCursor;
                    n = 0;
                }
                {
                    Gfx_59E0 *g = gfxDlCursor++;
                    g->w0 = ((((n * 2) & 0xFF) << 16) | ((((n + 1) * 2) & 0xFF) << 8) | (((n + 2) * 2) & 0xFF)) | 0xB1000000;
                    g->w1 = (((((n + 2) * 2) & 0xFF) << 16) | ((((n + 1) * 2) & 0xFF) << 8) | (((n + 3) * 2) & 0xFF));
                }
                *(s16 *)gVtxCursor = gProjOut->x0;
                sc = gProjOut;
                vp = gVtxCursor;
                c = col + (r << 8);
                ba = alpha + (r << 8);
                VTXREST(0, sc->y0, sc->z0, 0x100, 0)
                *(s16 *)&vp[1] = sc->x1;
                VTXREST(1, sc->y1, sc->z1, 0x100, 0x1F0)
                *(s16 *)&vp[2] = sc->x2;
                VTXREST(2, sc->y2, sc->z2, 0x2F0, 0)
                *(s16 *)&vp[3] = sc->x3;
                VTXREST(3, sc->y3, sc->z3, 0x2F0, 0x1F0)
                n += 4;
            }
        }
    }
    if (n < 0x20) {
        vg->w0 = ((u32)(((n) << 10) | (sizeof(Vtx_59E0) * (n) - 1)) & 0xFFFF) | 0x04000000;
        vg->w1 = (u32)&gVtxCursor[-n];
    }
    {
        Gfx_59E0 *g = gfxDlCursor++;
        g->w0 = 0xE7000000;
        g->w1 = 0;
    }
}


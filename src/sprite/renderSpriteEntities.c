#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_36BF0;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; s16 rg, ba; } Vtx_36BF0;
typedef struct { s16 vx, vy, vz, pad; } SVec_36BF0;
typedef struct { s32 vx, vy, vz, pad; } Vec_36BF0;
typedef struct { s16 m[3][3]; s32 t[3]; } Mtx_36BF0;
typedef struct { char pad0[0x10]; s32 pos[3]; s32 pad1C; Mtx_36BF0 view; Mtx_36BF0 view2; } Cam_36BF0;
typedef struct { s32 x, y, z; u8 type; u8 visible; s16 height; } Ent_36BF0;
typedef struct { u16 count; s16 type; } Header_36BF0;
typedef struct { u8 pad[2]; u8 w; u8 h; s16 id; s16 clut; u8 u; u8 v; } Tex_36BF0;
typedef struct { s16 x, y; } XY_36BF0;
typedef struct { s16 x, y, z; } XYZ_36BF0;
typedef struct { char pad0[0x18]; XY_36BF0 s[4]; XYZ_36BF0 p[4]; } Prim_36BF0;

void loadRotMatrix(Mtx_36BF0 *);
void loadTransVector(Mtx_36BF0 *);
void setTransVector(Mtx_36BF0 *, Vec_36BF0 *);
void gfx_load_texture(s16, s16, s32, s32);
void rotMatrixFromAngles(SVec_36BF0 *, Mtx_36BF0 *);
s32 projectQuad(SVec_36BF0 *, SVec_36BF0 *, SVec_36BF0 *, SVec_36BF0 *, Prim_36BF0 *, s32 *, s32 *);

extern Vtx_36BF0 *gVtxCursor;
extern Cam_36BF0 *gCamera;
extern Gfx_36BF0 *gfxDlCursor;
extern Tex_36BF0 *spriteInfoTable[];
extern u8 *pageSpecTable;
extern s32 maxQuadDepth;
extern s32 D_801DDC70;
extern Prim_36BF0 *gProjOut;

#define GFX(pkt, a, b) { Gfx_36BF0 *_g = (pkt); _g->w0 = (a); _g->w1 = (b); }
#define VTX_LOAD(pkt, v, n) GFX(pkt, 0x04000000 | ((((n) << 10) | (sizeof(Vtx_36BF0) * (n) - 1)) & 0xFFFF), (u32)(v))
#define TRI2(pkt, a, b, c, d, e, f) GFX(pkt, (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF)) | 0xB1000000, ((((d) * 2) & 0xFF) << 16) | ((((e) * 2) & 0xFF) << 8) | (((f) * 2) & 0xFF))

#define ONSCREEN(p) \
    ((p->s[0].x < 321 || p->s[1].x < 321 || p->s[2].x < 321 || p->s[3].x < 321) && \
     (p->s[0].x >= 0 || p->s[1].x >= 0 || p->s[2].x >= 0 || p->s[3].x >= 0) && \
     (p->s[0].y < 241 || p->s[1].y < 241 || p->s[2].y < 241 || p->s[3].y < 241) && \
     (p->s[0].y >= 0 || p->s[1].y >= 0 || p->s[2].y >= 0 || p->s[3].y >= 0))

#define FIRST_QUAD_REST(K, U, V) \
    vp[K].y = -sc->p[K].y; \
    vp[K].z = -sc->p[K].z; \
    vp[K].s = (U); \
    vp[K].t = (V); \
    vp[K].rg = 0x8080; \
    vp[K].ba = 0x802C; \
    gVtxCursor = &vp[K + 1];

#define SECOND_QUAD_REST(K, U, V) \
    vp[K].y = -sc->p[K].y; \
    vp[K].z = -sc->p[K].z; \
    vp[K].s = (U); \
    vp[K].t = (V); \
    vp[K].rg = 0x4040; \
    vp[K].ba = 0x40A0; \
    gVtxCursor = &vp[K + 1];

#define TRANSFORM(px, py, pz) \
    pos.vx = (((px) - gCamera->pos[0]) * gCamera->view.m[0][0] + ((py) - gCamera->pos[1]) * gCamera->view.m[0][1] + ((pz) - gCamera->pos[2]) * gCamera->view.m[0][2]) / 4096; \
    pos.vy = (((px) - gCamera->pos[0]) * gCamera->view.m[1][0] + ((py) - gCamera->pos[1]) * gCamera->view.m[1][1] + ((pz) - gCamera->pos[2]) * gCamera->view.m[1][2]) / 4096; \
    pos.vz = (((px) - gCamera->pos[0]) * gCamera->view.m[2][0] + ((py) - gCamera->pos[1]) * gCamera->view.m[2][1] + ((pz) - gCamera->pos[2]) * gCamera->view.m[2][2]) / 4096;

/* Projects the visible sprite entities from the page table, batches their textured quads into the display list, and draws a second pass of ground-shadow quads. */ void renderSpriteEntities(void) {
    u8 **__base_D_801C4A7C;
    u8 *table;
    Vec_36BF0 pos;
    SVec_36BF0 rot;
    SVec_36BF0 q[4];
    SVec_36BF0 w[4];
    Ent_36BF0 *list[80];
    s32 p;
    s32 flag;
    s32 range;
    u16 u0, u1, u2, u3, v0, v1, v2, v3;
    s32 count;
    s32 last;
    s32 n;
    s32 i;
    s32 z;
    Ent_36BF0 *e;
    Gfx_36BF0 *vgfx;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    last = -1;
    maxQuadDepth = D_801DDC70;
    rotMatrixFromAngles(&rot, &gCamera->view2);
    loadRotMatrix(&gCamera->view2);
    count = 0;
    q[0].vz = q[1].vz = q[2].vz = q[3].vz = 0;
    w[0].vy = w[1].vy = w[2].vy = w[3].vy = 0;
    q[0].vx = q[2].vx = q[0].vy = q[1].vy = -100;
    q[1].vx = q[3].vx = q[2].vy = q[3].vy = 100;
    w[0].vx = w[2].vx = w[0].vz = w[1].vz = -80;
    w[1].vx = w[3].vx = w[2].vz = w[3].vz = 80;
    range = (maxQuadDepth / 4) * (maxQuadDepth / 4);

    __base_D_801C4A7C = &pageSpecTable;
    table = *__base_D_801C4A7C;
    if (table != NULL) {
        n = 32;
        e = (Ent_36BF0 *)(table + sizeof(Header_36BF0));
        i = 0;
        if (i < *(u16 *)*(u8 * volatile *)__base_D_801C4A7C) {
            do {
                    e->visible = 0;
                    if (((e->x - gCamera->pos[0]) / 16) * ((e->x - gCamera->pos[0]) / 16) + ((e->z - gCamera->pos[2]) / 16) * ((e->z - gCamera->pos[2]) / 16) - 100 < range && e->y != 0x80000000) {
                        list[count] = e;
                        count++;
                        e->visible = 1;
                        TRANSFORM(e->x, e->y, e->z);
                        setTransVector(&gCamera->view, &pos);
                        loadTransVector(&gCamera->view);
                        z = projectQuad(&q[0], &q[1], &q[2], &q[3], gProjOut, &p, &flag);
                        if (z > 0 && z < maxQuadDepth && ONSCREEN(gProjOut)) {
                            Tex_36BF0 *tex;
                            u16 tpage;
                            s16 id;
                            s16 clut;

                            tex = spriteInfoTable[e->type];
                            if (i & 1) {
                                u0 = u2 = tex->u;
                                v0 = v1 = tex->v;
                                u1 = u3 = tex->u + tex->w;
                                v2 = v3 = tex->v + tex->h;
                                tpage = ((s16)v1 & 0xC0) / 16 + ((s16)u2 & 0xC0) / 64;
                            } else {
                                u1 = u3 = tex->u;
                                v0 = v1 = tex->v;
                                u0 = u2 = tex->u + tex->w;
                                v2 = v3 = tex->v + tex->h;
                                tpage = ((s16)v1 & 0xC0) / 16 + ((s16)u3 & 0xC0) / 64;
                            }
                            u0 = (u0 & 0x3F) * 16;
                            v0 = (v0 & 0x3F) * 16;
                            u1 = (u1 & 0x3F) * 16;
                            v1 = (v1 & 0x3F) * 16;
                            u2 = (u2 & 0x3F) * 16;
                            v2 = (v2 & 0x3F) * 16;
                            u3 = (u3 & 0x3F) * 16;
                            v3 = (v3 & 0x3F) * 16;
                            id = tex->id;
                            if (tex->clut != 0) {
                                clut = tex->clut;
                            } else {
                                clut = tpage + id * 16;
                            }
                            if (e->type != last) {
                                gfx_load_texture(id, tpage, clut >> 4, clut & 0xF);
                            }
                            last = e->type;
                            if (n == 32) {
                                vgfx = gfxDlCursor;
                                gfxDlCursor = vgfx + 1;
                                VTX_LOAD(vgfx, gVtxCursor, 32);
                                n = 0;
                            }
                            TRI2(gfxDlCursor++, n, n + 1, n + 2, n + 2, n + 1, n + 3);
                            {
                                Prim_36BF0 *sc;
                                Vtx_36BF0 *vp;

                                *(s16 *)gVtxCursor = gProjOut->p[0].x;
                                sc = gProjOut;
                                vp = gVtxCursor;
                                FIRST_QUAD_REST(0, u0, v0);
                                *(s16 *)&vp[1] = sc->p[1].x;
                                FIRST_QUAD_REST(1, u1, v1);
                                *(s16 *)&vp[2] = sc->p[2].x;
                                FIRST_QUAD_REST(2, u2, v2);
                                *(s16 *)&vp[3] = sc->p[3].x;
                                FIRST_QUAD_REST(3, u3, v3);
                            }
                            n += 4;
                        }
                    }
                e++;
                i++;
            } while (i < *(u16 *)*(u8 * volatile *)__base_D_801C4A7C);
        }
    }
    if (n <= 31) {
        VTX_LOAD(vgfx, &gVtxCursor[-n], n);
    }
    n = 32;
    GFX(gfxDlCursor++, 0xE7000000, 0);
    GFX(gfxDlCursor++, 0xB900031D, 0x504B50);
    GFX(gfxDlCursor++, 0xFC12180F, 0xFFFFFE38);
    u0 = u2 = 0x10;
    v0 = v1 = 0;
    u1 = u3 = 0x2E;
    v2 = v3 = 0x1E;
    u0 = (u0 & 0x3F) * 16;
    v0 = (v0 & 0x3F) * 16;
    u1 = (u1 & 0x3F) * 16;
    v1 = (v1 & 0x3F) * 16;
    u2 = (u2 & 0x3F) * 16;
    v2 = (v2 & 0x3F) * 16;
    u3 = (u3 & 0x3F) * 16;
    v3 = (v3 & 0x3F) * 16;
    gfx_load_texture(0x1D, 2, 0x1D, 2);
    vgfx = (Gfx_36BF0 *)gVtxCursor;
    loadRotMatrix(&gCamera->view);

    for (i = 0; i < count; i++) {
        e = list[i];
        TRANSFORM(e->x, e->height, e->z);
        pos.vy -= 32;
        setTransVector(&gCamera->view, &pos);
        loadTransVector(&gCamera->view);
        z = projectQuad(&w[0], &w[1], &w[2], &w[3], gProjOut, &p, &flag);
        if (z >= 10 && z < maxQuadDepth && ONSCREEN(gProjOut)) {
            if (n == 32) {
                vgfx = gfxDlCursor;
                gfxDlCursor = vgfx + 1;
                VTX_LOAD(vgfx, gVtxCursor, 32);
                n = 0;
            }
            TRI2(gfxDlCursor++, n, n + 1, n + 2, n + 2, n + 1, n + 3);
            {
                Prim_36BF0 *sc;
                Vtx_36BF0 *vp;

                *(s16 *)gVtxCursor = gProjOut->p[0].x;
                sc = gProjOut;
                vp = gVtxCursor;
                SECOND_QUAD_REST(0, u0, v0);
                *(s16 *)&vp[1] = sc->p[1].x;
                SECOND_QUAD_REST(1, u1, v1);
                *(s16 *)&vp[2] = sc->p[2].x;
                SECOND_QUAD_REST(2, u2, v2);
                *(s16 *)&vp[3] = sc->p[3].x;
                SECOND_QUAD_REST(3, u3, v3);
            }
            n += 4;
        }
    }
    if (n <= 31) {
        VTX_LOAD(vgfx, &gVtxCursor[-n], n);
    }
    GFX(gfxDlCursor++, 0xE7000000, 0);
}


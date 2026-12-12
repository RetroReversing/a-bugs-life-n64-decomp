#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y; } DVec;
typedef struct { s16 x, y, z; } Vec3;
typedef struct {
    char pad0[0x18];
    DVec sxy[4];
    Vec3 v[4];
} Proj;
typedef struct { s16 x, y, z; u8 u, v; } PVert;
typedef struct {
    u8 r0, g0, b0, code;
    PVert vert[4];
    u8 r1, g1, b1, p1;
    u8 r2, g2, b2, p2;
    u8 r3, g3, b3, page;
} Prim;
typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    s16 rg;
    s16 ba;
} OVtx;
typedef struct { u32 w0, w1; } GfxW;
typedef struct { char pad[0x20]; Prim *prims; } Obj;
extern s32 D_800927C0;
extern OVtx *D_8009B804;
extern GfxW *D_801BE558;
extern s32 D_801C55B0;
extern Proj *D_801EA27C;
s32 func_80015BDC();
s32 func_80063BA0();
void gfx_load_texture();

#define SETVTX(i, tu, tv, r, g, b) \
    *(s16 *)D_8009B804 = D_801EA27C->v[i].x; \
    D_8009B804->ob[1] = -D_801EA27C->v[i].y; \
    D_8009B804->ob[2] = -D_801EA27C->v[i].z; \
    D_8009B804->tc[0] = tu; \
    D_8009B804->tc[1] = tv; \
    { s32 c = r << 8; D_8009B804->rg = c + g; } \
    { s32 c = b << 8; D_8009B804->ba = c + 0x80; } \
    D_8009B804++

void func_8005CB8C(Obj *obj, s32 sr, s32 sg, s32 sb) {
    Prim *p, *q;
    s32 sp20;
    s32 sp24;
    s16 u0, v0, u1, v1, u3, v3, u2, v2;
    s32 maxY;
    s32 minY;
    s32 otz;
    s32 more;

    if (D_800927C0 < 0) {
        maxY = 0xF0;
        minY = -D_800927C0;
    } else {
        maxY = D_800927C0;
        minY = 0;
    }
    p = obj->prims;
    do {
        while (p->code != 0) {
            q = p;
            if ((p->code & 0x7C) == 0x3C) {

                otz = func_80015BDC(&p->vert[0], &p->vert[1], &p->vert[3], &p->vert[2], D_801EA27C, &sp20, &sp24);
                if ((D_801EA27C->sxy[0].x <= 320 || D_801EA27C->sxy[1].x <= 320 || D_801EA27C->sxy[2].x <= 320 || D_801EA27C->sxy[3].x <= 320)
                    && (D_801EA27C->sxy[0].x >= 0 || D_801EA27C->sxy[1].x >= 0 || D_801EA27C->sxy[2].x >= 0 || D_801EA27C->sxy[3].x >= 0)
                    && (D_801EA27C->sxy[0].y <= maxY || D_801EA27C->sxy[1].y <= maxY || D_801EA27C->sxy[2].y <= maxY || D_801EA27C->sxy[3].y <= maxY)
                    && (D_801EA27C->sxy[0].y >= minY || D_801EA27C->sxy[1].y >= minY || D_801EA27C->sxy[2].y >= minY || D_801EA27C->sxy[3].y >= minY)
                    && (func_80063BA0(*(s32 *)&D_801EA27C->sxy[0], *(s32 *)&D_801EA27C->sxy[1], *(s32 *)&D_801EA27C->sxy[2]) > 0
                        || func_80063BA0(*(s32 *)&D_801EA27C->sxy[1], *(s32 *)&D_801EA27C->sxy[3], *(s32 *)&D_801EA27C->sxy[2]) > 0
                        || (q->page & 0x80))
                    && otz > 0 && otz < D_801C55B0) {
                    s16 cr0, cg0, cb0, cr1, cg1, cb1, cr2, cg2, cb2, cr3, cg3, cb3;
                    s16 page;
                    s16 tile;

                    u0 = p->vert[0].u;
                    v0 = p->vert[0].v;
                    u1 = p->vert[1].u;
                    v1 = p->vert[1].v;
                    u3 = p->vert[3].u;
                    v3 = p->vert[3].v;
                    u2 = p->vert[2].u;
                    v2 = p->vert[2].v;
                    page = p->page & 0x1F;
                    tile = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;
                    u0 = (u0 & 0x3F) << 4;
                    v0 = (v0 & 0x3F) << 4;
                    u1 = (u1 & 0x3F) << 4;
                    v1 = (v1 & 0x3F) << 4;
                    u3 = (u3 & 0x3F) << 4;
                    v3 = (v3 & 0x3F) << 4;
                    u2 = (u2 & 0x3F) << 4;
                    v2 = (v2 & 0x3F) << 4;

                    cr0 = p->r0;
                    cg0 = p->g0;
                    cb0 = p->b0;
                    cr1 = p->r1;
                    cg1 = p->g1;
                    cb1 = p->b1;
                    cr3 = p->r3;
                    cg3 = p->g3;
                    cb3 = p->b3;
                    cr2 = p->r2;
                    cg2 = p->g2;
                    cb2 = p->b2;
                    cr0 = cr0 * sr / 4096;
                    if (cr0 > 255) cr0 = 255;
                    cg0 = cg0 * sg / 4096;
                    if (cg0 > 255) cg0 = 255;
                    cb0 = cb0 * sb / 4096;
                    if (cb0 > 255) cb0 = 255;
                    cr1 = cr1 * sr / 4096;
                    if (cr1 > 255) cr1 = 255;
                    cg1 = cg1 * sg / 4096;
                    if (cg1 > 255) cg1 = 255;
                    cb1 = cb1 * sb / 4096;
                    if (cb1 > 255) cb1 = 255;
                    cr3 = cr3 * sr / 4096;
                    if (cr3 > 255) cr3 = 255;
                    cg3 = cg3 * sg / 4096;
                    if (cg3 > 255) cg3 = 255;
                    cb3 = cb3 * sb / 4096;
                    if (cb3 > 255) cb3 = 255;
                    cr2 = cr2 * sr / 4096;
                    if (cr2 > 255) cr2 = 255;
                    cg2 = cg2 * sg / 4096;
                    if (cg2 > 255) cg2 = 255;
                    cb2 = cb2 * sb / 4096;
                    if (cb2 > 255) cb2 = 255;

                    gfx_load_texture(page, tile, page, tile);

                    {
                        GfxW *g = D_801BE558++;
                        g->w0 = 0x0400103F;
                        g->w1 = (u32)D_8009B804;
                    }
                    {
                        GfxW *g = D_801BE558++;
                        g->w0 = 0xB1040200;
                        g->w1 = 0x00060204;
                    }

                    SETVTX(0, u0, v0, cr0, cg0, cb0);
                    SETVTX(1, u1, v1, cr1, cg1, cb1);
                    SETVTX(2, u3, v3, cr3, cg3, cb3);
                    SETVTX(3, u2, v2, cr2, cg2, cb2);
                }
                p++;
                q = p;
            }
        }
        more = *(s16 *)p;
        p = (Prim *)((u8 *)p + 4);
    } while (more == 1);
}


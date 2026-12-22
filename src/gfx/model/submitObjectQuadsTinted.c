#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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
extern OVtx *gVtxCursor;
extern GfxW *gfxDlCursor;
extern s32 maxQuadDepth;
extern Proj *gProjOut;
s32 projectQuad();
s32 edgeCrossXZ();
void gfx_load_texture();

#define SETVTX(i, tu, tv, r, g, b) \
    *(s16 *)gVtxCursor = gProjOut->v[i].x; \
    gVtxCursor->ob[1] = -gProjOut->v[i].y; \
    gVtxCursor->ob[2] = -gProjOut->v[i].z; \
    gVtxCursor->tc[0] = tu; \
    gVtxCursor->tc[1] = tv; \
    { s32 c = r << 8; gVtxCursor->rg = c + g; } \
    { s32 c = b << 8; gVtxCursor->ba = c + 0x80; } \
    gVtxCursor++

/* Same as submitObjectQuads, but scales each vertex colour by the tint (tintR/G/B, in 1/4096 units)
 * and loads the quad's texture before emitting its vertices. */
void submitObjectQuadsTinted(Obj *obj, s32 tintR, s32 tintG, s32 tintB) {
    Prim *prim, *lastPrim;
    s32 sp20;
    s32 sp24;
    s16 u0, v0, u1, v1, u3, v3, u2, v2;
    s32 screenMaxY;
    s32 screenMinY;
    s32 depth;
    s32 nextType;

    if (D_800927C0 < 0) {
        screenMaxY = 0xF0;
        screenMinY = -D_800927C0;
    } else {
        screenMaxY = D_800927C0;
        screenMinY = 0;
    }
    prim = obj->prims;
    do {
        while (prim->code != 0) {
            lastPrim = prim;
            if ((prim->code & 0x7C) == 0x3C) {

                depth = projectQuad(&prim->vert[0], &prim->vert[1], &prim->vert[3], &prim->vert[2], gProjOut, &sp20, &sp24);
                if ((gProjOut->sxy[0].x <= 320 || gProjOut->sxy[1].x <= 320 || gProjOut->sxy[2].x <= 320 || gProjOut->sxy[3].x <= 320)
                    && (gProjOut->sxy[0].x >= 0 || gProjOut->sxy[1].x >= 0 || gProjOut->sxy[2].x >= 0 || gProjOut->sxy[3].x >= 0)
                    && (gProjOut->sxy[0].y <= screenMaxY || gProjOut->sxy[1].y <= screenMaxY || gProjOut->sxy[2].y <= screenMaxY || gProjOut->sxy[3].y <= screenMaxY)
                    && (gProjOut->sxy[0].y >= screenMinY || gProjOut->sxy[1].y >= screenMinY || gProjOut->sxy[2].y >= screenMinY || gProjOut->sxy[3].y >= screenMinY)
                    && (edgeCrossXZ(*(s32 *)&gProjOut->sxy[0], *(s32 *)&gProjOut->sxy[1], *(s32 *)&gProjOut->sxy[2]) > 0
                        || edgeCrossXZ(*(s32 *)&gProjOut->sxy[1], *(s32 *)&gProjOut->sxy[3], *(s32 *)&gProjOut->sxy[2]) > 0
                        || (lastPrim->page & 0x80))
                    && depth > 0 && depth < maxQuadDepth) {
                    s16 cr0, cg0, cb0, cr1, cg1, cb1, cr2, cg2, cb2, cr3, cg3, cb3;
                    s16 page;
                    s16 tile;

                    u0 = prim->vert[0].u;
                    v0 = prim->vert[0].v;
                    u1 = prim->vert[1].u;
                    v1 = prim->vert[1].v;
                    u3 = prim->vert[3].u;
                    v3 = prim->vert[3].v;
                    u2 = prim->vert[2].u;
                    v2 = prim->vert[2].v;
                    page = prim->page & 0x1F;
                    tile = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;
                    u0 = (u0 & 0x3F) << 4;
                    v0 = (v0 & 0x3F) << 4;
                    u1 = (u1 & 0x3F) << 4;
                    v1 = (v1 & 0x3F) << 4;
                    u3 = (u3 & 0x3F) << 4;
                    v3 = (v3 & 0x3F) << 4;
                    u2 = (u2 & 0x3F) << 4;
                    v2 = (v2 & 0x3F) << 4;

                    cr0 = prim->r0;
                    cg0 = prim->g0;
                    cb0 = prim->b0;
                    cr1 = prim->r1;
                    cg1 = prim->g1;
                    cb1 = prim->b1;
                    cr3 = prim->r3;
                    cg3 = prim->g3;
                    cb3 = prim->b3;
                    cr2 = prim->r2;
                    cg2 = prim->g2;
                    cb2 = prim->b2;
                    cr0 = cr0 * tintR / 4096;
                    if (cr0 > 255) cr0 = 255;
                    cg0 = cg0 * tintG / 4096;
                    if (cg0 > 255) cg0 = 255;
                    cb0 = cb0 * tintB / 4096;
                    if (cb0 > 255) cb0 = 255;
                    cr1 = cr1 * tintR / 4096;
                    if (cr1 > 255) cr1 = 255;
                    cg1 = cg1 * tintG / 4096;
                    if (cg1 > 255) cg1 = 255;
                    cb1 = cb1 * tintB / 4096;
                    if (cb1 > 255) cb1 = 255;
                    cr3 = cr3 * tintR / 4096;
                    if (cr3 > 255) cr3 = 255;
                    cg3 = cg3 * tintG / 4096;
                    if (cg3 > 255) cg3 = 255;
                    cb3 = cb3 * tintB / 4096;
                    if (cb3 > 255) cb3 = 255;
                    cr2 = cr2 * tintR / 4096;
                    if (cr2 > 255) cr2 = 255;
                    cg2 = cg2 * tintG / 4096;
                    if (cg2 > 255) cg2 = 255;
                    cb2 = cb2 * tintB / 4096;
                    if (cb2 > 255) cb2 = 255;

                    gfx_load_texture(page, tile, page, tile);

                    {
                        GfxW *g = gfxDlCursor++;
                        g->w0 = 0x0400103F;
                        g->w1 = (u32)gVtxCursor;
                    }
                    {
                        GfxW *g = gfxDlCursor++;
                        g->w0 = 0xB1040200;
                        g->w1 = 0x00060204;
                    }

                    SETVTX(0, u0, v0, cr0, cg0, cb0);
                    SETVTX(1, u1, v1, cr1, cg1, cb1);
                    SETVTX(2, u3, v3, cr3, cg3, cb3);
                    SETVTX(3, u2, v2, cr2, cg2, cb2);
                }
                prim++;
                lastPrim = prim;
            }
        }
        nextType = *(s16 *)prim;
        prim = (Prim *)((u8 *)prim + 4);
    } while (nextType == 1);
}


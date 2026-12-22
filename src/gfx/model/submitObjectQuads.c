#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_5C3F0;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; s16 rg, ba; } Vtx_5C3F0;
typedef struct { s16 x, y, z; u8 u, v; } Pt_5C3F0;
typedef struct {
    u8 r0, g0, b0, code;
    Pt_5C3F0 p0, p1, p3, p2;
    u8 r1, g1, b1, pad1;
    u8 r3, g3, b3, pad3;
    u8 r2, g2, b2, flags;
} Prim_5C3F0;
typedef struct { s16 x, y; } Sxy_5C3F0;
typedef struct { s16 x, y, z; } Xyz_5C3F0;
typedef struct { u8 pad[0x18]; Sxy_5C3F0 sxy[4]; Xyz_5C3F0 v[4]; } Scr_5C3F0;
typedef struct { Gfx_5C3F0 *dl; s32 count; } Bucket_5C3F0;
typedef struct { u8 pad[0x20]; u8 *prims; } Obj_5C3F0;

s32 projectQuad(Pt_5C3F0 *, Pt_5C3F0 *, Pt_5C3F0 *, Pt_5C3F0 *, Scr_5C3F0 *, s32 *, s32 *);
s32 edgeCrossXZ(s32, s32, s32);
extern s32 D_80092354;
extern s32 gFrameQuadCount;
extern s32 D_800927C0;
extern s16 gLastTexturePage;
extern Gfx_5C3F0 *gGfxReserveEnd;
extern Bucket_5C3F0 gTpageBuckets[];
extern Vtx_5C3F0 *gVtxCursor;
extern u8 *D_8009C0A0;
extern u16 *gClutTpageOffset;
extern s32 gStripVertCount;
extern s32 maxQuadDepth;
extern Vtx_5C3F0 *gLastQuadVtx;
extern Gfx_5C3F0 *gLastQuadGfx;
extern Scr_5C3F0 *gProjOut;

#define CMD(pkt, a, b) { Gfx_5C3F0 *_g = (Gfx_5C3F0 *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define TRI2(pkt, a, b, c, d, e, f) CMD(pkt, 0xB1000000 | (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF)), ((((d) * 2) & 0xFF) << 16) | ((((e) * 2) & 0xFF) << 8) | (((f) * 2) & 0xFF))
#define VTX(pkt, v, n) CMD(pkt, ((((n) << 10) | ((n) * 16 - 1)) & 0xFFFF) | 0x04000000, v)
#define SXY(i) (*(s32 *)&gProjOut->sxy[i])

/* Walks a linked list of primitives in an object, projects each visible textured quad, and appends its vertices and draw commands to the current texture bucket. */ /* Walks a linked list of primitives in an object, projects each visible textured quad, and appends its vertices and draw commands to the current texture bucket. */ void submitObjectQuads(Obj_5C3F0 *obj) {
    s32 screenMaxY;
    s32 screenMinY;
    Prim_5C3F0 *prim;
    s32 depth;
    s32 sp20;
    s32 sp24;
    s32 nextType;
    s32 v3;

    if (D_800927C0 < 0) {
        screenMaxY = 0xF0;
        screenMinY = -D_800927C0;
    } else {
        screenMaxY = D_800927C0;
        screenMinY = 0;
    }
    prim = (Prim_5C3F0 *)obj->prims;
    loop_0: {
        while (prim->code != 0) {
            v3 = (s32)prim;
            if ((prim->code & 0x7C) == 0x3C) {
                depth = projectQuad(&prim->p0, &prim->p1, &prim->p2, &prim->p3, gProjOut, &sp20, &sp24);
                if ((gProjOut->sxy[0].x <= 0x140 || gProjOut->sxy[1].x <= 0x140 || gProjOut->sxy[2].x <= 0x140 || gProjOut->sxy[3].x <= 0x140)
                    && (gProjOut->sxy[0].x >= 0 || gProjOut->sxy[1].x >= 0 || gProjOut->sxy[2].x >= 0 || gProjOut->sxy[3].x >= 0)
                    && (gProjOut->sxy[0].y <= screenMaxY || gProjOut->sxy[1].y <= screenMaxY || gProjOut->sxy[2].y <= screenMaxY || gProjOut->sxy[3].y <= screenMaxY)
                    && (gProjOut->sxy[0].y >= screenMinY || gProjOut->sxy[1].y >= screenMinY || gProjOut->sxy[2].y >= screenMinY || gProjOut->sxy[3].y >= screenMinY)
                    && (edgeCrossXZ(SXY(0), SXY(1), SXY(2)) > 0 || edgeCrossXZ(SXY(1), SXY(3), SXY(2)) > 0 || ({ s32 f; do { f = ((Prim_5C3F0 *)v3)->flags & 0x80; } while (0); f; }))
                    && depth > 0 && depth < maxQuadDepth) {
                    s32 u0, v0, u1, v1, u2, v2, u3;
                    u16 texPage;
                    s16 blendMode;
                    u8 alpha;
                    s16 bucket;
                    u16 r0, g0, b0, r1, g1, b1, r2, g2, b2, r3, g3, b3;
                    Gfx_5C3F0 *cmd;
                    s32 vtxBase;

                    u0 = prim->p0.u;
                    v0 = prim->p0.v;
                    u1 = prim->p1.u;
                    v1 = prim->p1.v;
                    u2 = prim->p2.u;
                    v2 = prim->p2.v;
                    u3 = prim->p3.u;
                    v3 = prim->p3.v;
                    texPage = prim->flags & 0x1F;
                    blendMode = prim->flags & 0x60;
                    bucket = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;
                    u0 = (u0 & 0x3F) << 4;
                    v0 = (v0 & 0x3F) << 4;
                    u1 = (u1 & 0x3F) << 4;
                    v1 = (v1 & 0x3F) << 4;
                    u2 = (u2 & 0x3F) << 4;
                    v2 = (v2 & 0x3F) << 4;
                    u3 = (u3 & 0x3F) << 4;
                    v3 = (v3 & 0x3F) << 4;
                    bucket += gClutTpageOffset[texPage];
                    r0 = prim->r0;
                    g0 = prim->g0;
                    b0 = prim->b0;
                    r1 = prim->r1;
                    g1 = prim->g1;
                    b1 = prim->b1;
                    r2 = prim->r2;
                    g2 = prim->g2;
                    b2 = prim->b2;
                    r3 = prim->r3;
                    g3 = prim->g3;
                    b3 = prim->b3;
                    if (depth > maxQuadDepth - 0xA0 || blendMode != 0x60) {
                        bucket += D_80092354;
                    }
                    do { if (depth > maxQuadDepth - 0xA0) {
                        s32 k = depth + 0x1000;
                        alpha = D_8009C0A0[k - maxQuadDepth];
                        if (blendMode != 0x60) {
                            alpha >>= 1;
                        }
                    } else {
                        if (blendMode != 0x60) {
                            alpha = 0xB0;
                        }
                    } } while (0);
                    if (gTpageBuckets[bucket].count < 2) {
                        cmd = gGfxReserveEnd - 1;
                        gTpageBuckets[bucket].count = 0x10;
                        gGfxReserveEnd -= 0x11;
                        if (gTpageBuckets[bucket].dl != 0) {
                            CMD(cmd--, 0x06010000, gTpageBuckets[bucket].dl + 1);
                        } else {
                            CMD(cmd--, 0xB8000000, 0);
                        }
                    } else {
                        cmd = gTpageBuckets[bucket].dl;
                    }
                    if (bucket == gLastTexturePage && gStripVertCount < 0x1D) {
                        vtxBase = gStripVertCount;
                        TRI2(gLastQuadGfx, vtxBase + 2, vtxBase + 1, vtxBase, vtxBase + 3, vtxBase + 1, vtxBase + 2);
                        gLastQuadGfx = cmd;
                        VTX(cmd--, gLastQuadVtx, vtxBase + 4);
                        gStripVertCount = vtxBase + 4;
                        gTpageBuckets[bucket].dl = cmd;
                        gTpageBuckets[bucket].count -= 1;
                    } else {
                        CMD(cmd--, 0xB1040200, 0x00060204);
                        gLastQuadGfx = cmd;
                        VTX(cmd--, gVtxCursor, 4);
                        gLastTexturePage = bucket;
                        gStripVertCount = 4;
                        gTpageBuckets[bucket].dl = cmd;
                        gLastQuadVtx = gVtxCursor;
                        gTpageBuckets[bucket].count -= 2;
                    }
                    gFrameQuadCount++;
                    *(s16 *)gVtxCursor = gProjOut->v[0].x;
                    gVtxCursor->y = -gProjOut->v[0].y;
                    gVtxCursor->z = -gProjOut->v[0].z;
                    gVtxCursor->s = u0;
                    gVtxCursor->t = v0;
                    gVtxCursor->rg = (r0 << 8) + g0;
                    gVtxCursor->ba = (b0 << 8) + alpha;
                    gVtxCursor++;
                    *(s16 *)gVtxCursor = gProjOut->v[1].x;
                    gVtxCursor->y = -gProjOut->v[1].y;
                    gVtxCursor->z = -gProjOut->v[1].z;
                    gVtxCursor->s = u1;
                    gVtxCursor->t = v1;
                    gVtxCursor->rg = (r1 << 8) + g1;
                    gVtxCursor->ba = (b1 << 8) + alpha;
                    gVtxCursor++;
                    *(s16 *)gVtxCursor = gProjOut->v[2].x;
                    gVtxCursor->y = -gProjOut->v[2].y;
                    gVtxCursor->z = -gProjOut->v[2].z;
                    gVtxCursor->s = u2;
                    gVtxCursor->t = v2;
                    gVtxCursor->rg = (r2 << 8) + g2;
                    gVtxCursor->ba = (b2 << 8) + alpha;
                    gVtxCursor++;
                    *(s16 *)gVtxCursor = gProjOut->v[3].x;
                    gVtxCursor->y = -gProjOut->v[3].y;
                    gVtxCursor->z = -gProjOut->v[3].z;
                    gVtxCursor->s = u3;
                    gVtxCursor->t = v3;
                    gVtxCursor->rg = (r3 << 8) + g3;
                    gVtxCursor->ba = (b3 << 8) + alpha;
                    gVtxCursor++;
                }
                prim++;
            }
        }
        nextType = *(s16 *)prim;
        prim = (Prim_5C3F0 *)((u8 *)prim + 4);
    } if (nextType == 1) { goto loop_0; }
}


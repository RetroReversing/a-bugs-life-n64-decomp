#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef union { GfxW words; long long force_structure_alignment; } Gfx;
typedef struct { Gfx *head; s32 count; } BucketE;
typedef struct { s16 x, y, z, p; } SV;
typedef struct { s16 x, y, z; u8 u, v; } QPt;
typedef struct {
    u8 c0[4];
    QPt v[3];
    u8 c1[4];
    u8 c2[4];
} Tri;
typedef struct {
    u8 c0[4];
    QPt v[4];
    u8 c1[4];
    u8 c2[4];
    u8 c3[4];
} Quad;
typedef union { Tri t; Quad q; } Prim;
typedef struct { s16 count; s16 pad; SV v[1]; } Nrm;
typedef struct { s16 pad; s16 x, y, z, sx, sy; } Dst;
typedef struct { s16 r, g, b, p; } Lit;
typedef struct { u8 u, v; } UV;
typedef struct { UV uv[4]; } EnvW;
typedef struct { char pad[0x84]; s32 unk84; } Cam;
typedef struct {
    /* 0x00 */ char pad0[0xC];
    /* 0x0C */ Nrm *unkC;
    /* 0x10 */ char pad10[0x10];
    /* 0x20 */ u8 *unk20;
    /* 0x24 */ char pad24[6];
    /* 0x2A */ s16 lx, ly, lz;
    /* 0x30 */ char pad30[0x18];
    /* 0x48 */ s32 px, py, pz;
} Model;

void *getScratchVecSlot(s32);
void normalizeVec3Fixed(s32 *, s32 *);
s32 func_80062F20(s32, s32, s32, void *);
s32 func_80063360(void *);
s32 edgeCrossXZ(s32, s32, s32);
extern u8 D_80091F28[];
extern s32 D_80092354;
extern s32 gFrameQuadCount;
extern s32 D_800927C0;
extern s16 gLastTexturePage;
extern Gfx *gGfxReserveEnd;
extern BucketE gTpageBuckets[];
extern s16 *gVtxCursor;
extern Cam *gCamera;
extern u8 *D_8009C0A0;
extern u16 *gClutTpageOffset;
extern s32 gStripVertCount;
extern Lit D_801BEBA0[];
extern s32 D_801C4A94;
extern s32 maxQuadDepth;
extern s32 projectionMatrix[4][4];
extern s32 gLastQuadVtx;
extern Gfx *gLastQuadGfx;
extern s32 D_801EA274;
extern EnvW *gProjOut;
extern Dst *triVertex0;
extern Dst *triVertex1;
extern Dst *triVertex2;
extern Dst *D_801ECDD8;

#define V3(a, b, c) (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF))
#define GW(g, a, b) do { Gfx *_g = (g); _g->words.w0 = (a); _g->words.w1 = (b); } while (0)
#define GWB(g, a, b) { Gfx *_g = (g); _g->words.w0 = (a); _g->words.w1 = (b); }
#define SXY(d) (*(s32 *)&(d)->sx)

#define CLAMP(c) if ((c) >= 0x100) { (c) = 0xFF; }
#define SC(c, k) (c) = ((c) * (k)) / 4096; CLAMP(c)

#define LIGHT(I) \
    if (flags[I] == 0) {                                                                      \
        vec[0] = (nv[I].x * obj->lx + nv[I].y * obj->ly + nv[I].z * obj->lz) / 4096 - 0xA8C;       \
        if (vec[0] < 0) {                                                                          \
            vec[0] = 0;                                                                            \
        }                                                                                          \
        vec[0] *= scale;                                                                           \
        vec[1] = vec[0] * g / 65536 + 0x1000;                                                      \
        vec[2] = vec[0] * b / 65536 + 0x1000;                                                      \
        vec[0] = vec[0] * r / 65536 + 0x1000;                                                      \
        lit[I].r = vec[0];                                                                  \
        lg[(I) * 4] = vec[1];                                                                  \
        lb[(I) * 4] = vec[2];                                                                  \
        flags[I] = 1;                                                                         \
    }

#define LCOL(I, c, rr, gg, bb)          \
    LIGHT(I)                            \
    rr = (c)[0];                        \
    gg = (c)[1];                        \
    bb = (c)[2];                        \
    SC(rr, lit[I].r)             \
    SC(gg, lg[(I) * 4])             \
    SC(bb, lb[(I) * 4])

#define ENV(I, k, Y)                                                                                             \
    if (flags[I] == 0) {                                                                                   \
        loc0 = nv[I];                                                                                           \
        loc1.x = (projectionMatrix[0][0] * loc0.x + projectionMatrix[0][1] * loc0.y + projectionMatrix[0][2] * loc0.z) / 4096 + projectionMatrix[3][0]; \
        loc1.y = (projectionMatrix[1][0] * loc0.x + projectionMatrix[1][1] * loc0.y + projectionMatrix[1][2] * loc0.z) / 4096 + projectionMatrix[3][1]; \
        loc1.z = (projectionMatrix[2][0] * loc0.x + projectionMatrix[2][1] * loc0.y + projectionMatrix[2][2] * loc0.z) / 4096 + projectionMatrix[3][2]; \
        loc0 = loc1;                                                                                            \
        vec[0] = loc0.x;                                                                                        \
        vec[1] = loc0.y;                                                                                        \
        vec[2] = loc0.z;                                                                                        \
        dist = ((loc0.z - obj->pz + 0x1068) << 1) / 4 + 0x200;                                                   \
        if (dist == 0) {                                                                                        \
            k0 = 0;                                                                                             \
        } else {                                                                                                \
            k0 = 0x80 - 0x10000 / dist;                                                                         \
            if (k0 <= 0) {                                                                                       \
                k0 = 0;                                                                                         \
            }                                                                                                   \
        }                                                                                                       \
        gCamera->unk84 = k0;                                                                                 \
        vec[2] = 0;                                                                                             \
        vec[0] -= obj->px;                                                                                      \
        vec[1] -= obj->Y;                                                                                      \
        normalizeVec3Fixed(vec, vec);                                                                                \
        gProjOut->uv[k].u = (gCamera->unk84 * vec[0] / 8192 + 0x40) / 2;                                   \
        gProjOut->uv[k].v = (gCamera->unk84 * vec[1] / 8192 + 0x40) / 2;                                   \
        ((u16 *)lit)[I] = *(u16 *)&gProjOut->uv[k];                                                    \
        flags[I] = 1;                                                                                      \
    } else {                                                                                                    \
        *(u16 *)&gProjOut->uv[k] = ((u16 *)lit)[I];                                                    \
    }

#define PUTV(V, uu, vv, rr, gg, bb, aa) \
    gVtxCursor[0] = (V)->x;              \
    gVtxCursor[1] = -(V)->y;             \
    gVtxCursor[2] = -(V)->z;             \
    gVtxCursor[4] = (uu);                \
    gVtxCursor[5] = (vv);                \
    gVtxCursor[6] = (gg) + (rr) * 256;  \
    gVtxCursor[7] = (bb) * 256 + (aa);  \
    gVtxCursor += 8;

#define TPLAIN          \
    r0 = p->t.c0[0];      \
    g0 = p->t.c0[1];      \
    b0 = p->t.c0[2];      \
    r1 = p->t.c1[0];      \
    g1 = p->t.c1[1];      \
    b1 = p->t.c1[2];      \
    r2 = p->t.c2[0];      \
    g2 = p->t.c2[1];      \
    b2 = p->t.c2[2];

#define QPLAIN          \
    r0 = p->q.c0[0];      \
    g0 = p->q.c0[1];      \
    b0 = p->q.c0[2];      \
    r1 = p->q.c1[0];      \
    g1 = p->q.c1[1];      \
    b1 = p->q.c1[2];      \
    r2 = p->q.c3[0];      \
    g2 = p->q.c3[1];      \
    b2 = p->q.c3[2];      \
    r3 = p->q.c2[0];      \
    g3 = p->q.c2[1];      \
    b3 = p->q.c2[2];

#define TSCALE          \
    SC(r0, r) SC(g0, g) SC(b0, b) \
    SC(r1, r) SC(g1, g) SC(b1, b) \
    SC(r2, r) SC(g2, g) SC(b2, b)

#define QSCALE          \
    SC(r0, r) SC(g0, g) SC(b0, b) \
    SC(r1, r) SC(g1, g) SC(b1, b) \
    SC(r2, r) SC(g2, g) SC(b2, b) \
    SC(r3, r) SC(g3, g) SC(b3, b)

#define FOG(V) D_8009C0A0[(V)->z / 4 + (0x1000 - maxQuadDepth)]

#define BUCKET                                                                     \
    if (gTpageBuckets[tpage].count < 2) {                                             \
        cursor = gGfxReserveEnd - 1;                                                   \
        gTpageBuckets[tpage].count = 0x10;                                            \
        gGfxReserveEnd -= 0x11;                                                        \
        if (gTpageBuckets[tpage].head != 0) {                                         \
            GW(cursor--, 0x06010000, (u32)(gTpageBuckets[tpage].head + 1));           \
        } else {                                                                   \
            GW(cursor--, 0xB8000000, 0);                                           \
        }                                                                          \
    } else {                                                                       \
        cursor = gTpageBuckets[tpage].head;                                           \
    }

#define ENVBUCKET                                                                  \
    if (gTpageBuckets[D_801C4A94].count == 0) {                                       \
        cursor = gGfxReserveEnd - 1;                                                   \
        gTpageBuckets[D_801C4A94].count = 0x10;                                       \
        gGfxReserveEnd -= 0x11;                                                        \
        if (gTpageBuckets[D_801C4A94].head != 0) {                                    \
            if (cursor == gTpageBuckets[D_801C4A94].head) {                           \
                gGfxReserveEnd++;                                                      \
            } else {                                                               \
                GW(cursor--, 0x06010000, (u32)(gTpageBuckets[D_801C4A94].head + 1));  \
            }                                                                      \
        } else {                                                                   \
            GW(cursor--, 0xB8000000, 0);                                           \
        }                                                                          \
    } else {                                                                       \
        cursor = gTpageBuckets[D_801C4A94].head;                                      \
    }

/* Walks an object's packed triangle and quad primitives, culls them on screen, applies the lighting/fog mode, and emits them into the display list. */ void submitObjectPrimitives(Model *obj, s32 mode, s32 r, s32 g, s32 b) {
    s32 vec[3];
    SV pad;
    SV loc0;
    SV loc1;
    s16 r0, g0, b0;
    s16 r1, g1, b1;
    s16 r2, g2, b2;
    s16 r3, g3, b3;
    u8 a0, a1, a2, a3;
    s16 u0, v0, u1, v1, u2, v2, u3, v3;
    s16 clut;
    s16 tpage;
    s32 dist;
    s32 k0;
    s32 i;
    Gfx *cursor;
    Gfx *head;
    Prim *p;
    u8 *prim;
    SV *nv;
    s16 *idx;
    u8 *flags;
    Lit *lit;
    s16 *lg;
    s16 *lb;
    s32 scale;
    s32 otz;
    s32 ymax;
    s32 ymin;

    if (mode == 4) {
        scale = r;
        r = g & 0xFF;
        b = (g & 0xFF0000) >> 16;
        g = (g & 0xFF00) >> 8;
    }
    triVertex0 = (Dst *)0x802FD000;
    triVertex1 = (Dst *)0x802FD00C;
    triVertex2 = (Dst *)0x802FD018;
    D_801ECDD8 = (Dst *)0x802FD024;
    getScratchVecSlot(0);
    if (D_800927C0 < 0) {
        ymax = 0xF0;
        ymin = -D_800927C0;
    } else {
        ymax = D_800927C0;
        ymin = 0;
    }
    flags = D_80091F28;
    lit = D_801BEBA0;
    lg = &D_801BEBA0[0].g;
    lb = &D_801BEBA0[0].b;
    prim = obj->unk20;
    if (mode == 4 || mode == 2 || mode == 3) {
        nv = (SV *)obj->unkC;
        for (i = nv->x; i >= 0; i--) {
            flags[i] = 0;
        }
        idx = (s16 *)((u8 *)nv + (nv->x * 8 + 4));
        nv = (SV *)((u8 *)nv + 4);
    }
loop:
    while (prim[3] != 0) {
        p = (Prim *)prim;
        switch (prim[3] & 0x7C) {
        case 0x34:
            otz = func_80062F20(2, 6, 0xA, prim) / 12;
            if ((edgeCrossXZ(SXY(triVertex0), SXY(triVertex1), SXY(triVertex2)) > 0 || (p->t.c2[3] & 0x80))
                && (triVertex0->sx < 0x141 || triVertex1->sx < 0x141 || triVertex2->sx < 0x141)
                && (triVertex0->sx >= 0 || triVertex1->sx >= 0 || triVertex2->sx >= 0)
                && (triVertex0->sy <= ymax || triVertex1->sy <= ymax || triVertex2->sy <= ymax)
                && (triVertex0->sy >= ymin || triVertex1->sy >= ymin || triVertex2->sy >= ymin)
                && otz > 0 && otz < maxQuadDepth) {
                if (mode == 4) {
                    if (idx[0] >= 0) {
                        LCOL(idx[0], p->t.c0, r0, g0, b0)
                        LCOL(idx[1], p->t.c1, r1, g1, b1)
                        LCOL(idx[2], p->t.c2, r2, g2, b2)
                    } else {
                        TPLAIN
                    }
                } else if (mode == 2 || mode == 3) {
                    if (idx[0] >= 0) {
                        ENV(idx[0], 0, py)
                        ENV(idx[1], 1, py)
                        ENV(idx[2], 2, pz)
                        TPLAIN
                        a0 = 0x98;
                        a1 = 0x98;
                        a2 = 0x98;
                        u0 = gProjOut->uv[0].u * 16;
                        v0 = gProjOut->uv[0].v * 16;
                        u1 = gProjOut->uv[1].u;
                        u1 *= 16;
                        v1 = gProjOut->uv[1].v;
                        v1 *= 16;
                        u2 = gProjOut->uv[2].u;
                        u2 *= 16;
                        v2 = gProjOut->uv[2].v * 16;
                        gLastTexturePage = -1;
                        ENVBUCKET
                        GWB(cursor--, 0xBF000000, 0x00040200);
                        GWB(cursor--, 0x04000C2F, (u32)gVtxCursor);
                        gTpageBuckets[D_801C4A94].head = cursor;
                        gTpageBuckets[D_801C4A94].count -= 2;
                        D_801EA274++;
                        PUTV(triVertex0, u0, v0, r0, g0, b0, a0)
                        PUTV(triVertex1, u1, v1, r1, g1, b1, a1)
                        PUTV(triVertex2, u2, v2, r2, g2, b2, a2)
                    } else {
                        TPLAIN
                    }
                    if (mode == 3) {
                        TSCALE
                    }
                } else if (mode == 0) {
                    TPLAIN
                } else if (mode == 1) {
                    TPLAIN
                    TSCALE
                }
                do {
                u0 = p->t.v[0].u;
                v0 = p->t.v[0].v;
                u1 = p->t.v[1].u;
                v1 = p->t.v[1].v;
                clut = p->t.c2[3] & 0x1F;
                u2 = p->t.v[2].u;
                v2 = p->t.v[2].v;
                tpage = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;
                u0 = (u0 & 0x3F) << 4;
                v0 = (v0 & 0x3F) << 4;
                u1 = (u1 & 0x3F) << 4;
                v1 = (v1 & 0x3F) << 4;
                u2 = (u2 & 0x3F) << 4;
                v2 = (v2 & 0x3F) << 4;
                tpage += gClutTpageOffset[clut];
                if (maxQuadDepth - 0xA0 < otz) {
                    tpage += D_80092354;
                    a0 = FOG(triVertex0);
                    a1 = FOG(triVertex1);
                    a2 = FOG(triVertex2);
                }
                } while (0);
                BUCKET
                if (tpage == gLastTexturePage && gStripVertCount < 0x1E) {
                    s32 nn = gStripVertCount;
                    GWB(gLastQuadGfx, 0xBF000000, V3(nn + 2, nn + 1, nn));
                    nn += 3;
                    gLastQuadGfx = cursor;
                    GWB(cursor--, 0x04000000 | (((nn << 10) | (nn * 16 - 1)) & 0xFFFF), gLastQuadVtx);
                    gStripVertCount = nn;
                    gTpageBuckets[tpage].head = cursor;
                    gTpageBuckets[tpage].count--;
                } else {
                    GWB(cursor--, 0xBF000000, 0x00040200);
                    gLastQuadGfx = cursor;
                    GWB(cursor--, 0x04000C2F, (u32)gVtxCursor);
                    gLastTexturePage = tpage;
                    gStripVertCount = 3;
                    gTpageBuckets[tpage].head = cursor;
                    gLastQuadVtx = (s32)gVtxCursor;
                    gTpageBuckets[tpage].count -= 2;
                }
                D_801EA274++;
                PUTV(triVertex0, u0, v0, r0, g0, b0, a0)
                PUTV(triVertex1, u1, v1, r1, g1, b1, a1)
                PUTV(triVertex2, u2, v2, r2, g2, b2, a2)
            }
            prim += 0x24;
            idx += 3;
            break;
        case 0x3C:
            otz = func_80063360(prim);
            if ((triVertex0->sx < 0x141 || triVertex1->sx < 0x141 || triVertex2->sx < 0x141 || D_801ECDD8->sx < 0x141)
                && (triVertex0->sx >= 0 || triVertex1->sx >= 0 || triVertex2->sx >= 0 || D_801ECDD8->sx >= 0)
                && (triVertex0->sy < 0xF1 || triVertex1->sy < 0xF1 || triVertex2->sy < 0xF1 || D_801ECDD8->sy < 0xF1)
                && (triVertex0->sy >= 0 || triVertex1->sy >= 0 || triVertex2->sy >= 0 || D_801ECDD8->sy >= 0)
                && (edgeCrossXZ(SXY(triVertex0), SXY(triVertex1), SXY(triVertex2)) > 0
                    || edgeCrossXZ(SXY(triVertex0), SXY(D_801ECDD8), SXY(triVertex2)) > 0
                    || (p->q.c3[3] & 0x80))
                && otz > 0 && otz < maxQuadDepth) {
                if (mode == 4) {
                    if (idx[0] >= 0) {
                        LCOL(idx[0], p->q.c0, r0, g0, b0)
                        LCOL(idx[1], p->q.c1, r1, g1, b1)
                        LCOL(idx[3], p->q.c3, r2, g2, b2)
                        LCOL(idx[2], p->q.c2, r3, g3, b3)
                    } else {
                        QPLAIN
                    }
                } else if (mode == 2 || mode == 3) {
                    if (idx[0] >= 0) {
                        ENV(idx[0], 0, py)
                        ENV(idx[1], 1, py)
                        ENV(idx[3], 2, py)
                        ENV(idx[2], 3, py)
                        QPLAIN
                        a0 = 0x98;
                        a1 = 0x98;
                        a2 = 0x98;
                        a3 = 0x98;
                        u0 = gProjOut->uv[0].u * 16;
                        v0 = gProjOut->uv[0].v * 16;
                        u1 = gProjOut->uv[1].u * 16;
                        v1 = gProjOut->uv[1].v * 16;
                        u2 = gProjOut->uv[2].u * 16;
                        v2 = gProjOut->uv[2].v * 16;
                        u3 = gProjOut->uv[3].u * 16;
                        v3 = gProjOut->uv[3].v * 16;
                        gLastTexturePage = -1;
                        ENVBUCKET
                        GWB(cursor--, 0xB1040200, 0x00060204);
                        GWB(cursor--, 0x0400103F, (u32)gVtxCursor);
                        gTpageBuckets[D_801C4A94].head = cursor;
                        gTpageBuckets[D_801C4A94].count -= 2;
                        gFrameQuadCount++;
                        PUTV(triVertex0, u0, v0, r0, g0, b0, a0)
                        PUTV(triVertex1, u1, v1, r1, g1, b1, a1)
                        PUTV(triVertex2, u2, v2, r2, g2, b2, a2)
                        PUTV(D_801ECDD8, u3, v3, r3, g3, b3, a3)
                    } else {
                        QPLAIN
                    }
                    if (mode == 3) {
                        QSCALE
                    }
                } else if (mode == 0) {
                    QPLAIN
                } else if (mode == 1) {
                    QPLAIN
                    QSCALE
                }
                do {
                u0 = p->q.v[0].u;
                v0 = p->q.v[0].v;
                u1 = p->q.v[1].u;
                v1 = p->q.v[1].v;
                u2 = p->q.v[3].u;
                v2 = p->q.v[3].v;
                clut = p->q.c3[3] & 0x1F;
                u3 = p->q.v[2].u;
                v3 = p->q.v[2].v;
                tpage = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;
                u0 = (u0 & 0x3F) << 4;
                v0 = (v0 & 0x3F) << 4;
                u1 = (u1 & 0x3F) << 4;
                v1 = (v1 & 0x3F) << 4;
                u2 = (u2 & 0x3F) << 4;
                v2 = (v2 & 0x3F) << 4;
                u3 = (u3 & 0x3F) << 4;
                v3 = (v3 & 0x3F) << 4;
                tpage += gClutTpageOffset[clut];
                if (maxQuadDepth - 0xA0 < otz) {
                    tpage += D_80092354;
                    a0 = FOG(triVertex0);
                    a1 = FOG(triVertex1);
                    a2 = FOG(triVertex2);
                    a3 = FOG(D_801ECDD8);
                }
                } while (0);
                BUCKET
                if (tpage == gLastTexturePage && gStripVertCount < 0x1D) {
                    s32 nn = gStripVertCount;
                    GWB(gLastQuadGfx, 0xB1000000 | V3(nn + 2, nn + 1, nn), V3(nn + 3, nn + 1, nn + 2));
                    nn += 4;
                    gLastQuadGfx = cursor;
                    GWB(cursor--, 0x04000000 | (((nn << 10) | (nn * 16 - 1)) & 0xFFFF), gLastQuadVtx);
                    gStripVertCount = nn;
                    gTpageBuckets[tpage].head = cursor;
                    gTpageBuckets[tpage].count--;
                } else {
                    GWB(cursor--, 0xB1040200, 0x00060204);
                    gLastQuadGfx = cursor;
                    GWB(cursor--, 0x0400103F, (u32)gVtxCursor);
                    gLastTexturePage = tpage;
                    gStripVertCount = 4;
                    gTpageBuckets[tpage].head = cursor;
                    gLastQuadVtx = (s32)gVtxCursor;
                    gTpageBuckets[tpage].count -= 2;
                }
                gFrameQuadCount++;
                PUTV(triVertex0, u0, v0, r0, g0, b0, a0)
                PUTV(triVertex1, u1, v1, r1, g1, b1, a1)
                PUTV(triVertex2, u2, v2, r2, g2, b2, a2)
                PUTV(D_801ECDD8, u3, v3, r3, g3, b3, a3)
            }
            prim += 0x30;
            idx += 4;
            break;
        }
    }
    if (*(s16 *)prim == 1) {
        prim += 4;
        goto loop;
    }
}


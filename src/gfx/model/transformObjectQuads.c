#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef union { GfxW words; long long force_structure_alignment; } Gfx;
typedef struct { Gfx *head; s32 count; } BucketE;
typedef struct { s16 x, y, z, p; } SV;
typedef struct { s16 x, y, z; u8 u, v; } QPt;
typedef struct {
    u8 c0[4];
    QPt v[4];
    u8 c1[4];
    u8 c2[4];
    u8 c3[4];
} Quad;
typedef struct { u16 count; u16 id; SV v[1]; } Mesh;
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 *unkC;
    /* 0x10 */ char pad10[0x10];
    /* 0x20 */ Quad *unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ char pad2A[6];
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ char mtx[0x20];
} Obj;
typedef struct {
    u8 pad0[0x34];
    s16 x2, y2, z2, x3, y3, z3;
} ScrE;

void loadRotMatrix(void *);
void loadTransVector(void *);
extern Mesh *gPartMeshes[];
extern Obj animPartPool[];
extern s32 gFrameQuadCount;
extern s16 gLastTexturePage;
extern Gfx *gGfxReserveEnd;
extern BucketE gTpageBuckets[];
extern s16 *gVtxCursor;
extern u16 *gClutTpageOffset;
extern s32 gStripVertCount;
extern s32 maxQuadDepth;
extern SV gXfVerts0[];
extern SV gXfVerts1[];
extern SV gXfVerts2[];
extern s32 projectionMatrix[4][4];
extern s32 gLastQuadVtx;
extern Gfx *gLastQuadGfx;
extern ScrE *gProjOut;

#define V3(a, b, c) (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF))
#define GW(g, a, b) { Gfx *_g = (g); _g->words.w0 = (a); _g->words.w1 = (b); }

#define SETMTX(m)                                              \
    loadRotMatrix(&animPartPool[(m)->id / 100].mtx);             \
    loadTransVector(&animPartPool[(m)->id / 100].mtx);

#define XF(dp, src)                                                                                                 \
    { SV *_d = (SV *)(dp);                                                                                              \
    loc0 = (src);                                                                                                   \
    loc1.x = (projectionMatrix[0][0] * loc0.x + projectionMatrix[0][1] * loc0.y + projectionMatrix[0][2] * loc0.z) / 4096 + projectionMatrix[3][0]; \
    loc1.y = (projectionMatrix[1][0] * loc0.x + projectionMatrix[1][1] * loc0.y + projectionMatrix[1][2] * loc0.z) / 4096 + projectionMatrix[3][1]; \
    loc1.z = (projectionMatrix[2][0] * loc0.x + projectionMatrix[2][1] * loc0.y + projectionMatrix[2][2] * loc0.z) / 4096 + projectionMatrix[3][2]; \
    loc0 = loc1;                                                                                                    \
    _d->x = loc0.x;                                                                                                 \
    _d->y = loc0.y;                                                                                                 \
    _d->z = loc0.z; }

#define PUTV(xx, yy, zz, uu, vv, rr, gg, bb, aa) \
    gVtxCursor[0] = (xx);                        \
    gVtxCursor[1] = -(yy);                       \
    gVtxCursor[2] = -(zz);                       \
    gVtxCursor[4] = (uu);                        \
    gVtxCursor[5] = (vv);                        \
    gVtxCursor[6] = (gg) + ((rr) * 256);          \
    gVtxCursor[7] = ((bb) * 256) + (aa);          \
    gVtxCursor += 8;

#define EMIT(A, B, C, D)                                                                       \
    z0 = (A).z;                                                                                \
    z1 = (B).z;                                                                                \
    z2 = (C).z;                                                                                \
    z3 = (D).z;                                                                                \
    otz = (z0 + z1 + z2 + z3) / 16;                                                            \
    if (z0 > 0 && z1 > 0 && z2 > 0 && z3 > 0 && otz < maxQuadDepth) {                            \
        x0 = (A).x;                                                                            \
        y0 = (A).y;                                                                            \
        x1 = (B).x;                                                                            \
        y1 = (B).y;                                                                            \
        x2 = (C).x;                                                                            \
        y2 = (C).y;                                                                            \
        x3 = (D).x;                                                                            \
        y3 = (D).y;                                                                            \
        u0 = q->v[0].u;                                                                        \
        v0 = q->v[0].v;                                                                        \
        u1 = q->v[1].u;                                                                        \
        v1 = q->v[1].v;                                                                        \
        u3 = q->v[3].u;                                                                        \
        v3 = q->v[3].v;                                                                        \
        u2 = q->v[2].u;                                                                        \
        v2 = q->v[2].v;                                                                        \
        r0 = q->c0[0];                                                                         \
        g0 = q->c0[1];                                                                         \
        b0 = q->c0[2];                                                                         \
        r1 = q->c1[0];                                                                         \
        g1 = q->c1[1];                                                                         \
        b1 = q->c1[2];                                                                         \
        r2 = q->c3[0];                                                                         \
        g2 = q->c3[1];                                                                         \
        b2 = q->c3[2];                                                                         \
        r3 = q->c2[0];                                                                         \
        g3 = q->c2[1];                                                                         \
        b3 = q->c2[2];                                                                         \
        clut = q->c3[3] & 0x1F;                                                                \
        r0 = r0 * sr / 4096; if (r0 >= 0x100) r0 = 0xFF;                                      \
        g0 = g0 * sg / 4096; if (g0 >= 0x100) g0 = 0xFF;                                      \
        b0 = b0 * sb / 4096; if (b0 >= 0x100) b0 = 0xFF;                                      \
        r1 = r1 * sr / 4096; if (r1 >= 0x100) r1 = 0xFF;                                      \
        g1 = g1 * sg / 4096; if (g1 >= 0x100) g1 = 0xFF;                                      \
        b1 = b1 * sb / 4096; if (b1 >= 0x100) b1 = 0xFF;                                      \
        r2 = r2 * sr / 4096; if (r2 >= 0x100) r2 = 0xFF;                                      \
        g2 = g2 * sg / 4096; if (g2 >= 0x100) g2 = 0xFF;                                      \
        b2 = b2 * sb / 4096; if (b2 >= 0x100) b2 = 0xFF;                                      \
        r3 = r3 * sr / 4096; if (r3 >= 0x100) r3 = 0xFF;                                      \
        g3 = g3 * sg / 4096; if (g3 >= 0x100) g3 = 0xFF;                                      \
        b3 = b3 * sb / 4096; if (b3 >= 0x100) b3 = 0xFF;                                      \
        tpage = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;                                           \
        u0 = (u0 & 0x3F) << 4;                                                                 \
        v0 = (v0 & 0x3F) << 4;                                                                 \
        u1 = (u1 & 0x3F) << 4;                                                                 \
        v1 = (v1 & 0x3F) << 4;                                                                 \
        u3 = (u3 & 0x3F) << 4;                                                                 \
        v3 = (v3 & 0x3F) << 4;                                                                 \
        u2 = (u2 & 0x3F) << 4;                                                                 \
        v2 = (v2 & 0x3F) << 4;                                                                 \
        tpage += gClutTpageOffset[clut];                                                             \
        if (gTpageBuckets[tpage].count < 2) {                                                     \
            cursor = gGfxReserveEnd - 1;                                                           \
            gTpageBuckets[tpage].count = 0x10;                                                    \
            gGfxReserveEnd -= 0x11;                                                                \
            if (gTpageBuckets[tpage].head != 0) {                                                 \
                GW(cursor--, 0x06010000, (u32)(gTpageBuckets[tpage].head + 1));                   \
            } else {                                                                           \
                GW(cursor--, 0xB8000000, 0);                                                   \
            }                                                                                  \
        } else {                                                                               \
            cursor = gTpageBuckets[tpage].head;                                                   \
        }                                                                                      \
        if (tpage == gLastTexturePage && gStripVertCount < 0x1D) {                                        \
            s32 n = gStripVertCount;                                                                \
            GW(gLastQuadGfx, 0xB1000000 | V3(n + 2, n + 1, n), V3(n + 3, n + 1, n + 2));         \
            n += 4;                                                                            \
            gLastQuadGfx = cursor;                                                               \
            GW(cursor--, 0x04000000 | (((n << 10) | (n * 16 - 1)) & 0xFFFF), gLastQuadVtx);      \
            gStripVertCount = n;                                                                    \
            gTpageBuckets[tpage].head = cursor;                                                   \
            gTpageBuckets[tpage].count--;                                                         \
        } else {                                                                               \
            GW(cursor--, 0xB1040200, 0x00060204);                                              \
            gLastQuadGfx = cursor;                                                               \
            GW(cursor--, 0x0400103F, (u32)gVtxCursor);                                         \
            gLastTexturePage = tpage;                                                                \
            gStripVertCount = 4;                                                                    \
            gTpageBuckets[tpage].head = cursor;                                                   \
            gLastQuadVtx = (s32)gVtxCursor;                                                      \
            gTpageBuckets[tpage].count -= 2;                                                      \
        }                                                                                      \
        gFrameQuadCount++;                                                                          \
        PUTV(x0, y0, z0, u0, v0, r0, g0, b0, a0)                                               \
        PUTV(x1, y1, z1, u1, v1, r1, g1, b1, a1)                                               \
        PUTV(x2, y2, z2, u3, v3, r2, g2, b2, a2)                                               \
        PUTV(x3, y3, z3, u2, v2, r3, g3, b3, a3)                                               \
    }

#define EMITA(A, B, C, D)                                                                       \
    z0 = (A).z;                                                                                \
    z1 = (B).z;                                                                                \
    z2 = (C).z;                                                                                \
    z3 = (D).z;                                                                                \
    zs = z0 + z1 + z2 + z3; otz = zs / 16;                                                            \
    if (z0 > 0 && z1 > 0 && z2 > 0 && z3 > 0 && otz < maxQuadDepth) {                            \
        x0 = (A).x;                                                                            \
        y0 = (A).y;                                                                            \
        x1 = (B).x;                                                                            \
        y1 = (B).y;                                                                            \
        x2 = (C).x;                                                                            \
        y2 = (C).y;                                                                            \
        x3 = (D).x;                                                                            \
        y3 = (D).y;                                                                            \
        u0 = q->v[0].u;                                                                        \
        v0 = q->v[0].v;                                                                        \
        u1 = q->v[1].u;                                                                        \
        v1 = q->v[1].v;                                                                        \
        u3 = q->v[3].u;                                                                        \
        v3 = q->v[3].v;                                                                        \
        u2 = q->v[2].u;                                                                        \
        v2 = q->v[2].v;                                                                        \
        r0 = q->c0[0];                                                                         \
        g0 = q->c0[1];                                                                         \
        b0 = q->c0[2];                                                                         \
        r1 = q->c1[0];                                                                         \
        g1 = q->c1[1];                                                                         \
        b1 = q->c1[2];                                                                         \
        r2 = q->c3[0];                                                                         \
        g2 = q->c3[1];                                                                         \
        b2 = q->c3[2];                                                                         \
        r3 = q->c2[0];                                                                         \
        g3 = q->c2[1];                                                                         \
        b3 = q->c2[2];                                                                         \
        clut = q->c3[3] & 0x1F;                                                                \
        r0 = r0 * sr / 4096; if (r0 >= 0x100) r0 = 0xFF;                                      \
        g0 = g0 * sg / 4096; if (g0 >= 0x100) g0 = 0xFF;                                      \
        b0 = b0 * sb / 4096; if (b0 >= 0x100) b0 = 0xFF;                                      \
        r1 = r1 * sr / 4096; if (r1 >= 0x100) r1 = 0xFF;                                      \
        g1 = g1 * sg / 4096; if (g1 >= 0x100) g1 = 0xFF;                                      \
        b1 = b1 * sb / 4096; if (b1 >= 0x100) b1 = 0xFF;                                      \
        r2 = r2 * sr / 4096; if (r2 >= 0x100) r2 = 0xFF;                                      \
        g2 = g2 * sg / 4096; if (g2 >= 0x100) g2 = 0xFF;                                      \
        b2 = b2 * sb / 4096; if (b2 >= 0x100) b2 = 0xFF;                                      \
        r3 = r3 * sr / 4096; if (r3 >= 0x100) r3 = 0xFF;                                      \
        g3 = g3 * sg / 4096; if (g3 >= 0x100) g3 = 0xFF;                                      \
        b3 = b3 * sb / 4096; if (b3 >= 0x100) b3 = 0xFF;                                      \
        tpage = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;                                           \
        u0 = (u0 & 0x3F) << 4;                                                                 \
        v0 = (v0 & 0x3F) << 4;                                                                 \
        u1 = (u1 & 0x3F) << 4;                                                                 \
        v1 = (v1 & 0x3F) << 4;                                                                 \
        u3 = (u3 & 0x3F) << 4;                                                                 \
        v3 = (v3 & 0x3F) << 4;                                                                 \
        u2 = (u2 & 0x3F) << 4;                                                                 \
        v2 = (v2 & 0x3F) << 4;                                                                 \
        tpage += gClutTpageOffset[clut];                                                             \
        if (gTpageBuckets[tpage].count < 2) {                                                     \
            cursor = gGfxReserveEnd - 1;                                                           \
            gTpageBuckets[tpage].count = 0x10;                                                    \
            gGfxReserveEnd -= 0x11;                                                                \
            if (gTpageBuckets[tpage].head != 0) {                                                 \
                GW(cursor--, 0x06010000, (u32)(gTpageBuckets[tpage].head + 1));                   \
            } else {                                                                           \
                GW(cursor--, 0xB8000000, 0);                                                   \
            }                                                                                  \
            tq = gLastTexturePage;  \
        } else {                                                                               \
            cursor = gTpageBuckets[tpage].head; tq = gLastTexturePage; \
        }                                                                                      \
        if (tpage == tq && gStripVertCount < 0x1D) {                                        \
            s32 n = gStripVertCount;                                                                \
            GW(gLastQuadGfx, 0xB1000000 | V3(n + 2, n + 1, n), V3(n + 3, n + 1, n + 2));         \
            n += 4;                                                                            \
            gLastQuadGfx = cursor;                                                               \
            GW(cursor--, 0x04000000 | (((n << 10) | (n * 16 - 1)) & 0xFFFF), gLastQuadVtx);      \
            gStripVertCount = n;                                                                    \
            gTpageBuckets[tpage].head = cursor;                                                   \
            gTpageBuckets[tpage].count--;                                                         \
        } else {                                                                               \
            GW(cursor--, 0xB1040200, 0x00060204);                                              \
            gLastQuadGfx = cursor;                                                               \
            GW(cursor--, 0x0400103F, (u32)gVtxCursor);                                         \
            gLastTexturePage = tpage;                                                                \
            gStripVertCount = 4;                                                                    \
            gTpageBuckets[tpage].head = cursor;                                                   \
            gLastQuadVtx = (s32)gVtxCursor;                                                      \
            gTpageBuckets[tpage].count -= 2;                                                      \
        }                                                                                      \
        gFrameQuadCount++;                                                                          \
        PUTV(x0, y0, z0, u0, v0, r0, g0, b0, a0)                                               \
        PUTV(x1, y1, z1, u1, v1, r1, g1, b1, a1)                                               \
        PUTV(x2, y2, z2, u3, v3, r2, g2, b2, a2)                                               \
        PUTV(x3, y3, z3, u2, v2, r3, g3, b3, a3)                                               \
    }

#define EMIT2(A, B, C, D)                                                                       \
    z0 = (A).z;                                                                                \
    z1 = (B).z;                                                                                \
    z2 = (C).z;                                                                                \
    z3 = (D).z;                                                                                \
    otz = (z0 + z1 + z2 + z3) / 16;                                                            \
    if (z0 > 0 && z1 > 0 && z2 > 0 && z3 > 0 && otz < maxQuadDepth) {                            \
        x0 = (A).x;                                                                            \
        y0 = (A).y;                                                                            \
        x1 = (B).x;                                                                            \
        y1 = (B).y;                                                                            \
        x3 = (D).x;                                                                            \
        y3 = (D).y;                                                                            \
        x2 = (C).x;                                                                            \
        y2 = (C).y;                                                                            \
        u0 = q->v[0].u;                                                                        \
        v0 = q->v[0].v;                                                                        \
        u1 = q->v[1].u;                                                                        \
        v1 = q->v[1].v;                                                                        \
        u3 = q->v[3].u;                                                                        \
        v3 = q->v[3].v;                                                                        \
        u2 = q->v[2].u;                                                                        \
        v2 = q->v[2].v;                                                                        \
        r0 = q->c0[0];                                                                         \
        g0 = q->c0[1];                                                                         \
        b0 = q->c0[2];                                                                         \
        r1 = q->c1[0];                                                                         \
        g1 = q->c1[1];                                                                         \
        b1 = q->c1[2];                                                                         \
        r2 = q->c3[0];                                                                         \
        g2 = q->c3[1];                                                                         \
        b2 = q->c3[2];                                                                         \
        r3 = q->c2[0];                                                                         \
        g3 = q->c2[1];                                                                         \
        b3 = q->c2[2];                                                                         \
        clut = q->c3[3] & 0x1F;                                                                \
        r0 = r0 * sr / 4096; if (r0 >= 0x100) r0 = 0xFF;                                      \
        g0 = g0 * sg / 4096; if (g0 >= 0x100) g0 = 0xFF;                                      \
        b0 = b0 * sb / 4096; if (b0 >= 0x100) b0 = 0xFF;                                      \
        r1 = r1 * sr / 4096; if (r1 >= 0x100) r1 = 0xFF;                                      \
        g1 = g1 * sg / 4096; if (g1 >= 0x100) g1 = 0xFF;                                      \
        b1 = b1 * sb / 4096; if (b1 >= 0x100) b1 = 0xFF;                                      \
        r2 = r2 * sr / 4096; if (r2 >= 0x100) r2 = 0xFF;                                      \
        g2 = g2 * sg / 4096; if (g2 >= 0x100) g2 = 0xFF;                                      \
        b2 = b2 * sb / 4096; if (b2 >= 0x100) b2 = 0xFF;                                      \
        r3 = r3 * sr / 4096; if (r3 >= 0x100) r3 = 0xFF;                                      \
        g3 = g3 * sg / 4096; if (g3 >= 0x100) g3 = 0xFF;                                      \
        b3 = b3 * sb / 4096; if (b3 >= 0x100) b3 = 0xFF;                                      \
        tpage = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;                                           \
        u0 = (u0 & 0x3F) << 4;                                                                 \
        v0 = (v0 & 0x3F) << 4;                                                                 \
        u1 = (u1 & 0x3F) << 4;                                                                 \
        v1 = (v1 & 0x3F) << 4;                                                                 \
        u3 = (u3 & 0x3F) << 4;                                                                 \
        v3 = (v3 & 0x3F) << 4;                                                                 \
        u2 = (u2 & 0x3F) << 4;                                                                 \
        v2 = (v2 & 0x3F) << 4;                                                                 \
        tpage += gClutTpageOffset[clut];                                                             \
        if (gTpageBuckets[tpage].count < 2) {                                                     \
            cursor = gGfxReserveEnd - 1;                                                           \
            gTpageBuckets[tpage].count = 0x10;                                                    \
            gGfxReserveEnd -= 0x11;                                                                \
            if (gTpageBuckets[tpage].head != 0) {                                                 \
                GW(cursor--, 0x06010000, (u32)(gTpageBuckets[tpage].head + 1));                   \
            } else {                                                                           \
                GW(cursor--, 0xB8000000, 0);                                                   \
            }                                                                                  \
        } else {                                                                               \
            cursor = gTpageBuckets[tpage].head;                                                   \
        }                                                                                      \
        if (tpage == gLastTexturePage && gStripVertCount < 0x1D) {                                        \
            s32 n = gStripVertCount;                                                                \
            GW(gLastQuadGfx, 0xB1000000 | V3(n + 2, n + 1, n), V3(n + 3, n + 1, n + 2));         \
            n += 4;                                                                            \
            gLastQuadGfx = cursor;                                                               \
            GW(cursor--, 0x04000000 | (((n << 10) | (n * 16 - 1)) & 0xFFFF), gLastQuadVtx);      \
            gStripVertCount = n;                                                                    \
            gTpageBuckets[tpage].head = cursor;                                                   \
            gTpageBuckets[tpage].count--;                                                         \
        } else {                                                                               \
            GW(cursor--, 0xB1040200, 0x00060204);                                              \
            gLastQuadGfx = cursor;                                                               \
            GW(cursor--, 0x0400103F, (u32)gVtxCursor);                                         \
            gLastTexturePage = tpage;                                                                \
            gStripVertCount = 4;                                                                    \
            gTpageBuckets[tpage].head = cursor;                                                   \
            gLastQuadVtx = (s32)gVtxCursor;                                                      \
            gTpageBuckets[tpage].count -= 2;                                                      \
        }                                                                                      \
        gFrameQuadCount++;                                                                          \
        PUTV(x0, y0, z0, u0, v0, r0, g0, b0, a0)                                               \
        PUTV(x1, y1, z1, u1, v1, r1, g1, b1, a1)                                               \
        PUTV(x2, y2, z2, u3, v3, r2, g2, b2, a2)                                               \
        PUTV(x3, y3, z3, u2, v2, r3, g3, b3, a3)                                               \
    }

/* Transforms an object's quad vertices through its per-part matrices into scratch space, then emits the quads as display-list commands. */ void transformObjectQuads(Obj *obj, s32 sr, s32 sg, s32 sb) {
    Quad *q;
    SV loc0;
    SV loc1;
    s16 x0, y0, z0;
    s16 r0, g0, b0;
    s16 u0, v0;
    s16 x1, y1, z1;
    s16 r1, g1, b1;
    s16 u1, v1;
    s16 x2, y2, z2;
    s16 r2, g2, b2;
    s16 u3, v3;
    s16 x3, y3, z3;
    s16 r3, g3, b3;
    s16 u2, v2;
    u8 a0, a1, a2, a3;
    s16 clut;
    s16 tpage;
    s32 otz;
    s32 zs;
    s32 tq;
    Gfx *cursor;
    SV *v;
    SV *d;
    Mesh *m;

    if (obj->unk24 < 2) {
        if (obj->unk26 == 0) {
            SETMTX(gPartMeshes[obj->unk28 >> 8])
            q = obj->unk20;
            d = gXfVerts0;
            v = gPartMeshes[obj->unk28 >> 8]->v;
            while (q->c0[3] != 0) {
                XF(d, v[0])
                d++;
                XF(d, v[1])
                d++;
                v++;
                q++;
            }
            SETMTX(gPartMeshes[obj->unk28 & 0xFF])
            d = gXfVerts0;
            q = obj->unk20;
            v = gPartMeshes[obj->unk28 & 0xFF]->v;
            if (obj->unk24 == 0) {
                while (q->c0[3] != 0) {
                    XF(&gProjOut->x2, v[0])
                    XF(&gProjOut->x3, v[1])
                    EMITA(d[0], d[1], *(SV *)&gProjOut->x2, *(SV *)&gProjOut->x3)
                    d += 2;
                    v++;
                    q++;
                }
                zs = 0;
            }
        } else {
            SETMTX(gPartMeshes[obj->unk28 >> 8])
            q = obj->unk20;
            d = gXfVerts0;
            v = gPartMeshes[obj->unk28 >> 8]->v;
            while (q->c0[3] != 0) {
                XF(d, v[1])
                d++;
                XF(d, v[0])
                d++;
                v++;
                q++;
            }
            SETMTX(gPartMeshes[obj->unk28 & 0xFF])
            d = gXfVerts0;
            q = obj->unk20;
            v = gPartMeshes[obj->unk28 & 0xFF]->v;
            if (obj->unk24 == 0) {
                while (q->c0[3] != 0) {
                    XF(&gProjOut->x2, v[1])
                    XF(&gProjOut->x3, v[0])
                    EMIT(d[0], d[1], *(SV *)&gProjOut->x2, *(SV *)&gProjOut->x3)
                    d += 2;
                    v++;
                    q++;
                }
            } else {
                while (q->c0[3] != 0) {
                    XF(&gProjOut->x2, v[1])
                    XF(&gProjOut->x3, v[0])
                    EMIT(d[0], d[1], *(SV *)&gProjOut->x2, *(SV *)&gProjOut->x3)
                    d += 2;
                    v++;
                    q++;
                }
            }
        }
    } else {
        q = obj->unk20;
        d = gXfVerts0;
        while (q->c0[3] != 0) {
            SETMTX(gPartMeshes[obj->unk30 + q->v[0].x])
            v = gPartMeshes[obj->unk30 + q->v[0].x]->v + q->v[0].y;
            XF(d, *v)
            d++;
            q++;
        }
        q = obj->unk20;
        d = gXfVerts1;
        while (q->c0[3] != 0) {
            SETMTX(gPartMeshes[obj->unk30 + q->v[1].x])
            v = gPartMeshes[obj->unk30 + q->v[1].x]->v + q->v[1].y;
            XF(d, *v)
            d++;
            q++;
        }
        q = obj->unk20;
        d = gXfVerts2;
        while (q->c0[3] != 0) {
            SETMTX(gPartMeshes[obj->unk30 + q->v[2].x])
            v = gPartMeshes[obj->unk30 + q->v[2].x]->v + q->v[2].y;
            XF(d, *v)
            d++;
            q++;
        }
        q = obj->unk20;
        d = gXfVerts0;
        if (obj->unk24 == 2) {
            while (q->c0[3] != 0) {
                SETMTX(gPartMeshes[obj->unk30 + q->v[3].x])
                v = gPartMeshes[obj->unk30 + q->v[3].x]->v + q->v[3].y;
            XF(&gProjOut->x2, *v)
                EMIT2(d[0], d[16], *(SV *)&gProjOut->x2, d[32])
                d++;
                q++;
            }
        } else {
            while (q->c0[3] != 0) {
                SETMTX(gPartMeshes[obj->unk30 + q->v[3].x])
                v = gPartMeshes[obj->unk30 + q->v[3].x]->v + q->v[3].y;
            XF(&gProjOut->x2, *v)
                EMIT2(d[0], d[16], *(SV *)&gProjOut->x2, d[32])
                d++;
                q++;
            }
        }
    }
}



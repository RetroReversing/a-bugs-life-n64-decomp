#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef union { GfxW words; long long force_structure_alignment; } Gfx;
typedef struct { s16 m[3][3]; s32 t[3]; } MtxE;
typedef struct { s32 vx, vy, vz, pad; } VecE;
typedef struct { s32 x, y, z; } PosE;
typedef struct {
    s32 v[4];
    s16 zofs;
    u16 clut;
    u8 u0, v0, u1, v1, u3, v3, u2, v2;
    u8 pad1C[0x10];
} FaceE;
typedef struct { Gfx *head; s32 count; } BucketE;
typedef struct {
    u8 pad0[0x28];
    u16 x0, y0, z0, x1, y1, z1, x2, y2, z2, x3, y3, z3;
} ScrE;

void setTransVector(MtxE *, VecE *);
void loadTransVector(MtxE *);
s32 projectQuad(void *, void *, void *, void *, ScrE *, s32 *, s32 *);
extern s32 D_80092354;
extern s32 gFrameQuadCount;
extern s16 gLastTexturePage;
extern Gfx *gGfxReserveEnd;
extern BucketE gTpageBuckets[];
extern s16 *gVtxCursor;
extern u8 *D_8009C0A0;
extern u16 *gClutTpageOffset;
extern s32 gStripVertCount;
extern s32 maxQuadDepth;
extern s32 gLastQuadVtx;
extern Gfx *gLastQuadGfx;
extern ScrE *gProjOut;

#define V3(a, b, c) (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF))
#define GW(g, a, b) { Gfx *_g = (g); _g->words.w0 = (a); _g->words.w1 = (b); }
#define PUTV(xx, yy, zz, ss, tt) \
    gVtxCursor[0] = (xx); \
    gVtxCursor[1] = -(yy); \
    gVtxCursor[2] = -(zz); \
    gVtxCursor[4] = (ss); \
    gVtxCursor[5] = (tt); \
    gVtxCursor[6] = 0x8080; \
    gVtxCursor[7] = shade | 0x8000; \
    gVtxCursor += 8;

/* Draws every face of a bone-based model as textured quads into the display list,
 * skipping faces outside the depth range. */
void drawBoneQuadModel(s32 *modelData, MtxE *boneMtx, VecE *modelOffset, s32 modelScale) {
    VecE pos;
    s32 projX, projFlag;
    s32 boneCount, faceCount;
    PosE *bonePos;
    FaceE *face;
    s32 quadZ;
    u8 shade;
    s16 tpage;

    boneCount = *modelData;
    bonePos = (PosE *)(modelData + 1);
    modelData = (s32 *)(bonePos + boneCount);
    for (; boneCount > 0; bonePos++, boneCount--) {
        pos.vx = (bonePos->x * boneMtx->m[0][0] + bonePos->y * boneMtx->m[0][1] + bonePos->z * boneMtx->m[0][2]) / 4096 + modelOffset->vx;
        pos.vy = (bonePos->x * boneMtx->m[1][0] + bonePos->y * boneMtx->m[1][1] + bonePos->z * boneMtx->m[1][2]) / 4096 + modelOffset->vy;
        pos.vz = (bonePos->x * boneMtx->m[2][0] + bonePos->y * boneMtx->m[2][1] + bonePos->z * boneMtx->m[2][2]) / 4096 + modelOffset->vz;
        faceCount = *modelData;
        face = (FaceE *)(modelData + 1);
        for (; faceCount > 0; face++, faceCount--) {
            setTransVector(boneMtx, &pos);
            boneMtx->t[2] += face->zofs * modelScale / 4096;
            loadTransVector(boneMtx);
            quadZ = projectQuad(&face->v[0], &face->v[1], &face->v[2], &face->v[3], gProjOut, &projX, &projFlag);
            if (quadZ > 0 && quadZ < maxQuadDepth) {
                s32 u0 = face->u0;
                s32 v0 = face->v0;
                s32 u1 = face->u1;
                s32 v1 = face->v1;
                s32 u3 = face->u3;
                s32 v3 = face->v3;
                s32 u2 = face->u2;
                s32 v2 = face->v2;
                s32 clut = face->clut & 0x1F;
                Gfx *cursor;

                tpage = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;
                u0 = (u0 & 0x3F) << 4;
                v0 = (v0 & 0x3F) << 4;
                u1 = (u1 & 0x3F) << 4;
                v1 = (v1 & 0x3F) << 4;
                u3 = (u3 & 0x3F) << 4;
                v3 = (v3 & 0x3F) << 4;
                u2 = (u2 & 0x3F) << 4;
                v2 = (v2 & 0x3F) << 4;
                tpage += gClutTpageOffset[clut];
                if (maxQuadDepth - 0xA0 < quadZ) {
                    tpage += D_80092354;
                    {
                        s32 k = quadZ + 0x1000;
                        shade = D_8009C0A0[k - maxQuadDepth];
                    }
                }
                if (gTpageBuckets[tpage].count < 2) {
                    cursor = gGfxReserveEnd - 1;
                    gTpageBuckets[tpage].count = 0x10;
                    gGfxReserveEnd -= 0x11;
                    if (gTpageBuckets[tpage].head != 0) {
                        GW(cursor--, 0x06010000, (u32)(gTpageBuckets[tpage].head + 1));
                    } else {
                        GW(cursor--, 0xB8000000, 0);
                    }
                } else {
                    cursor = gTpageBuckets[tpage].head;
                }
                if (tpage == gLastTexturePage && gStripVertCount < 0x1D) {
                    s32 n = gStripVertCount;
                    GW(gLastQuadGfx, 0xB1000000 | V3(n + 2, n + 1, n), V3(n + 3, n + 1, n + 2));
                    n += 4;
                    gLastQuadGfx = cursor;
                    GW(cursor--, 0x04000000 | (((n << 10) | (n * 16 - 1)) & 0xFFFF), gLastQuadVtx);
                    gStripVertCount = n;
                    gTpageBuckets[tpage].head = cursor;
                    gTpageBuckets[tpage].count--;
                } else {
                    GW(cursor--, 0xB1040200, 0x00060204);
                    gLastQuadGfx = cursor;
                    GW(cursor--, 0x0400103F, (u32)gVtxCursor);
                    gLastTexturePage = tpage;
                    gStripVertCount = 4;
                    gTpageBuckets[tpage].head = cursor;
                    gLastQuadVtx = (s32)gVtxCursor;
                    gTpageBuckets[tpage].count -= 2;
                }
                gFrameQuadCount++;
                PUTV(gProjOut->x0, gProjOut->y0, gProjOut->z0, u0, v0)
                PUTV(gProjOut->x1, gProjOut->y1, gProjOut->z1, u1, v1)
                PUTV(gProjOut->x3, gProjOut->y3, gProjOut->z3, u2, v2)
                PUTV(gProjOut->x2, gProjOut->y2, gProjOut->z2, u3, v3)
            }
        }
        modelData = (s32 *)face;
    }
}

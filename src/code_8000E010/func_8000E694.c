#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;
typedef struct { s16 m[3][3]; s32 t[3]; } Mtx3x3;
typedef struct { u8 b[4]; } PackedPt;
typedef struct { PackedPt v[4]; u16 pad10; u16 tex; u8 uv[4][2]; u8 pad1C[0x10]; } Quad;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; s16 rg; u16 ba; } Vtx;
typedef struct { u32 w0, w1; } Gfx;
typedef struct { Gfx *ptr; s32 count; } BucketSlot;
typedef struct { s16 x, y, z; } ScrPt;
typedef struct { u8 pad[0x28]; ScrPt p[4]; } ScrQuad;

void setTransVector(Mtx3x3 *, Vec3 *);
void loadTransVector(Mtx3x3 *);
s32 projectQuad(PackedPt *, PackedPt *, PackedPt *, PackedPt *, ScrQuad *, s32 *, s32 *);
extern s32 D_80092354;
extern s32 gFrameQuadCount;
extern s16 gLastTexturePage;
extern Gfx *gGfxReserveEnd;
extern BucketSlot gTpageBuckets[];
extern Vtx *gVtxCursor;
extern u8 *D_8009C0A0;
extern u16 *gClutTpageOffset;
extern s32 gStripVertCount;
extern s32 maxQuadDepth;
extern Vtx *gLastQuadVtx;
extern Gfx *gLastQuadGfx;
extern ScrQuad *gProjOut;

/* Transforms each mesh vertex, projects its quads, and appends textured triangles and vertices to the display list. */
void func_8000E694(s32 *stream, Mtx3x3 *mtx, Vec3 *offset) {
    Vec3 worldPos;
    s32 pad;
    s32 p, flag;
    s32 n, frameQuadCount, depth;
    Vec3 *vertex;
    Quad *quad;
    u8 shade;
    s16 bucket;
    s32 tu0, tv0, tu1, tv1, tu2, tv2, tu3, tv3;
    Gfx *g;
    Gfx *gp;
    s32 firstVtx;
    s32 texIndex;

    n = *stream;
    vertex = (Vec3 *)(stream + 1);
    stream = (s32 *)(vertex + n);
    for (; n > 0; vertex++, n--) {
        worldPos.x = (vertex->x * mtx->m[0][0] + vertex->y * mtx->m[0][1] + vertex->z * mtx->m[0][2]) / 0x1000 + offset->x;
        worldPos.y = (vertex->x * mtx->m[1][0] + vertex->y * mtx->m[1][1] + vertex->z * mtx->m[1][2]) / 0x1000 + offset->y;
        worldPos.z = (vertex->x * mtx->m[2][0] + vertex->y * mtx->m[2][1] + vertex->z * mtx->m[2][2]) / 0x1000 + offset->z;
        setTransVector(mtx, &worldPos);
        loadTransVector(mtx);
        frameQuadCount = *stream;
        quad = (Quad *)(stream + 1);
        for (; frameQuadCount > 0; quad++, frameQuadCount--) {
            depth = projectQuad(&quad->v[0], &quad->v[1], &quad->v[2], &quad->v[3], gProjOut, &p, &flag);
            if (depth > 0 && depth < maxQuadDepth) {
                tu0 = quad->uv[0][0];
                tv0 = quad->uv[0][1];
                tu1 = quad->uv[1][0];
                tv1 = quad->uv[1][1];
                tu2 = quad->uv[2][0];
                tv2 = quad->uv[2][1];
                tu3 = quad->uv[3][0];
                tv3 = quad->uv[3][1];
                texIndex = quad->tex & 0x1F;
                bucket = (tv0 & 0xC0) / 16 + (tu0 & 0xC0) / 64;
                tu0 = (tu0 & 0x3F) << 4;
                tv0 = (tv0 & 0x3F) << 4;
                tu1 = (tu1 & 0x3F) << 4;
                tv1 = (tv1 & 0x3F) << 4;
                tu2 = (tu2 & 0x3F) << 4;
                tv2 = (tv2 & 0x3F) << 4;
                tu3 = (tu3 & 0x3F) << 4;
                tv3 = (tv3 & 0x3F) << 4;
                bucket += gClutTpageOffset[texIndex];
                if (depth > maxQuadDepth - 0xA0) {
                    bucket += D_80092354;
                    { s32 k = depth + 0x1000; shade = D_8009C0A0[k - maxQuadDepth]; }
                }
#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define TRI2(pkt, a, b, c, d, e, f) CMD(pkt, 0xB1000000 | (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF)), ((((d) * 2) & 0xFF) << 16) | ((((e) * 2) & 0xFF) << 8) | (((f) * 2) & 0xFF))
#define VTX(pkt, v, n) CMD(pkt, ((((n) << 10) | ((n) * 16 - 1)) & 0xFFFF) | 0x04000000, v)
                if (gTpageBuckets[bucket].count < 2) {
                    gp = gGfxReserveEnd - 1;
                    gTpageBuckets[bucket].count = 0x10;
                    gGfxReserveEnd -= 0x11;
                    if (gTpageBuckets[bucket].ptr != 0) {
                        CMD(gp--, 0x06010000, gTpageBuckets[bucket].ptr + 1);
                    } else {
                        CMD(gp--, 0xB8000000, 0);
                    }
                } else {
                    gp = gTpageBuckets[bucket].ptr;
                }
                if (bucket == gLastTexturePage && gStripVertCount < 0x1D) {
                    firstVtx = gStripVertCount;
                    TRI2(gLastQuadGfx, firstVtx + 2, firstVtx + 1, firstVtx, firstVtx + 3, firstVtx + 1, firstVtx + 2);
                    firstVtx += 4;
                    gLastQuadGfx = gp;
                    VTX(gp--, gLastQuadVtx, firstVtx);
                    gStripVertCount = firstVtx;
                    gTpageBuckets[bucket].ptr = gp;
                    gTpageBuckets[bucket].count -= 1;
                } else {
                    CMD(gp--, 0xB1040200, 0x00060204);
                    gLastQuadGfx = gp;
                    VTX(gp--, gVtxCursor, 4);
                    gLastTexturePage = bucket;
                    gStripVertCount = 4;
                    gTpageBuckets[bucket].ptr = gp;
                    gLastQuadVtx = gVtxCursor;
                    gTpageBuckets[bucket].count -= 2;
                }
                gFrameQuadCount++;
                *(s16 *)gVtxCursor = gProjOut->p[0].x;
                gVtxCursor->ob[1] = -gProjOut->p[0].y;
                gVtxCursor->ob[2] = -gProjOut->p[0].z;
                gVtxCursor->tc[0] = tu0;
                gVtxCursor->tc[1] = tv0;
                gVtxCursor->rg = 0x8080;
                gVtxCursor->ba = shade | 0x8000;
                gVtxCursor++;
                *(s16 *)gVtxCursor = gProjOut->p[1].x;
                gVtxCursor->ob[1] = -gProjOut->p[1].y;
                gVtxCursor->ob[2] = -gProjOut->p[1].z;
                gVtxCursor->tc[0] = tu1;
                gVtxCursor->tc[1] = tv1;
                gVtxCursor->rg = 0x8080;
                gVtxCursor->ba = shade | 0x8000;
                gVtxCursor++;
                *(s16 *)gVtxCursor = gProjOut->p[3].x;
                gVtxCursor->ob[1] = -gProjOut->p[3].y;
                gVtxCursor->ob[2] = -gProjOut->p[3].z;
                gVtxCursor->tc[0] = tu3;
                gVtxCursor->tc[1] = tv3;
                gVtxCursor->rg = 0x8080;
                gVtxCursor->ba = shade | 0x8000;
                gVtxCursor++;
                *(s16 *)gVtxCursor = gProjOut->p[2].x;
                gVtxCursor->ob[1] = -gProjOut->p[2].y;
                gVtxCursor->ob[2] = -gProjOut->p[2].z;
                gVtxCursor->tc[0] = tu2;
                gVtxCursor->tc[1] = tv2;
                gVtxCursor->rg = 0x8080;
                gVtxCursor->ba = shade | 0x8000;
                gVtxCursor++;
            }
        }
        stream = (s32 *)quad;
    }
}


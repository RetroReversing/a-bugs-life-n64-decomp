#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s32 m[4][4]; } Mtx;
typedef struct { s32 m[4][4]; } IMtx;
typedef struct { s16 x, y, z, w; } SVec;
typedef struct { s32 x, y, z, pad; } IVec;
typedef struct { s32 x, y, z; } Vec3;
typedef struct {
    IVec pos;     /* 0x00 */
    IVec at;      /* 0x10 */
    u8 m20[0x14]; /* 0x20 */
    Vec3 view;    /* 0x34 */
    SVec rel;     /* 0x40 */
} Camera;
typedef struct { u16 x, y, z; s16 r; } Marker;
typedef struct { s32 x, y, z; s16 r; s16 flags; s32 m10; } Obj;
typedef struct { Gfx *dl; s32 m4; } DlSlot;

void setDefaultRdpState(void);
void buildViewDisplayList(void);
void setPrimColorRdpState(void);
void loadTransVector(void *);
void loadRotMatrix(void *);
void buildEulerMatrix(s32, s32, s32, void *);
void guTranslate(Mtx *, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void noopDrawLayerHook(void);
void drawSceneNodeList(Obj **, s32);
void gfx_load_texture(s32, s16, s32, s16);
void drawSpriteBatches(void);
void renderAnimPartsForCamera(void);
void drawActiveObjects(void);
void projectActorSlots(void);
void drawRopeSegments(void *, void *);
void drawGroundShadows(void);
void drawQuadList(void);
void renderSpriteEntities(void);
void updateExitTimer(void);
void drawSpriteParticles(void);
void drawParticleSprites(void);
void func_8006289C(void);
void func_8005F2C8(void);

extern u8 D_1EA280[];
extern u8 D_1EA598[];
extern u8 D_8008414C[];
extern s32 frameBufferIndex;
extern s32 D_80092354;
extern s32 D_80092E4C;
extern u8 *gViewMtxTable;
extern u8 sceneIdTable[];
extern DlSlot gTpageBuckets[];
extern Mtx *D_8009B6E0;
extern s32 D_8009B6E4;
extern Camera *gCamera;
extern u8 gSpriteXform[];
extern s16 *gClutTpageOffset;
extern Gfx *gfxDlCursor;
extern s32 D_801BEB54;
extern Gfx **displayListPtrs;
extern s32 displayListCount;
extern s32 D_801C4A80;
extern s32 D_801C4A94;
extern Obj *D_801C4A98[];
extern s32 D_801C5298;
extern s32 maxQuadDepth;
extern Marker *displayListBlock;
extern Obj *D_801D3F80[];
extern IMtx projectionMatrix;
extern s32 D_801DCFFC;
extern s32 D_801DD008;
extern s32 D_801DDC74;
extern s32 D_801DDC7C;
extern Obj *D_801EA2EC;
extern s32 menuScrollMode;
extern s32 D_801EA6B8;
extern s32 gameState;
extern Obj *menuScrollView;
extern struct { u8 pad0[0x274]; s32 m274; } runMenuSequence;

#define GCMD(a, b) { Gfx *_g = gfxDlCursor++; _g->w0 = (a); _g->w1 = (b); }
#define SEG(p) ((u32)(p) - 0x80000000)

/* Draws one frame's layers: the menu/scroll view, the scene object lists, sprites, particles and HUD overlays, in order. */ /* Draws one frame's layers: the menu/scroll view, the scene object lists, sprites, particles and HUD overlays, in order. */ /* Draws one frame's layers: the menu/scroll view, the scene object lists, sprites, particles and HUD overlays, in order. */ /* Draws one frame's layers: the menu/scroll view, the scene object lists, sprites, particles and HUD overlays, in order. */ void drawFrameLayers(void *arg0) {
    char pad0[0xE0];
    IVec savePos;
    IVec saveAt;
    char pad1[0x68];
    SVec inVec;
    SVec outVec;
    SVec *src;
    Vec3 *dst;
    s32 margin;
    s32 i;
    s32 j;
    s32 nodeCount;
    s32 deferredCount;
    s32 sceneBit;
    s32 t;
    s32 t3;
    u8 sceneBits;
    s32 maxDist;
    s32 dx, dz, dr;
    s32 w;
    Marker *markers;
    Obj *obj;
    Obj **nodeList;
    Obj **deferredList;

    if (menuScrollMode == 0) {
        setDefaultRdpState();
    }
    if (menuScrollMode == 1) {
        gCamera->view.x = 0;
        gCamera->view.y = 0;
        gCamera->view.z = 0;
        loadTransVector(gCamera->m20);
        margin = 0;
        loadRotMatrix(gCamera->m20);
        GCMD(0x01030040, SEG(gViewMtxTable + ((frameBufferIndex << 6) + 0x80)));
        GCMD(0x01010040, SEG(gViewMtxTable + ((frameBufferIndex << 6) + 0x100)));
        if (gameState == 6 || gameState == 10 || gameState == 9) {
            margin = 200;
        }
        if (gameState == 14) {
            buildEulerMatrix(runMenuSequence.m274 & 0xFFF, 0, 0, &D_8009B6E0[1]);
            guTranslate(&D_8009B6E0[3], -15.25f, 142.25f, 0.0f);
            guTranslate(&D_8009B6E0[2], 15.25f - (f32)(gCamera->at.x / 16), -142.25f - (f32)(gCamera->at.y / 16), -(f32)(gCamera->at.z / 16));
            guMtxCatL(&D_8009B6E0[3], &D_8009B6E0[1], &D_8009B6E0[1]);
            guMtxCatL(&D_8009B6E0[1], &D_8009B6E0[2], &D_8009B6E0[0]);
        } else {
            guTranslate(D_8009B6E0, -(f32)gCamera->at.x / 16.0f, -(f32)gCamera->at.y / 16.0f, -(f32)gCamera->at.z / 16.0f);
        }
        GCMD(0x01020040, SEG(D_8009B6E0));
        D_8009B6E0++;
        setDefaultRdpState();
        buildViewDisplayList();
        markers = displayListBlock + 1;
        for (i = 0; i < displayListCount; i++) {
            gCamera->rel.x = markers[i].x - gCamera->at.x / 16;
            gCamera->rel.y = markers[i].y - gCamera->at.y / 16;
            gCamera->rel.z = markers[i].z - gCamera->at.z / 16;
            src = &gCamera->rel;
            dst = &gCamera->view;
            inVec = *src;
            outVec.x = (projectionMatrix.m[0][0] * inVec.x + projectionMatrix.m[0][1] * inVec.y + projectionMatrix.m[0][2] * inVec.z) / 4096 + projectionMatrix.m[3][0];
            outVec.y = (projectionMatrix.m[1][0] * inVec.x + projectionMatrix.m[1][1] * inVec.y + projectionMatrix.m[1][2] * inVec.z) / 4096 + projectionMatrix.m[3][1];
            outVec.z = (projectionMatrix.m[2][0] * inVec.x + projectionMatrix.m[2][1] * inVec.y + projectionMatrix.m[2][2] * inVec.z) / 4096 + projectionMatrix.m[3][2];
            inVec = outVec;
            dst->x = inVec.x;
            dst->y = inVec.y;
            dst->z = inVec.z;
            if (-(markers[i].r + margin) < gCamera->view.z) {
                if (abs(gCamera->view.x) - markers[i].r - margin < gCamera->view.z) {
                    GCMD(0x06000000, displayListPtrs[i]);
                }
            }
        }
        GCMD(0xB6000000, 0x2000);
    }
    GCMD(0xEC000000, 0);
    if (D_80092E4C & 1) {
        setDefaultRdpState();
    }
    setPrimColorRdpState();
    GCMD(0x01020040, (u32)D_1EA598);
    noopDrawLayerHook();
    if (menuScrollMode == 2) {
        D_801DD008 = 200;
        setDefaultRdpState();
        buildViewDisplayList();
        savePos.x = gCamera->pos.x;
        savePos.y = gCamera->pos.y;
        savePos.z = gCamera->pos.z;
        saveAt.x = gCamera->at.x;
        saveAt.y = gCamera->at.y;
        saveAt.z = gCamera->at.z;
        gCamera->pos.x /= 4;
        gCamera->pos.y /= 4;
        gCamera->pos.z /= 4;
        gCamera->at.x /= 4;
        gCamera->at.y /= 4;
        gCamera->at.z /= 4;
        GCMD(0x01030040, SEG(gViewMtxTable + (frameBufferIndex << 6)));
        nodeList = D_801C4A98;
        obj = menuScrollView;
        gCamera->view.x = 0;
        gCamera->view.y = 0;
        gCamera->view.z = 0;
        loadTransVector(gCamera->m20);
        i = 0xFF;
        sceneBit = 0x80;
        loadRotMatrix(gCamera->m20);
        sceneBits = sceneIdTable[i];
        nodeCount = 0;
        for (; obj->flags >= 0; obj++) {
            if (sceneBits & sceneBit) {
                gCamera->rel.x = obj->x - gCamera->at.x;
                gCamera->rel.y = obj->y - gCamera->at.y;
                gCamera->rel.z = obj->z - gCamera->at.z;
                src = &gCamera->rel;
                dst = &gCamera->view;
                inVec = *src;
                outVec.x = (projectionMatrix.m[0][0] * inVec.x + projectionMatrix.m[0][1] * inVec.y + projectionMatrix.m[0][2] * inVec.z) / 4096 + projectionMatrix.m[3][0];
                outVec.y = (projectionMatrix.m[1][0] * inVec.x + projectionMatrix.m[1][1] * inVec.y + projectionMatrix.m[1][2] * inVec.z) / 4096 + projectionMatrix.m[3][1];
                outVec.z = (projectionMatrix.m[2][0] * inVec.x + projectionMatrix.m[2][1] * inVec.y + projectionMatrix.m[2][2] * inVec.z) / 4096 + projectionMatrix.m[3][2];
                inVec = outVec;
                dst->x = inVec.x;
                dst->y = inVec.y;
                dst->z = inVec.z;
                w = obj->r;
                if (w < 0) {
                    if (w < gCamera->view.z && D_801C4A80 / 4 + w < gCamera->view.z
                        && abs(gCamera->view.x) + w < gCamera->view.z
                        && abs(gCamera->view.y) + w < gCamera->view.z * 120 / 160) {
                        nodeList[nodeCount++] = obj;
                    }
                } else {
                    if (gCamera->view.z > D_801C4A80 / 4 - w
                        && abs(gCamera->view.x) - w < gCamera->view.z
                        && abs(gCamera->view.y) - w < gCamera->view.z * 120 / 160) {
                        nodeList[nodeCount++] = obj;
                    }
                }
            }
            sceneBit >>= 1;
            if (sceneBit == 0) {
                i--;
                sceneBits = sceneIdTable[i];
                sceneBit = 0x80;
            }
        }
        maxQuadDepth = D_8009B6E4;
        drawSceneNodeList(nodeList, nodeCount);
        D_801BEB54 = -1;
        for (i = 0; i < 32; i++) {
            if (gClutTpageOffset[i] != -1 && i != 14) {
                t = gClutTpageOffset[i];
                for (j = 0; j < 16; j++) {
                    if (gTpageBuckets[t + j].dl != 0) {
                        gfx_load_texture((s16)i, j, (s16)i, j);
                        GCMD(0x06000000, (u32)(gTpageBuckets[t + j].dl + 1));
                        gTpageBuckets[t + j].dl = 0;
                        gTpageBuckets[t + j].m4 = 0;
                    }
                }
            }
        }
        GCMD(0x01030040, SEG(gViewMtxTable + (frameBufferIndex << 6)));
        GCMD(0x01010040, SEG(gViewMtxTable + ((frameBufferIndex << 6) + 0x100)));
        drawSpriteBatches();
        gCamera->pos.x = savePos.x;
        gCamera->pos.y = savePos.y;
        gCamera->pos.z = savePos.z;
        gCamera->at.x = saveAt.x;
        gCamera->at.y = saveAt.y;
        gCamera->at.z = saveAt.z;
        if (D_80092E4C & 1) {
            setDefaultRdpState();
        }
        setPrimColorRdpState();
    }
    D_801DD008 = 0;
    GCMD(0x01030040, SEG(gViewMtxTable + (frameBufferIndex << 6)));
    if (D_80092E4C & 2) {
        GCMD(0x01010040, (u32)D_1EA280);
    }
    nodeList = D_801C4A98;
    deferredList = D_801D3F80;
    dx = (D_801C5298 * 5 / 16) * (D_801C5298 * 5 / 16);
    dz = (D_801DCFFC * 5 / 16) * (D_801DCFFC * 5 / 16);
    maxDist = dx;
    if (maxDist < dz) {
        maxDist = dz;
    }
    obj = D_801EA2EC;
    sceneBits = sceneIdTable[0];
    gCamera->view.x = 0;
    gCamera->view.y = 0;
    gCamera->view.z = 0;
    loadTransVector(gCamera->m20);
    i = 0;
    deferredCount = 0;
    nodeCount = 1;
    loadRotMatrix(gCamera->m20);
    nodeList[0] = obj;
    sceneBit = 0x40;
    for (obj++; obj->flags >= 0; ) {
        if (sceneBits & sceneBit) {
            if (((obj->x - gCamera->at.x) / 16) * ((obj->x - gCamera->at.x) / 16)
                + ((obj->z - gCamera->at.z) / 16) * ((obj->z - gCamera->at.z) / 16)
                - (obj->r / 16) * (obj->r / 16) < maxDist) {
                gCamera->rel.x = obj->x - gCamera->at.x;
                gCamera->rel.y = obj->y - gCamera->at.y;
                gCamera->rel.z = obj->z - gCamera->at.z;
                src = &gCamera->rel;
                dst = &gCamera->view;
                inVec = *src;
                dst->x = (projectionMatrix.m[0][0] * inVec.x + projectionMatrix.m[0][1] * inVec.y + projectionMatrix.m[0][2] * inVec.z) / 4096 + projectionMatrix.m[3][0];
                dst->y = (projectionMatrix.m[1][0] * inVec.x + projectionMatrix.m[1][1] * inVec.y + projectionMatrix.m[1][2] * inVec.z) / 4096 + projectionMatrix.m[3][1];
                dst->z = (projectionMatrix.m[2][0] * inVec.x + projectionMatrix.m[2][1] * inVec.y + projectionMatrix.m[2][2] * inVec.z) / 4096 + projectionMatrix.m[3][2];
                dr = obj->r;
                if (dr < 0) {
                    if (dr < gCamera->view.z
                        && abs(gCamera->view.x) + dr < gCamera->view.z
                        && abs(gCamera->view.y) + dr < gCamera->view.z * 120 / 160) {
                        if (!(obj->flags & 0x40)) {
                            nodeList[nodeCount++] = obj;
                        } else {
                            deferredList[deferredCount++] = obj;
                        }
                    }
                } else {
                    if (gCamera->view.z > D_801C5298 / 4 - dr
                        && abs(gCamera->view.x) - dr < gCamera->view.z
                        && abs(gCamera->view.y) - dr < gCamera->view.z * 120 / 160) {
                        if (!(obj->flags & 0x40)) {
                            nodeList[nodeCount++] = obj;
                        } else {
                            deferredList[deferredCount++] = obj;
                        }
                    }
                }
            }
        }
        obj++;
        sceneBit /= 2;
        if (sceneBit == 0) {
            i++;
            sceneBits = sceneIdTable[i];
            sceneBit = 0x80;
        }
    }
    maxQuadDepth = D_801DCFFC;
    drawSceneNodeList(nodeList, nodeCount);
    maxQuadDepth = D_801C5298;
    drawSceneNodeList(deferredList, deferredCount);
    maxQuadDepth = D_801DCFFC;
    renderAnimPartsForCamera();
    maxQuadDepth = D_801DDC7C;
    if (gameState == 15 && D_801EA6B8 != 0) {
        maxQuadDepth = D_801C5298;
    }
    drawActiveObjects();
    maxQuadDepth = D_801DDC74;
    projectActorSlots();
    drawRopeSegments(gCamera, gCamera->m20);
    D_801BEB54 = -1;
    for (i = 0; i < 32; i++) {
        if (gClutTpageOffset[i] != -1 && i != 14) {
            t = gClutTpageOffset[i];
            for (j = 0; j < 16; j++) {
                if (gTpageBuckets[D_8008414C[j] + t].dl != 0) {
                    gfx_load_texture((s16)i, D_8008414C[j], (s16)i, D_8008414C[j]);
                    GCMD(0x06000000, (u32)(gTpageBuckets[t + D_8008414C[j]].dl + 1));
                    gTpageBuckets[t + D_8008414C[j]].dl = 0;
                    gTpageBuckets[t + D_8008414C[j]].m4 = 0;
                }
            }
        }
    }
    GCMD(0x01030040, SEG(gViewMtxTable + (frameBufferIndex << 6)));
    GCMD(0x01010040, SEG(gViewMtxTable + ((frameBufferIndex << 6) + 0x100)));
    if (D_80092E4C & 2) {
        GCMD(0x01010040, (u32)D_1EA280);
    }
    drawSpriteBatches();
    GCMD(0xB900031D, 0x00504B50);
    GCMD(0xFC12180F, 0xFFFFFE38);
    for (i = 0; i < 32; i++) {
        if (gClutTpageOffset[i] != -1 && i != 14) {
            t = gClutTpageOffset[i];
            for (j = 0; j < 16; j++) {
                if (gTpageBuckets[t + j + D_80092354].dl != 0) {
                    gfx_load_texture((s16)i, j, (s16)i, j);
                    GCMD(0x06000000, (u32)(gTpageBuckets[t + j + D_80092354].dl + 1));
                    gTpageBuckets[t + j + D_80092354].dl = 0;
                    gTpageBuckets[t + j + D_80092354].m4 = 0;
                }
            }
        }
    }
    GCMD(0xB900031D, 0x00504E50);
    if (gClutTpageOffset[14] != -1) {
        if (gTpageBuckets[D_801C4A94].dl != 0) {
            gfx_load_texture(14, 0, 14, 0);
            GCMD(0x06000000, (u32)(gTpageBuckets[D_801C4A94].dl + 1));
            gTpageBuckets[D_801C4A94].dl = 0;
            gTpageBuckets[D_801C4A94].m4 = 0;
        }
    }
    GCMD(0xB900031D, 0x00504B50);
    GCMD(0xFC12180F, 0xFFFFFE38);
    if (gClutTpageOffset[14] != -1) {
        if (gTpageBuckets[D_801C4A94 + 1].dl != 0) {
            gfx_load_texture(14, 0, 14, 0);
            GCMD(0x06000000, (u32)(gTpageBuckets[D_801C4A94 + 1].dl + 1));
            gTpageBuckets[D_801C4A94 + 1].dl = 0;
            gTpageBuckets[D_801C4A94 + 1].m4 = 0;
        }
    }
    GCMD(0x01030040, SEG(gViewMtxTable + (frameBufferIndex << 6)));
    if (D_80092E4C & 2) {
        GCMD(0x01010040, (u32)D_1EA280);
    }
    loadRotMatrix(gSpriteXform);
    drawGroundShadows();
    GCMD(0xB900031D, 0x0F0A7038);
    GCMD(0xFC127E0F, 0xFFFFF238);
    GCMD(0xBA000C02, 0);
    GCMD(0xBA000C02, 0x2000);
    drawQuadList();
    renderSpriteEntities();
    GCMD(0xB900031D, 0x0F0A7038);
    GCMD(0xFC127E0F, 0xFFFFF238);
    updateExitTimer();
    drawSpriteParticles();
    GCMD(0xE7000000, 0);
    GCMD(0xB9000201, 0);
    GCMD(0xB900031D, 0x00504850);
    GCMD(0xFC121804, 0xFF13FFFF);
    GCMD(0xE7000000, 0);
    drawParticleSprites();
    func_8006289C();
    func_8005F2C8();
}

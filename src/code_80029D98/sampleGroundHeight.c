#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Pos350BC;

typedef struct {
    char pad0[0xA];
    s16 z;
    char padC[0xC];
    s16 x;
    s16 w;
    char pad1C[2];
    s8 zofs;
    s8 d;
} Poly350BC;

typedef struct {
    s16 type;
    s16 count;
    s16 x;
    s16 w;
    s16 z;
    s16 d;
} Node350BC;

typedef struct {
    s32 x;
    s32 pad4;
    s32 z;
    s32 padC;
    Node350BC *nodes;
    s32 minx;
    s32 pad18;
    s32 minz;
    s32 pad20;
    s32 w;
    s32 d;
    s16 active;
} Obj350BC;

s16 *getScratchVecSlot();
void snapPosToSurface();
extern s32 D_80099320;
extern s32 gGroundTriCount;
extern u16 gGroundTriObj[];
extern s16 groundObjIndex;
extern Poly350BC *groundTris[];
extern s16 groundObjIndexBelow;
extern s32 D_801DDE84;
extern Obj350BC sceneObjects[];

/* Finds the ground height under the queried position: gathers scene objects whose bounds cover the point, walks their collision trees for triangles under it, snaps the position to the surface, and returns the snapped height (0x80000000 if none). */ s32 sampleGroundHeight(Pos350BC *arg0, s32 *arg1) {
    s32 unused[4];
    Pos350BC pos;
    s32 savedTriCount;
    s32 x;
    s32 z;
    s32 localX;
    s32 localZ;
    s32 i;
    s32 activeCount;
    s32 count;
    s16 *activeObjs;
    Obj350BC *sceneObj;
    Node350BC *node;
    Poly350BC *poly;

    pos = *arg0;
    savedTriCount = gGroundTriCount;
    gGroundTriCount = 0;
    x = pos.x + 0x1000;
    z = pos.z + 0x1000;
    activeObjs = getScratchVecSlot(0);
    i = D_801DDE84;
    activeCount = 0;
    sceneObj = &sceneObjects[i];
    {
        s32 big = 0x2000;
        s32 small = 0x100;
        for (; i < D_80099320; i++, sceneObj++) {
            if (sceneObj->active != 0) {
                *activeObjs++ = i;
                activeCount++;
            }
        }
        groundObjIndex = -1;
        groundObjIndexBelow = -1;
        activeObjs = getScratchVecSlot(0);
        for (i = 0; i < activeCount; i++) {
            sceneObj = &sceneObjects[activeObjs[i]];
            if ((u32)(x - sceneObj->minx) < (u32)(sceneObj->w + big) && (u32)(z - sceneObj->minz) < (u32)(sceneObj->d + big) && sceneObj->active != 0) {
                localX = (x - sceneObj->x) / 32;
                localZ = (z - sceneObj->z) / 32;
                node = sceneObj->nodes;
                while (node->type >= 0) {
                    count = node->count;
                    poly = (Poly350BC *)((u8 *)node + 0xC);
                    if ((u32)(localX - node->x) < (u32)(node->w + small) && (u32)(localZ - node->z) < (u32)(node->d + small)) {
                        for (; count > 0; poly++, count--) {
                            if ((u32)(localX - poly->x) < (u32)(poly->w + small) && (u32)(localZ - ((poly->zofs << 6) + poly->z)) < (u32)((poly->d << 6) + small)) {
                                groundTris[gGroundTriCount] = poly;
                                gGroundTriObj[gGroundTriCount++] = activeObjs[i];
                            }
                        }
                        node = (Node350BC *)poly;
                    } else {
                        node = (Node350BC *)(poly + count);
                    }
                }
            }
        }
    }
    snapPosToSurface(&pos);
    gGroundTriCount = savedTriCount;
    if (pos.y != 0x80000000) {
        *arg1 = groundObjIndex - D_801DDE84;
    } else {
        *arg1 = -1;
    }
    return pos.y;
}


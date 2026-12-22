#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { Vec3s n, p, e1, e2; } Tri;
typedef struct { s32 x, y, z; char pad[0x24]; } Row;
extern Vec3s groundNormal;
extern s32 gGroundTriCount;
extern s16 gGroundTriObj[];
extern s16 groundObjIndex;
extern Tri *groundTris[];
extern s16 groundObjIndexBelow;
extern Row sceneObjects[];
void *getScratchVecSlot();
s16 pointWithinEdge();

/* Moves pos[1] onto the nearest scene triangle below or above pos (in x/z), or marks no ground. */
s32 snapPosToSurface(s32 *pos) {
    s32 bestAboveY;
    Vec3s *aboveNormal;
    s32 prevObj;
    Vec3s *belowNormal;
    s32 bestBelowY;
    s32 i;
    s32 localX, localZ, hitKind, surfY;
    s32 objIdx;
    Tri *tri;

    bestAboveY = 0x7FFFFFFF;
    prevObj = -1;
    aboveNormal = getScratchVecSlot(0);
    belowNormal = aboveNormal + 2;
    bestBelowY = 0x80000000;
    for (i = 0; i < gGroundTriCount; i++) {
        objIdx = gGroundTriObj[i];
        tri = groundTris[i];
        if (objIdx != prevObj) {
            prevObj = objIdx;
            localX = (pos[0] - sceneObjects[objIdx].x) >> 5;
            localZ = (pos[2] - sceneObjects[objIdx].z) >> 5;
        }
        hitKind = 0;
        if (tri->n.y < 0) {
            if (pointWithinEdge(localX, localZ, tri->p.x, tri->p.z, tri->p.x + tri->e1.x, tri->p.z + tri->e1.z) &&
                pointWithinEdge(localX, localZ, tri->p.x + tri->e2.x, tri->p.z + tri->e2.z, tri->p.x, tri->p.z)) {
                hitKind = pointWithinEdge(localX, localZ, tri->p.x + tri->e1.x, tri->p.z + tri->e1.z, tri->p.x + tri->e2.x, tri->p.z + tri->e2.z) != 0;
            }
        } else if (tri->n.y > 0) {
            if (pointWithinEdge(localX, localZ, tri->p.x + tri->e1.x, tri->p.z + tri->e1.z, tri->p.x, tri->p.z) &&
                pointWithinEdge(localX, localZ, tri->p.x, tri->p.z, tri->p.x + tri->e2.x, tri->p.z + tri->e2.z) &&
                pointWithinEdge(localX, localZ, tri->p.x + tri->e2.x, tri->p.z + tri->e2.z, tri->p.x + tri->e1.x, tri->p.z + tri->e1.z)) {
                hitKind = 2;
            }
        }
        if (hitKind) {
            surfY = (tri->n.x * (localX - tri->p.x) + tri->n.z * (localZ - tri->p.z)) * 8 / -tri->n.y * 4;
            surfY += (tri->p.y << 5) + sceneObjects[objIdx].y;
            if (surfY >= pos[1] && surfY < bestAboveY && hitKind == 1) {
                bestAboveY = surfY;
                *aboveNormal = tri->n;
                groundObjIndex = objIdx;
            } else if (surfY < pos[1] && surfY >= bestBelowY && (surfY != bestBelowY || tri->n.y > belowNormal->y)) {
                *belowNormal = tri->n;
                bestBelowY = surfY;
                groundObjIndexBelow = objIdx;
            }
        }
    }
    if (bestBelowY != 0x80000000 && belowNormal->y < 0) {
        pos[1] = bestBelowY + 0xC80;
        groundNormal = *belowNormal;
        groundObjIndex = groundObjIndexBelow;
        return 0;
    }
    if (bestAboveY != 0x7FFFFFFF) {
        groundNormal = *aboveNormal;
        pos[1] = bestAboveY + 0xC80;
    } else {
        pos[1] = 0x80000000;
        groundNormal.y = 0x1000;
    }
    return 0;
}

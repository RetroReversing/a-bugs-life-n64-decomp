#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } Vec32_2360;
typedef struct { s16 x, y, z, w; } Vec16_2360;
typedef struct { s16 nx, ny, nz; s16 px, py, pz; s16 e0, e1, e2, e3, e4, e5; } Face_2360;
typedef struct { s32 x, y, z; u8 pad[0x24]; } Obj_2360;
typedef struct { s32 index; Face_2360 *face; Vec16_2360 n; } Hit_2360;

void slidePointAlongDir(void *, void *, void *);
void deflectVelocityAlongNormal(void *, void *, void *);
void projectPointOntoPlane(void *, void *, void *);
void reflectVelocityOffFace(void *, void *, void *);
s32 findWallHit(s32 *, s32 *, s32 *, Vec16_2360 *, Vec32_2360 *, Vec16_2360 *);
s32 pointInFace(s32, s32, s32, s32, s32, s32, s32, s32, s32, void *);
extern u8 D_80099610[];
extern s32 gGroundTriCount;
extern s16 gGroundTriObj[];
extern Face_2360 *groundTris[];
extern Obj_2360 sceneObjects[];

/* Moves a position by its velocity, stopping at the first ground triangle or wall it hits, and sliding along that surface. Returns 0 if nothing was hit, otherwise 1 or 2 for the kind of hit. */
s32 sweepMoveAgainstGround(Vec16_2360 *velocity, Vec32_2360 *position, Vec32_2360 *correctedPos, Hit_2360 *hitInfo) {
    Vec32_2360 hitPoint;
    Vec32_2360 prevRel;
    Vec32_2360 endRel;
    Vec32_2360 startPos;
    Vec16_2360 hitNormal;
    Vec16_2360 velCopy;
    s32 bestT;
    s32 distStart;
    s32 distEnd;
    Face_2360 *triFace;
    Face_2360 *bestFace;
    s16 bestObj;
    s16 prevObj;
    s16 hitCount;
    s32 triIdx;
    s16 objIdx;
    s32 distFrom;
    s32 distTo;
    s32 denom;

    hitCount = 0;
    bestT = 0x7FFFFFFF;
    prevObj = -1;
    for (triIdx = 0; triIdx < gGroundTriCount; triIdx++) {
        if (hitInfo->face != groundTris[triIdx]) {
            triFace = groundTris[triIdx];
            objIdx = gGroundTriObj[triIdx];
            if (objIdx != prevObj) {
                startPos = *position;
                velCopy = *velocity;
                prevRel.x = startPos.x - sceneObjects[objIdx].x;
                prevRel.y = startPos.y - sceneObjects[objIdx].y;
                prevRel.z = startPos.z - sceneObjects[objIdx].z;
                endRel.x = startPos.x + velCopy.x - sceneObjects[objIdx].x;
                endRel.y = startPos.y + velCopy.y - sceneObjects[objIdx].y;
                endRel.z = startPos.z + velCopy.z - sceneObjects[objIdx].z;
                prevObj = objIdx;
            }
            distTo = (triFace->nx * (endRel.x - (triFace->px << 5)) + triFace->ny * (endRel.y - (triFace->py << 5)) + triFace->nz * (endRel.z - (triFace->pz << 5))) >> 14;
            if (distTo < 0) {
                distFrom = (triFace->nx * (prevRel.x - (triFace->px << 5)) + triFace->ny * (prevRel.y - (triFace->py << 5)) + triFace->nz * (prevRel.z - (triFace->pz << 5))) >> 14;
                if (distFrom >= 0) {
                    denom = distFrom - distTo;
                    hitPoint.x = startPos.x - sceneObjects[objIdx].x + velCopy.x * distFrom / denom;
                    hitPoint.y = startPos.y - sceneObjects[objIdx].y + velCopy.y * distFrom / denom;
                    hitPoint.z = startPos.z - sceneObjects[objIdx].z + velCopy.z * distFrom / denom;
                    if ((s16)pointInFace((hitPoint.x >> 5) - triFace->px, (hitPoint.y >> 5) - triFace->py, (hitPoint.z >> 5) - triFace->pz,
                                           triFace->e0, triFace->e1, triFace->e2, triFace->e3, triFace->e4, triFace->e5, triFace)) {
                        s32 t = (distFrom << 14) / denom;
                        if (t < bestT) {
                            distStart = distFrom;
                            distEnd = distTo;
                            bestT = t;
                            hitNormal = *(Vec16_2360 *)triFace;
                            hitCount++;
                            bestFace = triFace;
                            bestObj = objIdx;
                        }
                    }
                }
            }
        }
    }
    if (findWallHit(&bestT, &distStart, &distEnd, &hitNormal, position, velocity) == 1) {
        hitCount++;
    }
    if (hitCount > 0) {
        distEnd -= 0xC0;
        distStart >>= 3;
        distEnd >>= 3;
        position->x += velocity->x * distStart / (distStart - distEnd);
        position->y += velocity->y * distStart / (distStart - distEnd);
        position->z += velocity->z * distStart / (distStart - distEnd);
        velocity->x -= velocity->x * distStart / (distStart - distEnd);
        velocity->y -= velocity->y * distStart / (distStart - distEnd);
        velocity->z -= velocity->z * distStart / (distStart - distEnd);
        if (hitNormal.y >= -0x2000) {
            if (hitInfo != (Hit_2360 *)D_80099610) {
                deflectVelocityAlongNormal(&hitNormal, velocity, velocity);
            } else {
                reflectVelocityOffFace(&hitNormal, velocity, velocity);
            }
            hitInfo->n = hitNormal;
            hitInfo->n.w = 1;
            if (hitInfo != (Hit_2360 *)D_80099610) {
                slidePointAlongDir(&hitNormal, correctedPos, correctedPos);
            } else {
                projectPointOntoPlane(&hitNormal, correctedPos, correctedPos);
            }
            velocity->x += hitNormal.x / 0x400;
            velocity->y += hitNormal.y / 0x400;
            velocity->z += hitNormal.z / 0x400;
            correctedPos->x += hitNormal.x / 0x400;
            correctedPos->z += hitNormal.z / 0x400;
        } else {
            reflectVelocityOffFace(&hitNormal, velocity, velocity);
            projectPointOntoPlane(&hitNormal, correctedPos, correctedPos);
        }
        if (hitNormal.y < -0x2000) {
            hitInfo->face = bestFace;
            hitInfo->index = bestObj;
            return 1;
        }
        return 2;
    }
    position->x += velocity->x;
    position->y += velocity->y;
    position->z += velocity->z;
    return 0;
}

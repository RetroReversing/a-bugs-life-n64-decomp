#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } Vec32_2BCC;
typedef struct { s16 x, y, z, w; } Vec16_2BCC;
typedef struct { s16 nx, ny, nz; s16 px, py, pz; s16 e0, e1, e2, e3, e4, e5; } Face_2BCC;
typedef struct { s32 x, y, z; u8 pad[0x24]; } Obj_2BCC;
typedef struct { s32 index; Face_2BCC *face; Vec16_2BCC n; } Hit_2BCC;

void slidePointAlongDir(void *, void *, void *);
void deflectVelocityAlongNormal(void *, void *, void *);
void projectPointOntoPlane(void *, void *, void *);
void reflectVelocityOffFace(void *, void *, void *);
s32 findWallHit(s32 *, s32 *, s32 *, Vec16_2BCC *, Vec32_2BCC *, Vec16_2BCC *);
s32 pointInFace(s32, s32, s32, s32, s32, s32, s32, s32, s32, void *);
extern u8 D_80099610[];
extern s32 gGroundTriCount;
extern s16 gGroundTriObj[];
extern Face_2BCC *groundTris[];
extern Obj_2BCC sceneObjects[];

/* Sweeps the point along vel against the ground triangles and stops at the first hit; slides or reflects the velocity off that face and advances pos. Returns 0 for no hit, 1 when the hit normal has normal.y < -0x2000, otherwise 2. */ /* Sweeps the moving point along vel against the ground triangles, stops at the first hit, slides or reflects the velocity off the face, and advances pos; returns 0 for no hit, 1 for a floor hit with a wall-like normal, or 2 otherwise. */ s32 moveWithGroundCollision(Vec16_2BCC *vel, Vec32_2BCC *pos, Vec32_2BCC *arg2, Hit_2BCC *hit) {
    Vec32_2BCC p;
    Vec32_2BCC from;
    Vec32_2BCC to;
    Vec32_2BCC start;
    Vec16_2BCC normal;
    Vec16_2BCC v;
    s32 bestT;
    s32 distFrom;
    s32 distTo;
    Face_2BCC *face;
    Face_2BCC *hitTri;
    s16 hitObj;
    s16 prevObj;
    s16 hitCount;
    s32 i;
    s16 objIdx;
    s32 distFromPlane;
    s32 distToPlane;
    s32 denom;

    hitCount = 0;
    bestT = 0x7FFFFFFF;
    prevObj = -1;
    for (i = 0; i < gGroundTriCount; i++) {
        objIdx = gGroundTriObj[i];
        face = groundTris[i];
        if (objIdx != prevObj) {
            start = *pos;
            v = *vel;
            from.x = start.x - sceneObjects[objIdx].x;
            from.y = start.y - sceneObjects[objIdx].y;
            from.z = start.z - sceneObjects[objIdx].z;
            to.x = start.x + v.x - sceneObjects[objIdx].x;
            to.y = start.y + v.y - sceneObjects[objIdx].y;
            to.z = start.z + v.z - sceneObjects[objIdx].z;
            prevObj = objIdx;
        }
        distToPlane = (face->nx * (to.x - (face->px << 5)) + face->ny * (to.y - (face->py << 5)) + face->nz * (to.z - (face->pz << 5))) >> 14;
        if (distToPlane < 0) {
            distFromPlane = (face->nx * (from.x - (face->px << 5)) + face->ny * (from.y - (face->py << 5)) + face->nz * (from.z - (face->pz << 5))) >> 14;
            if (distFromPlane >= 0) {
                denom = distFromPlane - distToPlane;
                p.x = start.x - sceneObjects[objIdx].x + v.x * distFromPlane / denom;
                p.y = start.y - sceneObjects[objIdx].y + v.y * distFromPlane / denom;
                p.z = start.z - sceneObjects[objIdx].z + v.z * distFromPlane / denom;
                if ((s16)pointInFace((p.x >> 5) - face->px, (p.y >> 5) - face->py, (p.z >> 5) - face->pz,
                                       face->e0, face->e1, face->e2, face->e3, face->e4, face->e5, face)) {
                    s32 t = (distFromPlane << 14) / denom;
                    if (t < bestT) {
                        distFrom = distFromPlane;
                        distTo = distToPlane;
                        bestT = t;
                        normal = *(Vec16_2BCC *)face;
                        hitCount++;
                        hitTri = face;
                        hitObj = objIdx;
                    }
                }
            }
        }
    }
    if (findWallHit(&bestT, &distFrom, &distTo, &normal, pos, vel) == 1) {
        hitCount++;
    }
    if (hitCount > 0) {
        distTo -= 0xC0;
        distFrom >>= 3;
        distTo >>= 3;
        pos->x += vel->x * distFrom / (distFrom - distTo);
        pos->y += vel->y * distFrom / (distFrom - distTo);
        pos->z += vel->z * distFrom / (distFrom - distTo);
        vel->x -= vel->x * distFrom / (distFrom - distTo);
        vel->y -= vel->y * distFrom / (distFrom - distTo);
        vel->z -= vel->z * distFrom / (distFrom - distTo);
        if (normal.y >= -0x2000) {
            if (hit != (Hit_2BCC *)D_80099610) {
                deflectVelocityAlongNormal(&normal, vel, vel);
            } else {
                reflectVelocityOffFace(&normal, vel, vel);
            }
            hit->n = normal;
            hit->n.w = 1;
            if (hit != (Hit_2BCC *)D_80099610) {
                slidePointAlongDir(&normal, arg2, arg2);
            } else {
                projectPointOntoPlane(&normal, arg2, arg2);
            }
            vel->x += normal.x / 0x400;
            vel->y += normal.y / 0x400;
            vel->z += normal.z / 0x400;
            arg2->x += normal.x / 0x400;
            arg2->z += normal.z / 0x400;
        } else {
            reflectVelocityOffFace(&normal, vel, vel);
            projectPointOntoPlane(&normal, arg2, arg2);
        }
        if (normal.y < -0x2000) {
            hit->face = hitTri;
            hit->index = hitObj;
            return 1;
        }
        return 2;
    }
    pos->x += vel->x;
    pos->y += vel->y;
    pos->z += vel->z;
    return 0;
}


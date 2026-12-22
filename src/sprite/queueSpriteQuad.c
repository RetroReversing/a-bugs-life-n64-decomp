#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 vx, vy, vz, pad; } ShortVec;
typedef struct { s32 vx, vy, vz, pad; } LongVec;
typedef struct { s16 m[3][3]; s32 t[3]; } Transform;
typedef struct { s32 x, y, z; u8 padC[0x14]; s16 m[3][3]; } Camera;
typedef struct { u8 pad0[0x18]; s16 x0, y0, x1, y1, x2, y2, x3, y3; } ProjQuad;
typedef struct { s16 x0, y0, x1, y1, x2, y2, x3, y3; s16 id, frame, z, pad16; u8 r, g, b, pad1B; } QuadEntry;

void rotMatrixFromAngles(ShortVec *, Transform *);
void loadRotMatrix(Transform *);
void setTransVector(void *, LongVec *);
void loadTransVector(void *);
s32 projectQuad(ShortVec *, ShortVec *, ShortVec *, ShortVec *, void *, s32 *, s32 *);
extern Camera *gCamera;
extern u8 gSpriteXform[];
extern s32 frameQuadCount;
extern s32 maxQuadDepth;
extern QuadEntry quadList[];
extern ProjQuad *gProjOut;

/* Projects a sprite quad of half-size halfW x halfH at world (x, y, z) through the
 * camera and appends it to quadList if it is in depth range and overlaps the 320x240 screen. */
void queueSpriteQuad(s32 x, s32 y, s32 z, s32 halfW, s32 halfH, s32 id, s32 frame, s32 zoff, s32 r, s32 g, s32 b) {
    Transform rot;
    LongVec viewPos;
    ShortVec c0, c1, c2, c3;
    s32 projP, projFlag;
    s32 depth;

    c0.vx = 0;
    c0.vy = 0;
    c0.vz = 0;
    rotMatrixFromAngles(&c0, &rot);
    loadRotMatrix(&rot);
    c0.vz = c1.vz = c2.vz = c3.vz = 0;
    viewPos.vx = ((x - gCamera->x) * gCamera->m[0][0] + (y - gCamera->y) * gCamera->m[0][1] + (z - gCamera->z) * gCamera->m[0][2]) / 0x20000;
    viewPos.vy = ((x - gCamera->x) * gCamera->m[1][0] + (y - gCamera->y) * gCamera->m[1][1] + (z - gCamera->z) * gCamera->m[1][2]) / 0x20000;
    viewPos.vz = ((x - gCamera->x) * gCamera->m[2][0] + (y - gCamera->y) * gCamera->m[2][1] + (z - gCamera->z) * gCamera->m[2][2]) / 0x20000;
    setTransVector(gSpriteXform, &viewPos);
    loadTransVector(gSpriteXform);
    c0.vx = c2.vx = -halfW;
    c1.vx = c3.vx = halfW;
    c2.vy = c3.vy = halfH;
    c0.vy = c1.vy = -halfH;
    depth = projectQuad(&c0, &c1, &c2, &c3, &gProjOut->x0 - 12, &projP, &projFlag);
    quadList[frameQuadCount].x0 = gProjOut->x0;
    quadList[frameQuadCount].y0 = gProjOut->y0;
    quadList[frameQuadCount].x1 = gProjOut->x1;
    quadList[frameQuadCount].y1 = gProjOut->y1;
    quadList[frameQuadCount].x2 = gProjOut->x2;
    quadList[frameQuadCount].y2 = gProjOut->y2;
    quadList[frameQuadCount].x3 = gProjOut->x3;
    quadList[frameQuadCount].y3 = gProjOut->y3;
    if (depth + zoff > 0 && depth + zoff < maxQuadDepth
        && (quadList[frameQuadCount].x0 <= 320 || quadList[frameQuadCount].x1 <= 320 || quadList[frameQuadCount].x2 <= 320 || quadList[frameQuadCount].x3 <= 320)
        && (quadList[frameQuadCount].x0 >= 0 || quadList[frameQuadCount].x1 >= 0 || quadList[frameQuadCount].x2 >= 0 || quadList[frameQuadCount].x3 >= 0)
        && (quadList[frameQuadCount].y0 <= 240 || quadList[frameQuadCount].y1 <= 240 || quadList[frameQuadCount].y2 <= 240 || quadList[frameQuadCount].y3 <= 240)
        && (quadList[frameQuadCount].y0 >= 0 || quadList[frameQuadCount].y1 >= 0 || quadList[frameQuadCount].y2 >= 0 || quadList[frameQuadCount].y3 >= 0)) {
        quadList[frameQuadCount].id = id;
        quadList[frameQuadCount].frame = frame;
        quadList[frameQuadCount].x0 = c0.vx + viewPos.vx;
        quadList[frameQuadCount].y0 = c0.vy + viewPos.vy;
        quadList[frameQuadCount].x1 = c1.vx + viewPos.vx;
        quadList[frameQuadCount].y1 = c1.vy + viewPos.vy;
        quadList[frameQuadCount].x2 = c2.vx + viewPos.vx;
        quadList[frameQuadCount].y2 = c2.vy + viewPos.vy;
        quadList[frameQuadCount].x3 = c3.vx + viewPos.vx;
        quadList[frameQuadCount].y3 = c3.vy + viewPos.vy;
        if (id == 0x2E) {
            quadList[frameQuadCount].z = viewPos.vz - 0x50;
        } else {
            quadList[frameQuadCount].z = viewPos.vz;
        }
        quadList[frameQuadCount].r = r;
        quadList[frameQuadCount].g = g;
        quadList[frameQuadCount].b = b;
        frameQuadCount++;
    }
}


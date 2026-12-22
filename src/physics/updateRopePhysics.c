#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } RopeVec;
typedef struct { s16 x, y, z, w; } RopeVel;
typedef struct {
    s16 count;
    s16 len;
    u8 pad4[0x2C];
    s32 floor;
    u8 pad34[0x10];
    RopeVec node[32];
    RopeVel vel[32];
} Rope;
extern Rope ropePool[];

#define SQ(v) ((v) * (v))

/* Rope physics step: pins the two anchor nodes, applies length constraints between neighbours, then integrates and damps every node. */ void updateRopePhysics(s32 ropeIndex, RopeVec *startAnchor, RopeVec *endAnchor, s32 startNode, s32 endNode) {
    RopeVec *v;
    s32 dist;
    s32 i;

    v = (RopeVec *) getScratchVecSlot(0);
    if (startNode >= 0) {
        *v = *startAnchor;
        if (SQ(v->x - ropePool[ropeIndex].node[startNode].x) + SQ(v->y - ropePool[ropeIndex].node[startNode].y) + SQ(v->z - ropePool[ropeIndex].node[startNode].z) > 0x1000000) {
            v->x -= ropePool[ropeIndex].node[startNode].x;
            v->y -= ropePool[ropeIndex].node[startNode].y;
            v->z -= ropePool[ropeIndex].node[startNode].z;
            normalizeVec3Fixed(v, v);
            v->x += ropePool[ropeIndex].node[startNode].x;
            v->y += ropePool[ropeIndex].node[startNode].y;
            v->z += ropePool[ropeIndex].node[startNode].z;
        }
        ropePool[ropeIndex].node[startNode].x = v->x;
        ropePool[ropeIndex].node[startNode].y = v->y;
        ropePool[ropeIndex].node[startNode].z = v->z;
        ropePool[ropeIndex].vel[startNode].x = 0;
        ropePool[ropeIndex].vel[startNode].y = 0;
        ropePool[ropeIndex].vel[startNode].z = 0;
    }
    if (endNode >= 0) {
        *v = *endAnchor;
        if (SQ(v->x - ropePool[ropeIndex].node[endNode].x) + SQ(v->y - ropePool[ropeIndex].node[endNode].y) + SQ(v->z - ropePool[ropeIndex].node[endNode].z) > 0x1000000) {
            v->x -= ropePool[ropeIndex].node[endNode].x;
            v->y -= ropePool[ropeIndex].node[endNode].y;
            v->z -= ropePool[ropeIndex].node[endNode].z;
            normalizeVec3Fixed(v, v);
            v->x += ropePool[ropeIndex].node[endNode].x;
            v->y += ropePool[ropeIndex].node[endNode].y;
            v->z += ropePool[ropeIndex].node[endNode].z;
        }
        ropePool[ropeIndex].node[endNode].x = v->x;
        ropePool[ropeIndex].node[endNode].y = v->y;
        ropePool[ropeIndex].node[endNode].z = v->z;
        ropePool[ropeIndex].vel[endNode].x = 0;
        ropePool[ropeIndex].vel[endNode].y = 0;
        ropePool[ropeIndex].vel[endNode].z = 0;
    }

    dist = intSqrt(SQ(ropePool[ropeIndex].node[1].x / 32 - ropePool[ropeIndex].node[0].x / 32) + SQ(ropePool[ropeIndex].node[1].y / 32 - ropePool[ropeIndex].node[0].y / 32) + SQ(ropePool[ropeIndex].node[1].z / 32 - ropePool[ropeIndex].node[0].z / 32));
    if (ropePool[ropeIndex].len + 4 < dist) {
        ropePool[ropeIndex].vel[0].x += (ropePool[ropeIndex].node[1].x - ropePool[ropeIndex].node[0].x) * (dist - ropePool[ropeIndex].len - 4) / 256;
        ropePool[ropeIndex].vel[0].y += (ropePool[ropeIndex].node[1].y - ropePool[ropeIndex].node[0].y) * (dist - ropePool[ropeIndex].len - 4) / 256;
        ropePool[ropeIndex].vel[0].z += (ropePool[ropeIndex].node[1].z - ropePool[ropeIndex].node[0].z) * (dist - ropePool[ropeIndex].len - 4) / 256;
    } else if (dist < ropePool[ropeIndex].len - 4) {
        ropePool[ropeIndex].vel[0].x += (ropePool[ropeIndex].node[0].x - ropePool[ropeIndex].node[1].x) * (ropePool[ropeIndex].len - dist - 4) / 512;
        ropePool[ropeIndex].vel[0].y += (ropePool[ropeIndex].node[0].y - ropePool[ropeIndex].node[1].y) * (ropePool[ropeIndex].len - dist - 4) / 512;
        ropePool[ropeIndex].vel[0].z += (ropePool[ropeIndex].node[0].z - ropePool[ropeIndex].node[1].z) * (ropePool[ropeIndex].len - dist - 4) / 512;
    }

    for (i = ropePool[ropeIndex].count - 1; i > 0; i--) {
        dist = vectorLength((ropePool[ropeIndex].node[i - 1].x - ropePool[ropeIndex].node[i].x) / 32,
                             (ropePool[ropeIndex].node[i - 1].y - ropePool[ropeIndex].node[i].y) / 32,
                             (ropePool[ropeIndex].node[i - 1].z - ropePool[ropeIndex].node[i].z) / 32);
        if (ropePool[ropeIndex].len + 4 < dist) {
            ropePool[ropeIndex].vel[i].x += (ropePool[ropeIndex].node[i - 1].x - ropePool[ropeIndex].node[i].x) * (dist - ropePool[ropeIndex].len - 4) / 256;
            ropePool[ropeIndex].vel[i - 1].x -= (ropePool[ropeIndex].node[i - 1].x - ropePool[ropeIndex].node[i].x) * (dist - ropePool[ropeIndex].len - 4) / 256;
            ropePool[ropeIndex].vel[i].y += (ropePool[ropeIndex].node[i - 1].y - ropePool[ropeIndex].node[i].y) * (dist - ropePool[ropeIndex].len - 4) / 256;
            ropePool[ropeIndex].vel[i - 1].y -= (ropePool[ropeIndex].node[i - 1].y - ropePool[ropeIndex].node[i].y) * (dist - ropePool[ropeIndex].len - 4) / 256;
            ropePool[ropeIndex].vel[i].z += (ropePool[ropeIndex].node[i - 1].z - ropePool[ropeIndex].node[i].z) * (dist - ropePool[ropeIndex].len - 4) / 256;
            ropePool[ropeIndex].vel[i - 1].z -= (ropePool[ropeIndex].node[i - 1].z - ropePool[ropeIndex].node[i].z) * (dist - ropePool[ropeIndex].len - 4) / 256;
        } else if (dist < ropePool[ropeIndex].len - 4) {
            ropePool[ropeIndex].vel[i].x += (ropePool[ropeIndex].node[i].x - ropePool[ropeIndex].node[i - 1].x) * (ropePool[ropeIndex].len - dist - 4) / 512;
            ropePool[ropeIndex].vel[i - 1].x -= (ropePool[ropeIndex].node[i].x - ropePool[ropeIndex].node[i - 1].x) * (ropePool[ropeIndex].len - dist - 4) / 512;
            ropePool[ropeIndex].vel[i].y += (ropePool[ropeIndex].node[i].y - ropePool[ropeIndex].node[i - 1].y) * (ropePool[ropeIndex].len - dist - 4) / 512;
            ropePool[ropeIndex].vel[i - 1].y -= (ropePool[ropeIndex].node[i].y - ropePool[ropeIndex].node[i - 1].y) * (ropePool[ropeIndex].len - dist - 4) / 512;
            ropePool[ropeIndex].vel[i].z += (ropePool[ropeIndex].node[i].z - ropePool[ropeIndex].node[i - 1].z) * (ropePool[ropeIndex].len - dist - 4) / 512;
            ropePool[ropeIndex].vel[i - 1].z -= (ropePool[ropeIndex].node[i].z - ropePool[ropeIndex].node[i - 1].z) * (ropePool[ropeIndex].len - dist - 4) / 512;
        }
    }

    for (i = ropePool[ropeIndex].count - 1; i >= 0; i--) {
        ropePool[ropeIndex].vel[i].y += 7;
        if (ropePool[ropeIndex].vel[i].x > 0x400) ropePool[ropeIndex].vel[i].x = 0x400;
        if (ropePool[ropeIndex].vel[i].x < -0x400) ropePool[ropeIndex].vel[i].x = -0x400;
        if (ropePool[ropeIndex].vel[i].y > 0x400) ropePool[ropeIndex].vel[i].y = 0x400;
        if (ropePool[ropeIndex].vel[i].y < -0x400) ropePool[ropeIndex].vel[i].y = -0x400;
        if (ropePool[ropeIndex].vel[i].z > 0x400) ropePool[ropeIndex].vel[i].z = 0x400;
        if (ropePool[ropeIndex].vel[i].z < -0x400) ropePool[ropeIndex].vel[i].z = -0x400;
        ropePool[ropeIndex].node[i].x += ropePool[ropeIndex].vel[i].x;
        ropePool[ropeIndex].node[i].y += ropePool[ropeIndex].vel[i].y;
        ropePool[ropeIndex].node[i].z += ropePool[ropeIndex].vel[i].z;
        if (ropePool[ropeIndex].node[i].y > ropePool[ropeIndex].floor) {
            ropePool[ropeIndex].node[i].y = ropePool[ropeIndex].floor;
            ropePool[ropeIndex].vel[i].x = ropePool[ropeIndex].vel[i].x * 13 / 16;
            ropePool[ropeIndex].vel[i].y = ropePool[ropeIndex].vel[i].y * 13 / 16;
            ropePool[ropeIndex].vel[i].z = ropePool[ropeIndex].vel[i].z * 13 / 16;
        } else {
            ropePool[ropeIndex].vel[i].x = ropePool[ropeIndex].vel[i].x * 63 / 64;
            ropePool[ropeIndex].vel[i].y = ropePool[ropeIndex].vel[i].y * 63 / 64;
            ropePool[ropeIndex].vel[i].z = ropePool[ropeIndex].vel[i].z * 63 / 64;
        }
    }
}


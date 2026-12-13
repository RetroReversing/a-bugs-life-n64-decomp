#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, pad; } Vec15BDC;
typedef struct { s16 x, y; } Pt15BDC;
typedef struct { s16 x, y, z; } Vec3_15BDC;
typedef struct {
    u8 pad0[0x18];
    Pt15BDC screen[4];
    Vec3_15BDC world[4];
    s16 depth;
} Out15BDC;

void applyViewMatrix(Vec15BDC *);
extern u16 *perspScaleTable;

#define PROJECT(v) \
    { s32 z = 0x50; \
    if (v.z >= 0x50) { \
        z = v.z; \
    } \
    scalePtr = (u16 *) (z * 2 + (s32) perspScaleTable); } \
    { s32 s = *scalePtr * 0xA0; \
    v.x = v.x * s / 0x10000 + 0xA0; } \
    { s32 s = *scalePtr * 0xA0; \
    v.y = v.y * s / 0x10000 + 0x78; }

/* Moves the four corners of a quad into the output: world-space copies, then projected screen positions (centred on 160x120), and the average depth. */
void func_80015BDC(Vec15BDC *src0, Vec15BDC *src1, Vec15BDC *src2, Vec15BDC *src3, Out15BDC *out) {
    Vec15BDC corner[4];
    Vec15BDC unused[4];
    s32 z;
    u16 *scalePtr;

    corner[0] = *src0;
    corner[1] = *src1;
    corner[2] = *src2;
    corner[3] = *src3;
    applyViewMatrix(&corner[0]);
    applyViewMatrix(&corner[1]);
    applyViewMatrix(&corner[2]);
    applyViewMatrix(&corner[3]);
    out->world[0].x = corner[0].x;
    out->world[0].y = corner[0].y;
    out->world[0].z = corner[0].z;
    out->world[1].x = corner[1].x;
    out->world[1].y = corner[1].y;
    out->world[1].z = corner[1].z;
    out->world[2].x = corner[2].x;
    out->world[2].y = corner[2].y;
    out->world[2].z = corner[2].z;
    out->world[3].x = corner[3].x;
    out->world[3].y = corner[3].y;
    out->world[3].z = corner[3].z;

    PROJECT(corner[0])
    PROJECT(corner[1])
    PROJECT(corner[2])
    PROJECT(corner[3])

    out->screen[0].x = corner[0].x;
    out->screen[0].y = corner[0].y;
    out->screen[1].x = corner[1].x;
    out->screen[1].y = corner[1].y;
    out->screen[2].x = corner[2].x;
    out->screen[2].y = corner[2].y;
    out->screen[3].x = corner[3].x;
    out->screen[3].y = corner[3].y;
    out->depth = (corner[0].z + corner[1].z + corner[2].z + corner[3].z) / 16;
}

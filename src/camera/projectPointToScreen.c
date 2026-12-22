#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { short x, y, z, p; } SV;
extern int projectionMatrix, D_801DCB8C, D_801DCB90, D_801DCB98, D_801DCB9C, D_801DCBA0, D_801DCBA8, D_801DCBAC, D_801DCBB0, gMatrixTransX, gMatrixTransY, gMatrixTransZ;
extern unsigned short *perspScaleTable;
/* Transforms a point by the view matrix and translation, then projects it onto the 320x240 screen; writes the packed (y<<16 | x) screen position to screenXY and returns depth/4. */ int projectPointToScreen(SV *point, int *screenXY) {
    SV loc[6];
    int depth;
    unsigned short *scaleEntry;
    loc[0] = *point;
    loc[5].x = (projectionMatrix * loc[0].x + D_801DCB8C * loc[0].y + D_801DCB90 * loc[0].z) / 4096 + gMatrixTransX;
    loc[5].y = (D_801DCB98 * loc[0].x + D_801DCB9C * loc[0].y + D_801DCBA0 * loc[0].z) / 4096 + gMatrixTransY;
    loc[5].z = (D_801DCBA8 * loc[0].x + D_801DCBAC * loc[0].y + D_801DCBB0 * loc[0].z) / 4096 + gMatrixTransZ;
    loc[0] = loc[5];
    depth = 0x50;
    if (loc[0].z >= 0x50) depth = loc[0].z;
    scaleEntry = (unsigned short *) (depth * 2 + (int) perspScaleTable);
    loc[0].x = (loc[0].x * (((*scaleEntry << 2) + *scaleEntry) << 5) / 65536) + 160;
    loc[0].y = (loc[0].y * (((*scaleEntry << 2) + *scaleEntry) << 5) / 65536) + 120;
    *screenXY = (loc[0].y << 16) + loc[0].x;
    return loc[0].z / 4;
}


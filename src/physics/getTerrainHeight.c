#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern unsigned char *terrainHeightMap;
extern double D_800825A0;
extern double D_800825A8;

#define HEIGHT(x, y) (terrainHeightMap[((y) / 1024) * 128 + (x) / 1024])

/* Returns the terrain height at (x, y) by interpolating the four 1024-unit grid corners around it, split along the diagonal that matches the point's position. */ float getTerrainHeight(int x, int y) {
    float cornerHeight = HEIGHT(x, y);
    float diagHeight = HEIGHT(x + 1024, y + 1024);
    float fracX = x % 1024;
    float fracY = y % 1024;
    float diagDelta = diagHeight - cornerHeight;
    if (fracX < fracY) {
        float stepAlongY = HEIGHT(x, y + 1024) - cornerHeight;
        return cornerHeight + (stepAlongY * fracY) / D_800825A0 + ((diagDelta - stepAlongY) * fracX) / D_800825A0;
    } else {
        float stepAlongX = HEIGHT(x + 1024, y) - cornerHeight;
        return cornerHeight + (stepAlongX * fracX) / D_800825A8 + ((diagDelta - stepAlongX) * fracY) / D_800825A8;
    }
}


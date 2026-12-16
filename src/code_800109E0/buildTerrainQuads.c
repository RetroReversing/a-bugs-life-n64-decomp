#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad6;
    s16 stamp;
    s16 nx;
    s16 ny;
    s16 nz;
} TerrainVtx;

typedef struct {
    s16 v0;
    s16 v1;
    s16 v2;
    s16 v3;
    u16 tex;
    s16 padA;
    s16 next;
    s16 padE;
} TerrainQuad;

typedef struct {
    u16 head;
    u16 count;
} TexBucket;

f32 sqrtf(f32);
float sinf(float);
float cosf(float);
extern f32 D_801D3E74;
extern s32 D_800990C0;
extern s32 D_8009914C;
extern s32 D_801E1A40;
extern s32 D_801E1A48;
extern TerrainQuad *D_801E1780;
extern u16 *D_801EA618;
extern TexBucket *D_80092D00;
extern TerrainVtx *D_801DDD54;
extern s32 D_80092328;
extern u8 *terrainHeightMap;

/* Builds the terrain quads and per-vertex normals for the 48-unit grid around the camera, rotated by the current yaw, and links each quad into its texture bucket; the quad count is stored in D_801E1A48. */ /* Builds the terrain quads and per-vertex normals for the 48-unit grid around the camera, rotated by the current yaw, and links each quad into its texture bucket; the quad count is stored in D_801E1A48. */ /* Builds the terrain quads and per-vertex normals for the 48-unit grid around the camera, rotated by the current yaw, and links each quad into its texture bucket; the quad count is stored in D_801E1A48. */ /* Builds the terrain quads and per-vertex normals for the 48-unit grid around the camera, rotated by the current yaw, and links each quad into its texture bucket; the quad count is stored in D_801E1A48. */ /* Builds the terrain quads and per-vertex normals for the 48-unit grid around the camera, rotated by the current yaw, and links each quad into its texture bucket; the quad count is stored in D_801E1A48. */ void buildTerrainQuads(void) {
    s32 startX;
    s32 startZ;
    s32 endX;
    s32 endZ;
    s32 gridW;
    f32 sinYaw;
    f32 cosYaw;
    s32 x;
    s32 z;
    s32 vtxIdx;
    s32 n;
    s32 tex;
    f32 offX;
    f32 offZ;
    f64 viewDepth;
    f32 nx;
    f32 ny;
    f32 nz;
    f32 normLen;
    f32 absDist;
    u8 *h;

    sinYaw = sinf(D_801D3E74);
    cosYaw = cosf(D_801D3E74);
    vtxIdx = 0;
    n = 0;
    startX = (D_800990C0 - 0x6000) / 1024;
    startZ = (D_8009914C - 0x6000) / 1024;
    endX = startX + 0x30;
    endZ = startZ + 0x30;
    if (startX < 0) {
        startX = 0;
    }
    if (startZ < 0) {
        startZ = 0;
    }
    if (endX > 0x80) {
        endX = 0x80;
    }
    if (endZ > 0x80) {
        endZ = 0x80;
    }
    gridW = endX - startX;
    D_801E1A40 = gridW * (endZ - startZ);
    for (z = startZ; z < endZ - 1; z++) {
        for (x = startX; x < endX - 1; x++) {
            offZ = (f32)((z << 10) - D_8009914C + 0x200);
            offX = (f32)((x << 10) - D_800990C0 + 0x200);
            viewDepth = offZ * cosYaw - offX * sinYaw + 2000.0f;
            if (viewDepth > 0.0) {
                normLen = offX * cosYaw + offZ * sinYaw;
                absDist = normLen;
                if (!(normLen > 0.0)) {
                    absDist = -normLen;
                }
                if (absDist < viewDepth * 1.2) {
                                        D_801E1780[n].v0 = vtxIdx;
                    D_801E1780[n].v1 = vtxIdx + 1;
                    D_801E1780[n].v2 = vtxIdx + gridW + 1;
                    D_801E1780[n].v3 = vtxIdx + gridW;
                    tex = D_801EA618[x + z * 128];
                    D_801E1780[n].tex = tex;
                    tex &= 0xFF;
                    if (D_80092D00[tex].head == 0) {
                        D_80092D00[tex].head = n;
                        D_801E1780[n].next = 0;
                    } else {
                        D_801E1780[n].next = D_80092D00[tex].head;
                        D_80092D00[tex].head = n;
                    }
                    D_80092D00[tex].count++;

                    if (D_801DDD54[vtxIdx].stamp != D_80092328) {
                        D_801DDD54[vtxIdx].x = (x << 10) - D_800990C0;
                        D_801DDD54[vtxIdx].z = (z << 10) - D_8009914C;
                        D_801DDD54[vtxIdx].y = terrainHeightMap[x + z * 128] * 48;
                        D_801DDD54[vtxIdx].stamp = D_80092328;
                        nx = (f32)(terrainHeightMap[x + z * 128 + 1] * 48 - D_801DDD54[vtxIdx].y);
                        nz = (f32)(terrainHeightMap[x + z * 128 + 128] * 48 - D_801DDD54[vtxIdx].y);
                        ny = -1024.0f;
                        normLen = nx * nx + 1048576.0f + nz * nz;
                        if (normLen < 1e-9) {
                            ny = 1.0f;
                            normLen = 0.0f;
                        } else {
                            normLen = sqrtf(normLen) / 16384.0f;
                        }
                        nx /= normLen;
                        ny /= normLen;
                        nz /= normLen;
                        D_801DDD54[vtxIdx].nx = nx;
                        D_801DDD54[vtxIdx].ny = ny;
                        D_801DDD54[vtxIdx].nz = nz;
                    }
                    if (D_801DDD54[vtxIdx + 1].stamp != D_80092328) {
                        D_801DDD54[vtxIdx + 1].x = ((x + 1) << 10) - D_800990C0;
                        D_801DDD54[vtxIdx + 1].z = (z << 10) - D_8009914C;
                        D_801DDD54[vtxIdx + 1].y = terrainHeightMap[x + z * 128 + 1] * 48;
                        D_801DDD54[vtxIdx + 1].stamp = D_80092328;
                        nx = (f32)(terrainHeightMap[x + z * 128 + 1 + 1] * 48 - D_801DDD54[vtxIdx + 1].y);
                        nz = (f32)(terrainHeightMap[x + z * 128 + 1 + 128] * 48 - D_801DDD54[vtxIdx + 1].y);
                        ny = -1024.0f;
                        normLen = nx * nx + 1048576.0f + nz * nz;
                        if (normLen < 1e-9) {
                            ny = 1.0f;
                            normLen = 0.0f;
                        } else {
                            normLen = sqrtf(normLen) / 16384.0f;
                        }
                        nx /= normLen;
                        ny /= normLen;
                        nz /= normLen;
                        D_801DDD54[vtxIdx + 1].nx = nx;
                        D_801DDD54[vtxIdx + 1].ny = ny;
                        D_801DDD54[vtxIdx + 1].nz = nz;
                    }
                    if (D_801DDD54[vtxIdx + gridW].stamp != D_80092328) {
                        D_801DDD54[vtxIdx + gridW].x = (x << 10) - D_800990C0;
                        D_801DDD54[vtxIdx + gridW].z = ((z + 1) << 10) - D_8009914C;
                        D_801DDD54[vtxIdx + gridW].y = terrainHeightMap[x + z * 128 + 128] * 48;
                        D_801DDD54[vtxIdx + gridW].stamp = D_80092328;
                        nx = (f32)(terrainHeightMap[x + z * 128 + 128 + 1] * 48 - D_801DDD54[vtxIdx + gridW].y);
                        nz = (f32)(terrainHeightMap[x + z * 128 + 128 + 128] * 48 - D_801DDD54[vtxIdx + gridW].y);
                        ny = -1024.0f;
                        normLen = nx * nx + 1048576.0f + nz * nz;
                        if (normLen < 1e-9) {
                            ny = 1.0f;
                            normLen = 0.0f;
                        } else {
                            normLen = sqrtf(normLen) / 16384.0f;
                        }
                        nx /= normLen;
                        ny /= normLen;
                        nz /= normLen;
                        D_801DDD54[vtxIdx + gridW].nx = nx;
                        D_801DDD54[vtxIdx + gridW].ny = ny;
                        D_801DDD54[vtxIdx + gridW].nz = nz;
                    }
                    if (D_801DDD54[vtxIdx + gridW + 1].stamp != D_80092328) {
                        D_801DDD54[vtxIdx + gridW + 1].x = ((x + 1) << 10) - D_800990C0;
                        D_801DDD54[vtxIdx + gridW + 1].z = ((z + 1) << 10) - D_8009914C;
                        D_801DDD54[vtxIdx + gridW + 1].y = terrainHeightMap[x + z * 128 + 129] * 48;
                        D_801DDD54[vtxIdx + gridW + 1].stamp = D_80092328;
                        nx = (f32)(terrainHeightMap[x + z * 128 + 129 + 1] * 48 - D_801DDD54[vtxIdx + gridW + 1].y);
                        nz = (f32)(terrainHeightMap[x + z * 128 + 129 + 128] * 48 - D_801DDD54[vtxIdx + gridW + 1].y);
                        ny = -1024.0f;
                        normLen = nx * nx + 1048576.0f + nz * nz;
                        if (normLen < 1e-9) {
                            ny = 1.0f;
                            normLen = 0.0f;
                        } else {
                            normLen = sqrtf(normLen) / 16384.0f;
                        }
                        nx /= normLen;
                        ny /= normLen;
                        nz /= normLen;
                        D_801DDD54[vtxIdx + gridW + 1].nx = nx;
                        D_801DDD54[vtxIdx + gridW + 1].ny = ny;
                        D_801DDD54[vtxIdx + gridW + 1].nz = nz;
                    }
                    n++;
                }
            }
            vtxIdx++;
        }
        vtxIdx++;
    }
    D_801E1A48 = n;
}


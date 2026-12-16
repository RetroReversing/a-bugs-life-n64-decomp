#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; } Slot_C;
typedef struct { s16 start; s16 count; s32 x, z, w, d; } Cell_C;
typedef struct { s32 x, y, z, fC; s16 *mesh; s32 minX, f18, minZ, f20, w, d; s16 type; s16 f2E; } Obj_C;
typedef struct { s16 tag, count, x, w, z, d; } Group_C;
typedef struct { u8 pad0[8]; s16 y, z, padC, y1; u8 pad10[4]; s16 y2, pad16, x, w; s8 yHi, h, zHi, d; } Tri_C;
s32 intSqrt(s32);
void buildLevelDirName();
void loadSceneObjects();
void snapPageSpecsToGround();
extern char D_800835BC[];
extern char D_800835C4[];
extern char D_800835CC[];
extern char D_800835D4[];
extern s32 D_80092350;
extern s32 D_80099320;
extern Slot_C D_800994D0[];
extern s32 D_800996B8;
extern s32 groundZoneCount;
extern s32 D_801DDE84;
extern s16 objSlotIndexTable[];
extern s16 groundZoneIndices[];
extern Obj_C sceneObjects[];
extern Cell_C groundZones[];
#define SOLID(o) ((o)->type == 6 || (o)->type == 7 || (o)->type == 8)
/* Loads a level's scene objects, computes each solid object's bounds, and splits the level into a grid of ground zones so collision queries only test nearby objects. */ void buildSceneCollisionGrid(s32 levelId, s32 arg1, s32 levelNum) {
    char name[0x40];
    s32 nz;
    s16 *cellOf = (s16 *) (D_80092350 - 0x1000);
    s32 *objMinX = (s32 *) (D_80092350 - 0x3000);
    s32 *objMaxX = (s32 *) (D_80092350 - 0x5000);
    s32 *objMinZ = (s32 *) (D_80092350 - 0x7000);
    s32 *objMaxZ = (s32 *) ((s32) objMinZ - 0x2000);
    s32 minX, minZ, maxX, maxZ;
    s32 i, c;
    s32 total;
    s32 count;
    s32 size;
    s32 nx;
    s32 cx, cz;
    Obj_C *obj;
    Group_C *group;
    Tri_C *tri;

    D_80099320 = 0;
    for (i = 0; i < 256; i++) {
        groundZones[i].count = 0;
    }
    for (i = 0; i < 64; i++) {
        objSlotIndexTable[i] = -1;
    }
    switch (levelNum) {
    case 1:
        buildLevelDirName(levelId, name, D_800835BC);
        break;
    case 2:
        buildLevelDirName(levelId, name, D_800835C4);
        break;
    case 3:
        buildLevelDirName(levelId, name, D_800835CC);
        break;
    default:
        buildLevelDirName(levelId, name, D_800835D4);
        break;
    }
    loadSceneObjects(name, 0, arg1);

    D_800996B8 = 0x80000000;
    for (i = 0, obj = sceneObjects; i < 0x2BC; obj++, i++) {
        if (SOLID(obj)) {
            minX = 0x7FFFFFFF;
            minZ = 0x7FFFFFFF;
            maxX = 0x80000000;
            maxZ = 0x80000000;
            group = (Group_C *) obj->mesh;
            while (group->tag >= 0) {
                count = group->count;
                tri = (Tri_C *) (group + 1);
                for (; count > 0; tri++, count--) {
                    if (tri->x < minX) {
                        minX = tri->x;
                    }
                    if (maxX < tri->w + tri->x) {
                        maxX = tri->w + tri->x;
                    }
                    if ((tri->zHi << 6) + tri->z < minZ) {
                        minZ = (tri->zHi << 6) + tri->z;
                    }
                    if (maxZ < (((tri->d << 6) + tri->zHi) << 6) + tri->z) {
                        maxZ = (((tri->d << 6) + tri->zHi) << 6) + tri->z;
                    }
                    if (D_800996B8 < (tri->y << 5) + obj->y) {
                        D_800996B8 = (tri->y << 5) + obj->y;
                    }
                    if (D_800996B8 < ((tri->y + tri->y1) << 5) + obj->y) {
                        D_800996B8 = ((tri->y + tri->y1) << 5) + obj->y;
                    }
                    if (D_800996B8 < ((tri->y + tri->y2) << 5) + obj->y) {
                        D_800996B8 = ((tri->y + tri->y2) << 5) + obj->y;
                    }
                }
                group = (Group_C *) tri;
            }
            do {
                obj->minX = (minX << 5) + obj->x;
                obj->minZ = (minZ << 5) + obj->z;
                obj->w = (maxX << 5) + obj->x - obj->minX;
                obj->d = (maxZ << 5) + obj->z - obj->minZ;
            } while (0);
            D_80099320++;
        }
    }

    minX = 0x7FFFFFFF;
    minZ = 0x7FFFFFFF;
    maxX = 0x80000000;
    maxZ = 0x80000000;
    for (i = 0, obj = sceneObjects; i < 0x2BC; obj++, i++) {
        if (SOLID(obj)) {
            group = (Group_C *) obj->mesh;
            while (group->tag >= 0) {
                count = group->count;
                if ((group->x << 5) + obj->x < minX) {
                    minX = (group->x << 5) + obj->x;
                }
                if (maxX < ((group->x + group->w) << 5) + obj->x) {
                    maxX = ((group->x + group->w) << 5) + obj->x;
                }
                if ((group->z << 5) + obj->z < minZ) {
                    minZ = (group->z << 5) + obj->z;
                }
                if (maxZ < ((group->z + group->d) << 5) + obj->z) {
                    maxZ = ((group->z + group->d) << 5) + obj->z;
                }
                tri = (Tri_C *) (group + 1);
                group = (Group_C *) (tri + count);
            }
        }
    }

    size = intSqrt(((maxX - minX) / D_80099320) * ((maxZ - minZ) / D_80099320));
    size *= intSqrt(D_80099320 * 10);
    nx = (maxX - minX + size - 1) / size;
    nz = (maxZ - minZ + size - 1) / size;

    for (i = 0, obj = sceneObjects; i < 0x2BC; obj++, i++) {
        if (SOLID(obj)) {
            group = (Group_C *) obj->mesh;
            objMinX[i] = 0x7FFFFFFF;
            objMinZ[i] = 0x7FFFFFFF;
            objMaxX[i] = 0x80000000;
            objMaxZ[i] = 0x80000000;
            while (group->tag >= 0) {
                count = group->count;
                if ((group->x << 5) + obj->x < objMinX[i]) {
                    objMinX[i] = (group->x << 5) + obj->x;
                }
                if (objMaxX[i] < ((group->x + group->w) << 5) + obj->x) {
                    objMaxX[i] = ((group->x + group->w) << 5) + obj->x;
                }
                if ((group->z << 5) + obj->z < objMinZ[i]) {
                    objMinZ[i] = (group->z << 5) + obj->z;
                }
                if (objMaxZ[i] < ((group->z + group->d) << 5) + obj->z) {
                    objMaxZ[i] = ((group->z + group->d) << 5) + obj->z;
                }
                tri = (Tri_C *) (group + 1);
                group = (Group_C *) (tri + count);
            }
            cx = (objMinX[i] + objMaxX[i]) / 2 - minX;
            cx = cx * nx / (maxX - minX);
            if (cx < 0) {
                cx = 0;
            }
            if (nx - 1 < cx) {
                cx = nx - 1;
            }
            cz = (objMinZ[i] + objMaxZ[i]) / 2 - minZ;
            cz = cz * nz / (maxZ - minZ);
            if (cz < 0) {
                cz = 0;
            }
            if (nz - 1 < cz) {
                cz = nz - 1;
            }
            cellOf[i] = cx + cz * nx;
        }
    }

    groundZoneCount = 0;
    total = 0;
    for (c = 0; c < nx * nz; c++) {
        minX = 0x7FFFFFFF;
        minZ = 0x7FFFFFFF;
        maxX = 0x80000000;
        maxZ = 0x80000000;
        groundZones[groundZoneCount].start = total;
        for (i = 0, obj = sceneObjects; i < 0x2BC; obj++, i++) {
            if (cellOf[i] == c && SOLID(obj)) {
                if (objMinX[i] < minX) {
                    minX = objMinX[i];
                }
                if (objMinZ[i] < minZ) {
                    minZ = objMinZ[i];
                }
                if (maxX < objMaxX[i]) {
                    maxX = objMaxX[i];
                }
                if (maxZ < objMaxZ[i]) {
                    maxZ = objMaxZ[i];
                }
                groundZones[groundZoneCount].count++;
                groundZoneIndices[total++] = i;
            }
        }
        if (groundZones[groundZoneCount].count != 0) {
            groundZones[groundZoneCount].x = minX;
            groundZones[groundZoneCount].z = minZ;
            groundZones[groundZoneCount].w = maxX - minX;
            groundZones[groundZoneCount].d = maxZ - minZ;
            groundZoneCount++;
        }
    }

    D_801DDE84 = D_80099320;
    D_80099320 += 0x20;
    for (i = D_801DDE84; i < D_80099320; i++) {
        sceneObjects[i].type = 0;
    }
    for (i = 33; i < 64; i++) {
        if (objSlotIndexTable[i] >= 0) {
            sceneObjects[objSlotIndexTable[i]].type = 0;
        }
    }
    for (i = 0; i < 24; i++) {
        D_800994D0[i].f4 = 0;
        D_800994D0[i].f0 = 0;
        D_800994D0[i].f10 = 0;
    }
    snapPageSpecsToGround();
    D_800996B8 += 0xC80;
}


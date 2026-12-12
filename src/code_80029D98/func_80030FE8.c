#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; } Slot_C;
typedef struct { s16 start; s16 count; s32 x, z, w, d; } Cell_C;
typedef struct { s32 x, y, z, fC; s16 *mesh; s32 minX, f18, minZ, f20, w, d; s16 type; s16 f2E; } Obj_C;
typedef struct { s16 tag, count, x, w, z, d; } Group_C;
typedef struct { u8 pad0[8]; s16 y, z, padC, y1; u8 pad10[4]; s16 y2, pad16, x, w; s8 yHi, h, zHi, d; } Tri_C;
s32 func_80008FF4(s32);
void func_8000C4B0();
void func_80030A70();
void func_80036AB0();
extern char D_800835BC[];
extern char D_800835C4[];
extern char D_800835CC[];
extern char D_800835D4[];
extern s32 D_80092350;
extern s32 D_80099320;
extern Slot_C D_800994D0[];
extern s32 D_800996B8;
extern s32 D_801DDE38;
extern s32 D_801DDE84;
extern s16 D_801DFF98[];
extern s16 D_801E0640[];
extern Obj_C D_801E1F08[];
extern Cell_C D_801EB9B0[];
#define SOLID(o) ((o)->type == 6 || (o)->type == 7 || (o)->type == 8)
void func_80030FE8(s32 arg0, s32 arg1, s32 level) {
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
        D_801EB9B0[i].count = 0;
    }
    for (i = 0; i < 64; i++) {
        D_801DFF98[i] = -1;
    }
    switch (level) {
    case 1:
        func_8000C4B0(arg0, name, D_800835BC);
        break;
    case 2:
        func_8000C4B0(arg0, name, D_800835C4);
        break;
    case 3:
        func_8000C4B0(arg0, name, D_800835CC);
        break;
    default:
        func_8000C4B0(arg0, name, D_800835D4);
        break;
    }
    func_80030A70(name, 0, arg1);

    D_800996B8 = 0x80000000;
    for (i = 0, obj = D_801E1F08; i < 0x2BC; obj++, i++) {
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
    for (i = 0, obj = D_801E1F08; i < 0x2BC; obj++, i++) {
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

    size = func_80008FF4(((maxX - minX) / D_80099320) * ((maxZ - minZ) / D_80099320));
    size *= func_80008FF4(D_80099320 * 10);
    nx = (maxX - minX + size - 1) / size;
    nz = (maxZ - minZ + size - 1) / size;

    for (i = 0, obj = D_801E1F08; i < 0x2BC; obj++, i++) {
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

    D_801DDE38 = 0;
    total = 0;
    for (c = 0; c < nx * nz; c++) {
        minX = 0x7FFFFFFF;
        minZ = 0x7FFFFFFF;
        maxX = 0x80000000;
        maxZ = 0x80000000;
        D_801EB9B0[D_801DDE38].start = total;
        for (i = 0, obj = D_801E1F08; i < 0x2BC; obj++, i++) {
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
                D_801EB9B0[D_801DDE38].count++;
                D_801E0640[total++] = i;
            }
        }
        if (D_801EB9B0[D_801DDE38].count != 0) {
            D_801EB9B0[D_801DDE38].x = minX;
            D_801EB9B0[D_801DDE38].z = minZ;
            D_801EB9B0[D_801DDE38].w = maxX - minX;
            D_801EB9B0[D_801DDE38].d = maxZ - minZ;
            D_801DDE38++;
        }
    }

    D_801DDE84 = D_80099320;
    D_80099320 += 0x20;
    for (i = D_801DDE84; i < D_80099320; i++) {
        D_801E1F08[i].type = 0;
    }
    for (i = 33; i < 64; i++) {
        if (D_801DFF98[i] >= 0) {
            D_801E1F08[D_801DFF98[i]].type = 0;
        }
    }
    for (i = 0; i < 24; i++) {
        D_800994D0[i].f4 = 0;
        D_800994D0[i].f0 = 0;
        D_800994D0[i].f10 = 0;
    }
    func_80036AB0();
    D_800996B8 += 0xC80;
}


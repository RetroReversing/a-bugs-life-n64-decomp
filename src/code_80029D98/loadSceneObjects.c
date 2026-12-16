#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void strcpy();
s32 strcat();
s32 loadFontFile();
extern char D_800835A0[];
extern char D_800835A8[];
extern s32 D_801DD818[];
extern s32 D_801DDC18[];
extern s16 D_801DFF96[];

typedef struct { s32 x, y, z, w; } Vec4w;

typedef struct {
    Vec4w pos;
    s32 data;
    char pad14[0x18];
    s16 type;
    s16 flags;
} Obj30;
extern Obj30 sceneObjects[];

typedef struct {
    s32 size;
    Vec4w pos;
    char pad14[6];
    s16 link;
    char pad1C[0xC];
    s32 flags;
    char pad2C[0x18];
    s16 id;
    s16 mode;
    char pad48[4];
} Entry;

typedef struct {
    s32 count;
    Entry entries[1];
} Block;

/* Loads the two object blocks of an area (one from areaName, one from the shared
 * terrain file): spawn entries are copied into sceneObjects, fixup entries are linked. */
s32 loadSceneObjects(char *areaName, s32 objIndex, s16 **dataCursor) {
    char path[0x68];
    s16 ids[100];
    Block *block;
    s32 i;
    s32 total;
    s16 *p;

    strcpy(path, areaName);
    strcat(path, D_800835A0);
    loadFontFile(path, *dataCursor);
    total = 0;
    p = *dataCursor;
    block = (Block *)(p + *(s32 *)p);
    *dataCursor = p + 2;
    for (i = 0; i < 100; i++) {
        ids[i] = -1;
    }
    for (i = 0; i < 8; i++) {
        D_801DDC18[i] = 0;
    }
    for (i = 0; i < block->count; i++) {
        if (block->entries[i].pos.w < 0x100) {
            total++;
            if (block->entries[i].mode == 1) {
                s32 j = ids[block->entries[i].id];
                if (j >= 0) {
                    sceneObjects[objIndex] = sceneObjects[j];
                    sceneObjects[objIndex].pos = block->entries[i].pos;
                    sceneObjects[objIndex].pos.x <<= 5;
                    sceneObjects[objIndex].pos.y <<= 5;
                    sceneObjects[objIndex].pos.z <<= 5;
                } else {
                    sceneObjects[objIndex].type = 0;
                }
            } else {
                if (block->entries[i].link != 0) {
                    D_801DFF96[block->entries[i].link] = objIndex;
                }
                sceneObjects[objIndex].type = block->entries[i].pos.w;
                sceneObjects[objIndex].flags = block->entries[i].flags;
                sceneObjects[objIndex].pos = block->entries[i].pos;
                sceneObjects[objIndex].data = (s32)*dataCursor;
                sceneObjects[objIndex].pos.x <<= 5;
                sceneObjects[objIndex].pos.y <<= 5;
                sceneObjects[objIndex].pos.z <<= 5;
                if (block->entries[i].id >= 0) {
                    ids[block->entries[i].id] = objIndex;
                }
            }
            objIndex++;
        } else {
            s32 *q = (s32 *)*dataCursor;
            if (*q == 0x12345678) {
                *q = D_801DD818[block->entries[i].pos.w];
                D_801DD818[block->entries[i].pos.w] = (s32)(*dataCursor + 2);
            }
        }
        *dataCursor += block->entries[i].size;
    }
    loadFontFile(D_800835A8, *dataCursor);
    p = *dataCursor;
    block = (Block *)(p + *(s32 *)p);
    *dataCursor = p + 2;
    for (i = 0; i < block->count; i++) {
        if (block->entries[i].pos.w < 0x100) {
            total++;
            if (block->entries[i].mode == 1) {
                s32 j = ids[block->entries[i].id];
                if (j >= 0) {
                    sceneObjects[objIndex] = sceneObjects[j];
                    sceneObjects[objIndex].pos = block->entries[i].pos;
                    sceneObjects[objIndex].pos.x <<= 5;
                    sceneObjects[objIndex].pos.y <<= 5;
                    sceneObjects[objIndex].pos.z <<= 5;
                } else {
                    sceneObjects[objIndex].type = 0;
                }
            } else {
                if (block->entries[i].link != 0) {
                    D_801DFF96[block->entries[i].link] = objIndex;
                }
                sceneObjects[objIndex].type = block->entries[i].pos.w;
                sceneObjects[objIndex].flags = block->entries[i].flags;
                sceneObjects[objIndex].pos = block->entries[i].pos;
                sceneObjects[objIndex].data = (s32)*dataCursor;
                sceneObjects[objIndex].pos.x <<= 5;
                sceneObjects[objIndex].pos.y <<= 5;
                sceneObjects[objIndex].pos.z <<= 5;
                if (block->entries[i].id >= 0) {
                    ids[block->entries[i].id] = objIndex;
                }
            }
            objIndex++;
        } else {
            s32 *q = (s32 *)*dataCursor;
            if (*q == 0x12345678) {
                *q = D_801DD818[block->entries[i].pos.w];
                D_801DD818[block->entries[i].pos.w] = (s32)(*dataCursor + 2);
            }
        }
        *dataCursor += block->entries[i].size;
    }
    return total;
}

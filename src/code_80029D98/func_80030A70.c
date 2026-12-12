#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8000C204();
s32 func_8000C248();
s32 func_8005D560();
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
extern Obj30 D_801E1F08[];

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

s32 func_80030A70(char *arg0, s32 arg1, s16 **arg2) {
    char name[0x68];
    s16 ids[100];
    Block *block;
    s32 i;
    s32 total;
    s16 *p;

    func_8000C204(name, arg0);
    func_8000C248(name, D_800835A0);
    func_8005D560(name, *arg2);
    total = 0;
    p = *arg2;
    block = (Block *)(p + *(s32 *)p);
    *arg2 = p + 2;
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
                    D_801E1F08[arg1] = D_801E1F08[j];
                    D_801E1F08[arg1].pos = block->entries[i].pos;
                    D_801E1F08[arg1].pos.x <<= 5;
                    D_801E1F08[arg1].pos.y <<= 5;
                    D_801E1F08[arg1].pos.z <<= 5;
                } else {
                    D_801E1F08[arg1].type = 0;
                }
            } else {
                if (block->entries[i].link != 0) {
                    D_801DFF96[block->entries[i].link] = arg1;
                }
                D_801E1F08[arg1].type = block->entries[i].pos.w;
                D_801E1F08[arg1].flags = block->entries[i].flags;
                D_801E1F08[arg1].pos = block->entries[i].pos;
                D_801E1F08[arg1].data = (s32)*arg2;
                D_801E1F08[arg1].pos.x <<= 5;
                D_801E1F08[arg1].pos.y <<= 5;
                D_801E1F08[arg1].pos.z <<= 5;
                if (block->entries[i].id >= 0) {
                    ids[block->entries[i].id] = arg1;
                }
            }
            arg1++;
        } else {
            s32 *q = (s32 *)*arg2;
            if (*q == 0x12345678) {
                *q = D_801DD818[block->entries[i].pos.w];
                D_801DD818[block->entries[i].pos.w] = (s32)(*arg2 + 2);
            }
        }
        *arg2 += block->entries[i].size;
    }
    func_8005D560(D_800835A8, *arg2);
    p = *arg2;
    block = (Block *)(p + *(s32 *)p);
    *arg2 = p + 2;
    for (i = 0; i < block->count; i++) {
        if (block->entries[i].pos.w < 0x100) {
            total++;
            if (block->entries[i].mode == 1) {
                s32 j = ids[block->entries[i].id];
                if (j >= 0) {
                    D_801E1F08[arg1] = D_801E1F08[j];
                    D_801E1F08[arg1].pos = block->entries[i].pos;
                    D_801E1F08[arg1].pos.x <<= 5;
                    D_801E1F08[arg1].pos.y <<= 5;
                    D_801E1F08[arg1].pos.z <<= 5;
                } else {
                    D_801E1F08[arg1].type = 0;
                }
            } else {
                if (block->entries[i].link != 0) {
                    D_801DFF96[block->entries[i].link] = arg1;
                }
                D_801E1F08[arg1].type = block->entries[i].pos.w;
                D_801E1F08[arg1].flags = block->entries[i].flags;
                D_801E1F08[arg1].pos = block->entries[i].pos;
                D_801E1F08[arg1].data = (s32)*arg2;
                D_801E1F08[arg1].pos.x <<= 5;
                D_801E1F08[arg1].pos.y <<= 5;
                D_801E1F08[arg1].pos.z <<= 5;
                if (block->entries[i].id >= 0) {
                    ids[block->entries[i].id] = arg1;
                }
            }
            arg1++;
        } else {
            s32 *q = (s32 *)*arg2;
            if (*q == 0x12345678) {
                *q = D_801DD818[block->entries[i].pos.w];
                D_801DD818[block->entries[i].pos.w] = (s32)(*arg2 + 2);
            }
        }
        *arg2 += block->entries[i].size;
    }
    return total;
}


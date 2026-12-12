#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } V4_67330;
typedef struct { s16 x, y, z, pad; } SV4_67330;
typedef struct {
    s16 count;
    s16 type;
    s16 time;
    u8 flagA;
    u8 flagB;
    s32 unk8;
    s16 unkC, unkE, unk10, unk12;
    s32 unk14, unk18, unk1C, unk20;
    V4_67330 pos;
    V4_67330 col;
    V4_67330 pts[32];
    SV4_67330 rot[32];
} Obj_67330;
extern Obj_67330 D_801D2370[];

void func_80067330(s32 idx, s32 count, s16 type, V4_67330 *pos, V4_67330 *dir, s32 height, V4_67330 *col, s32 a7, s32 a8, s32 a9, s32 a10) {
    s32 i;

    D_801D2370[idx].count = count;
    D_801D2370[idx].type = type;
    D_801D2370[idx].flagB = a8;
    D_801D2370[idx].flagA = a9;
    D_801D2370[idx].pos = *pos;
    D_801D2370[idx].unk8 = pos->w;
    D_801D2370[idx].pos.w = height - pos->y;
    D_801D2370[idx].col = *col;
    D_801D2370[idx].col.w = a7;
    D_801D2370[idx].time = 0;
    D_801D2370[idx].unkC = 0;
    D_801D2370[idx].unkE = 0;
    D_801D2370[idx].unk10 = 0;
    D_801D2370[idx].unk12 = 0;
    D_801D2370[idx].unk14 = 0;
    D_801D2370[idx].unk18 = 0;
    D_801D2370[idx].unk1C = 0;
    D_801D2370[idx].unk20 = 0;
    for (i = 0; i < count; i++) {
        D_801D2370[idx].pts[i].x = dir->x * i / (count - 1);
        D_801D2370[idx].pts[i].y = dir->y * i / (count - 1);
        D_801D2370[idx].pts[i].z = dir->z * i / (count - 1);
        D_801D2370[idx].rot[i].x = 0;
        D_801D2370[idx].rot[i].y = 0;
        D_801D2370[idx].rot[i].z = 0;
    }
    D_801D2370[idx].pts[0].w = a10;
}


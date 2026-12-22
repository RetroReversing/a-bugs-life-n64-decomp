#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } Vec4S32;
typedef struct { s16 x, y, z, pad; } Vec4S16;
typedef struct {
    s16 count;
    s16 type;
    s16 time;
    u8 flagA;
    u8 flagB;
    s32 unk8;
    s16 unkC, unkE, unk10, unk12;
    s32 unk14, unk18, unk1C, unk20;
    Vec4S32 pos;
    Vec4S32 col;
    Vec4S32 pts[32];
    Vec4S16 rot[32];
} PathObject;
extern PathObject ropePool[];

/* Initialises path object idx: sets its point count, type and flags, places it at pos
 * with height taken from its y, and fills the points as a linear ramp from dir. */
void initPathObject(s32 idx, s32 count, s16 type, Vec4S32 *pos, Vec4S32 *dir, s32 height, Vec4S32 *col, s32 alpha, s32 flagB, s32 flagA, s32 firstW) {
    s32 i;

    ropePool[idx].count = count;
    ropePool[idx].type = type;
    ropePool[idx].flagB = flagB;
    ropePool[idx].flagA = flagA;
    ropePool[idx].pos = *pos;
    ropePool[idx].unk8 = pos->w;
    ropePool[idx].pos.w = height - pos->y;
    ropePool[idx].col = *col;
    ropePool[idx].col.w = alpha;
    ropePool[idx].time = 0;
    ropePool[idx].unkC = 0;
    ropePool[idx].unkE = 0;
    ropePool[idx].unk10 = 0;
    ropePool[idx].unk12 = 0;
    ropePool[idx].unk14 = 0;
    ropePool[idx].unk18 = 0;
    ropePool[idx].unk1C = 0;
    ropePool[idx].unk20 = 0;
    for (i = 0; i < count; i++) {
        ropePool[idx].pts[i].x = dir->x * i / (count - 1);
        ropePool[idx].pts[i].y = dir->y * i / (count - 1);
        ropePool[idx].pts[i].z = dir->z * i / (count - 1);
        ropePool[idx].rot[i].x = 0;
        ropePool[idx].rot[i].y = 0;
        ropePool[idx].rot[i].z = 0;
    }
    ropePool[idx].pts[0].w = firstW;
}


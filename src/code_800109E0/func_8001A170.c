#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8002D058(s32, s32, s32, s32, s32);
s32 func_8003801C(s32, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_800881A0[];
extern s32 D_8009916C;
extern u8 D_801BE0CE;
extern u8 *D_801BE0DC;
extern s32 D_801D8B68;
extern s32 D_801D8B6C;
extern s32 D_801D8B70;
extern s32 D_801DCFD8;
extern s16 D_801EA590;
typedef struct { s32 x, y, z, w; } Ent_A170;
extern Ent_A170 D_801EB5A0[];
typedef struct { s32 x, y, z, w, angle; } Obj_A170;

void func_8001A170(Obj_A170 *obj, s32 arg1, s32 arg2) {
    s32 dx, dy, dz;
    s32 b0, b1, b2;
    s16 d;
    s32 i;

    dx = (D_801D8B68 - obj->x) >> 8;
    dy = (D_801D8B6C - obj->y) >> 8;
    dz = (D_801D8B70 - obj->z) >> 8;
    if (dx * dx + dy * dy + dz * dz < 0x4C900) {
        if (arg2 != 0) {
            arg2 = 0x60;
        }
        if (D_801DCFD8 == D_8009916C - 1) {
            func_8003801C(obj->x, obj->y - 0x1A00, obj->z, 0xC0, 0xC0, arg1, 0x60 - arg2, 0);
            if (D_801EA590 < 0x2F) {
                i = D_801EA590;
                D_801EB5A0[i].x = obj->x;
                D_801EB5A0[i].y = obj->w;
                D_801EB5A0[i].z = obj->z;
                D_801EB5A0[i].w = 0xBD;
                D_801EA590++;
            }
        }
        if (D_801BE0CE == 0) {
            b0 = obj->x + ((*D_801BE0DC++ - 0x80) << 5);
            b1 = obj->y + ((*D_801BE0DC++ - 0x80) << 5) - 0x1A00;
            b2 = obj->z + ((*D_801BE0DC++ - 0x80) << 5);
            func_8002D058(b0, b1, b2, 0x37, 0xE);
        }
        if ((u32) (obj->angle - 0x800) > 0x800) {
            d = D_800881A0[obj->angle & 0xFFF] >> 3;
            obj->y -= d / 2;
        } else {
            d = D_800881A0[obj->angle & 0xFFF] >> 5;
            obj->y -= d / 2;
        }
        if (obj->angle < 0x1400) {
            obj->angle += 0x20;
        }
    } else {
        obj->x = 0x80000000;
    }
}

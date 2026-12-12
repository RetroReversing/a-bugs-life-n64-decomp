#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 D_800881A0[];

#define SIN(a) (D_800881A0[(a) & 0xFFF] / 4)
#define COS(a) SIN((a) + 0x400)

typedef struct { s16 m[3][3]; } Mtx3_8001554C;

Mtx3_8001554C *func_8001554C(s16 *angles, Mtx3_8001554C *out) {
    s32 pad[24];
    s32 sx = SIN(angles[0]);
    s32 cx = COS(angles[0]);
    s32 sy = SIN(angles[1]);
    s32 cy = COS(angles[1]);
    s32 sz = SIN(angles[2]);
    s32 cz = COS(angles[2]);

    out->m[0][0] = (cy * cz) >> 12;
    out->m[0][1] = (cy * -sz) >> 12;
    out->m[0][2] = sy;
    out->m[1][0] = (((-sx * -sy) >> 12) * cz + cx * sz) >> 12;
    out->m[1][1] = (((-sx * -sy) >> 12) * -sz + cx * cz) >> 12;
    out->m[1][2] = (-sx * cy) >> 12;
    out->m[2][0] = (((cx * -sy) >> 12) * cz + sx * sz) >> 12;
    out->m[2][1] = (((cx * -sy) >> 12) * -sz + sx * cz) >> 12;
    out->m[2][2] = (cx * cy) >> 12;
    return out;
}


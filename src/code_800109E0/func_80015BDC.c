#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, pad; } Vec15BDC;
typedef struct { s16 x, y; } Pt15BDC;
typedef struct { s16 x, y, z; } Vec3_15BDC;
typedef struct {
    u8 pad0[0x18];
    Pt15BDC screen[4];
    Vec3_15BDC world[4];
    s16 depth;
} Out15BDC;

void func_800638A0(Vec15BDC *);
extern u16 *D_80099168;

#define PROJECT(v) \
    { s32 z = 0x50; \
    if (v.z >= 0x50) { \
        z = v.z; \
    } \
    p = (u16 *) (z * 2 + (s32) D_80099168); } \
    { s32 s = *p * 0xA0; \
    v.x = v.x * s / 0x10000 + 0xA0; } \
    { s32 s = *p * 0xA0; \
    v.y = v.y * s / 0x10000 + 0x78; }

void func_80015BDC(Vec15BDC *a, Vec15BDC *b, Vec15BDC *c, Vec15BDC *d, Out15BDC *out) {
    Vec15BDC v[4];
    Vec15BDC unused[4];
    s32 z;
    u16 *p;

    v[0] = *a;
    v[1] = *b;
    v[2] = *c;
    v[3] = *d;
    func_800638A0(&v[0]);
    func_800638A0(&v[1]);
    func_800638A0(&v[2]);
    func_800638A0(&v[3]);
    out->world[0].x = v[0].x;
    out->world[0].y = v[0].y;
    out->world[0].z = v[0].z;
    out->world[1].x = v[1].x;
    out->world[1].y = v[1].y;
    out->world[1].z = v[1].z;
    out->world[2].x = v[2].x;
    out->world[2].y = v[2].y;
    out->world[2].z = v[2].z;
    out->world[3].x = v[3].x;
    out->world[3].y = v[3].y;
    out->world[3].z = v[3].z;

    PROJECT(v[0])
    PROJECT(v[1])
    PROJECT(v[2])
    PROJECT(v[3])

    out->screen[0].x = v[0].x;
    out->screen[0].y = v[0].y;
    out->screen[1].x = v[1].x;
    out->screen[1].y = v[1].y;
    out->screen[2].x = v[2].x;
    out->screen[2].y = v[2].y;
    out->screen[3].x = v[3].x;
    out->screen[3].y = v[3].y;
    out->depth = (v[0].z + v[1].z + v[2].z + v[3].z) / 16;
}


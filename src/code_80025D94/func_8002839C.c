#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 x;
    /* 0x08 */ s32 y;
    /* 0x0C */ s32 z;
    /* 0x10 */ char pad10[0xC];
    /* 0x1C */ s32 vx;
    /* 0x20 */ s32 vy;
    /* 0x24 */ s32 vz;
    /* 0x28 */ char pad28[0x18];
    /* 0x40 */ s32 state;
    /* 0x44 */ char pad44[0x18];
    /* 0x5C */ u16 flags;
    /* 0x5E */ char pad5E[0x16];
    /* 0x74 */ s16 *bounds;
} Obj;

typedef struct {
    s32 x, y, z;
} Vec;

extern Obj *D_8009B6F0[];
extern u8 D_801BE0CA;
void func_800161A8(Vec *, Vec *);

void func_8002839C(void) {
    Vec vec;
    s32 i = 0;
    s32 j;
    s32 found = 0;
    s32 radius;
    s32 ox, oy, oz;
    s32 ax, ay, az;
    s32 dx, dy, dz;
    Obj *a, *b;

    vec.y = 0;
    for (i = 0; (a = D_8009B6F0[i]) != NULL; i++) {
        if (a->flags & 0x20) {
            if (!found) {
                s16 *p = a->bounds;
                radius = p[7] * p[7] * 2;
                ox = p[0];
                oy = p[1];
                oz = p[2];
                found = 1;
            }
            ax = a->x + ox;
            ay = a->y + oy;
            az = a->z + oz;
            for (j = i + 1; (b = D_8009B6F0[j]) != NULL; j++) {
                if (b->flags & 0x20) {
                    dx = (b->x + ox - ax) >> 5;
                    dy = (b->y + oy - ay) >> 5;
                    dz = (b->z + oz - az) >> 5;
                    if (dx * dx + dy * dy + dz * dz < radius) {
                        vec.x = dx + D_801BE0CA;
                        vec.z = dz;
                        func_800161A8(&vec, &vec);
                        if (a->state < 3) {
                            a->vx += (-vec.x >> 4) / 2;
                            a->vz += (-vec.z >> 4) / 2;
                        }
                        if (b->state < 3) {
                            b->vx += (vec.x >> 4) / 2;
                            b->vz += (vec.z >> 4) / 2;
                        }
                    }
                }
            }
        }
    }
}


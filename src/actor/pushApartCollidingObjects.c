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

extern Obj *activeObjects[];
extern u8 D_801BE0CA;
void normalizeVec3Fixed(Vec *, Vec *);

/* For each pair of flagged active objects that are closer than their bounds radius, pushes their velocities apart */ void pushApartCollidingObjects(void) {
    Vec vec;
    s32 outerIdx = 0;
    s32 innerIdx;
    s32 haveBounds = 0;
    s32 rangeSq;
    s32 ox, oy, oz;
    s32 ax, ay, az;
    s32 dx, dy, dz;
    Obj *a, *b;

    vec.y = 0;
    for (outerIdx = 0; (a = activeObjects[outerIdx]) != NULL; outerIdx++) {
        if (a->flags & 0x20) {
            if (!haveBounds) {
                s16 *p = a->bounds;
                rangeSq = p[7] * p[7] * 2;
                ox = p[0];
                oy = p[1];
                oz = p[2];
                haveBounds = 1;
            }
            ax = a->x + ox;
            ay = a->y + oy;
            az = a->z + oz;
            for (innerIdx = outerIdx + 1; (b = activeObjects[innerIdx]) != NULL; innerIdx++) {
                if (b->flags & 0x20) {
                    dx = (b->x + ox - ax) >> 5;
                    dy = (b->y + oy - ay) >> 5;
                    dz = (b->z + oz - az) >> 5;
                    if (dx * dx + dy * dy + dz * dz < rangeSq) {
                        vec.x = dx + D_801BE0CA;
                        vec.z = dz;
                        normalizeVec3Fixed(&vec, &vec);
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


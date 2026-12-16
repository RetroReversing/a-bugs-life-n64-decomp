#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; s16 pad[5]; } Part;
typedef struct {
    s32 unk0;
    s32 x, y, z;
    u8 pad10[4];
    s32 angle;
    u8 pad18[4];
    s32 vx;
    s32 pad20;
    s32 vz;
    u8 pad28[0x1C];
    s32 part;
    u8 pad48[0x14];
    u16 flags;
    u8 pad5E[0x16];
    Part *parts;
} Obj;
typedef struct { s32 yaw, pitch; } Aim;
extern s32 vecToAngle(s32, s32);
extern s32 intSqrt(s32);
extern u16 sinTable[];
extern Obj *activeObjects[];

/* Finds the nearest active object inside the aim window and sets the yaw and pitch needed to hit it. */
void aimAtNearestTarget(s32 x, s32 y, s32 z, s32 yaw, Aim *out, s32 range) {
    Obj *obj;
    Obj *target = 0;
    s32 best = 0x7FFFFFFF;
    s32 bx, bz, dy;
    s32 outYaw, pitch;
    s32 i;
    s32 dx, dz;

    for (i = 0; (obj = activeObjects[i]) != 0; i++) {
        if ((obj->flags & 1) && !(obj->flags & 0xA0)) {
            Part *part = &obj->parts[obj->part];
            s32 sinA = (s16) sinTable[(obj->angle + 0xC00) & 0xFFF] >> 2;
            s32 cosA = (s16) sinTable[(obj->angle + 0x800) & 0xFFF] >> 2;

            dx = (part->x * sinA + part->z * cosA) >> 12;
            dz = (-(part->x * cosA) + part->z * sinA) >> 12;
            dx = (x - (obj->x + dx)) >> 5;
            dz = (z - (obj->z + dz)) >> 5;
            if (((((vecToAngle(dx, dz) - 0x800) & 0xFFF) - (yaw - range)) & 0xFFF) < range * 2) {
                s32 dist = dx * dx + dz * dz;

                if (dist <= best) {
                    target = obj;
                    best = dist;
                    bx = dx;
                    bz = dz;
                    dy = y - (target->y + part->y);
                }
            }
        }
    }
    pitch = -0x800;
    if (target == 0) {
        outYaw = yaw;
    } else {
        dz = intSqrt(best) / 96;
        if (dz > 30) {
            dz = 30;
        }
        bx -= (target->vx * dz) >> 5;
        bz -= (target->vz * dz) >> 5;
        outYaw = (vecToAngle(bx, bz) - 0x800) & 0xFFF;
        dx = (intSqrt(bx * bx + bz * bz) << 12) / 3072;
        do { } while (0);
        pitch = 0;
        if (dx > 0) {
            pitch = (-dy << 7) / dx - dx / 2;
        }
        if (dz == 30) {
            if (pitch < -0xA00) {
                pitch = -0xA00;
            }
        } else {
            if (pitch < -0xC00) {
                pitch = -0xC00;
            }
        }
        if (pitch > 0x600) {
            pitch = 0x600;
        }
    }
    out->yaw = outYaw;
    out->pitch = pitch;
}

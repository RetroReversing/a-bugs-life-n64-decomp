#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xE];
    u8 type;
    u8 pad0F[0x16 - 0xF];
    s16 radius;
    u8 phase;
    u8 unk19;
} Info_28608;

typedef struct {
    s32 unk0;
    s32 x, y, z;
    s32 unk10;
    s32 angle;
    s32 unk18;
    s32 vx, vy, vz;
    s32 homeX, homeY, homeZ;
    s32 sx, sy, sz;
    s32 unk40;
    u8 pad44[0x50 - 0x44];
    s32 unk50;
    u8 pad54[0x5A - 0x54];
    s16 unk5A;
    u16 flags;
    s16 unk5E;
    s16 unk60;
    s16 unk62;
    u8 pad64[0x6E - 0x64];
    s16 unk6E;
    u8 pad70[0x80 - 0x70];
    Info_28608 *info;
} Obj_28608;

typedef struct { s16 x, y, z; } Vec_28608;

typedef struct {
    s32 x, y, z;
    u8 pad0C[0x5C - 0x0C];
    s32 unk5C;
    u8 pad60[0x74 - 0x60];
    s16 timer;
    u8 pad76[0xA3 - 0x76];
    u8 state;
} Player_28608;

s32 vecToAngle(s32, s32);
void spawnEffect(s32, s32, s32, s32, s32);
void moveObjectWithCollision(s32 *, s32 *, s16 *, u8);
s32 getEntryValueIfEnabled(u8, s16 *);
extern Vec_28608 D_80087034[];
extern s16 sinTable[];
extern u8 D_801BE0CA;
extern u8 D_801BE0CB;
extern Player_28608 playerPosX;

#define P playerPosX
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Updates one floating object: animates its bob phase, applies carried or homing velocity, gravity and ground contact, and kicks off the landing effects. */ void updateFloatingObject(Obj_28608 *obj) {
  s32 __repair_radius_arm;
    s32 unused[4];
    Info_28608 *info = obj->info;
    s32 limit = 0x200;
    s32 t;
    s32 radius;
    s32 vx;
    s32 vy;
    s32 vz;

    
    s32 c;
s32 __repair_phase_c;
    s32 s;
    s32 dx;
    s32 a;
    s32 lift;
    s32 type;
    s16 x;
    s16 y;
    s16 z;
    s16 k;

    t = (info->phase + 1) & 0x1F;
    radius = info->radius * 16;
    info->phase = t;
    vz = t;
    if (t >= 0x10) {
        vz = 0x1F - vz;
    }
    
    {
        s32 sx, sy, sz;
        s32 i = info->type;
        x = D_80087034[i].x;
        y = D_80087034[i].y;
        z = D_80087034[i].z;
        sx = (x >> 5) * vz;
        sy = (y >> 5) * vz;
        sz = (z >> 5) * vz;
        vx = x; vy = y; vz = z;
        obj->sx = vx - -sx;
        obj->sy = vy - -sy;
        { s32 t = sz + sz; obj->sz = vz - (sz - t); }
    }

    if (obj->flags & 0x40) {
        vy = vx = 0;
        vz = 0;
        if (P.state == 0xB) {
            s32 max = 0x400;
            s32 ty = obj->y + 0x4B00;
            vy = (P.y - ty) >> 2;
            if (vy > max) {
                vy = max;
            }
            if (vy < -max) {
                vy = -max;
            }
            type = __builtin_abs(vy);
            if (type < 0x400) {
                vx = (P.x - obj->x) >> 2;
                vz = (P.z - obj->z) >> 2;
            }
            if (__builtin_abs(vx) < 0x80) {
                if (type < 0x80) {
                    if (__builtin_abs(vz) < 0x80) {
                        P.state = 0xC;
                    }
                }
            }
            if (++P.timer == 0x1E) {
                vy = vx = 0;
                vz = 0;
                P.unk5C = 0;
                obj->flags &= ~0x40;
                P.state = 0;
            }
        } else {
            P.timer = 0;
        }
        if (P.state == 0xC) {
            s32 ty;
            vx = P.x - obj->x;
            ty = obj->y + 0x4B00;
            vy = P.y - ty;
            vz = P.z - obj->z;
            if ((vx >> 5) * (vx >> 5) + (vy >> 5) * (vy >> 5) + (vz >> 5) * (vz >> 5) > 0x2710) {
                vy = vx = 0;
                vz = 0;
                P.unk5C = 0;
                obj->flags &= ~0x40;
                P.state = 0;
            }
        }
        obj->vx = vx;
        obj->vy = vy;
        obj->vz = vz;
        obj->unk5E = 0;
    } else if (obj->unk5E != 0) {
        c = sinTable[(0x1400 - obj->angle) & 0xFFF] >> 2;
        
        s = sinTable[(0x1000 - obj->angle) & 0xFFF] >> 2;
        
        vx = ((obj->vx) * c + (obj->vz) * s) / 4096;
        {
            s32 sideX = obj->vx * s;
            vz = (obj->vz * c - sideX) / 4096;
        }
        if (vx < 0) {
            vx = MIN(vx + 0x20, 0);
        } else if (vx > 0) {
            vx = MAX(vx - 0x20, 0);
        }
        if (vz < 0) {
            vz = MIN(vz + 0x20, 0);
        } else if (vz > 0) {
            vz = MAX(vz - 0x20, 0);
        }
        if (vx > limit) {
            vx = limit;
        }
        if (vx < -limit) {
            vx = -limit;
        }
        if (vz > limit) {
            vz = limit;
        }
        if (vz < -limit) {
            vz = -limit;
        }
        __repair_phase_c = sinTable[(obj->angle + 0x400) & 0xFFF] >> 2;
        __repair_radius_arm = sinTable[obj->angle] >> 2;
        obj->vx = (vx * __repair_phase_c + vz * __repair_radius_arm) / 4096;
        {
            s32 sideX = vx * __repair_radius_arm;
            obj->vz = (vz * __repair_phase_c - sideX) / 4096;
        }
    }

    if (radius > 0x10) {
        vz = (obj->x - obj->homeX) >> 5;
        c = (obj->z - obj->homeZ) >> 5;
        {
        s32 radiusSquared = radius * radius;
        if (radiusSquared < vz * vz + c * c) {
            a = (vecToAngle(vz, c) + 0x800) & 0xFFF;
            k = sinTable[a] >> 5;
            obj->vx = k / 2;
            k = sinTable[(a + 0x400) & 0xFFF] >> 5;
            obj->vz = k / 2;
            if (obj->flags & 0x40) {
                P.unk5C = 0;
                obj->flags &= ~0x40;
                P.state = 0;
            }
        }
        }
    } else if (radius == 0x10) {
        obj->vx = 0;
        obj->vz = 0;
    }

    if (!(obj->flags & 0x40) && obj->unk5E == 0) {
        obj->vy += 0x40;
    }
    if (obj->vy > 0x800) {
        obj->vy = 0x800;
    }
    if (obj->flags & 8) {
        if (D_801BE0CA == 0 && obj->vy < -0x300) {
            spawnEffect(obj->x, obj->unk50, obj->z, D_801BE0CB + 0x1B, 8);
        }
        if (obj->vy > 0) {
            obj->unk50 = 0x80000000;
            obj->flags &= ~8;
        }
        obj->y += obj->vy;
    } else if (obj->unk5E == 0 || obj->vx != 0 || obj->vy != 0 || obj->vz != 0) {
        lift = 0x800;
        if (obj->unk40 < 3) {
            lift = 0x1000;
        }
        obj->y += lift;
        moveObjectWithCollision(&obj->x, &obj->vx, &obj->unk5E, info->unk19);
        if (__builtin_abs(obj->vy) < 2) {
            obj->vy = 0;
        }
        if (obj->unk5E != 0 && D_801BE0CA == 0) {
            spawnEffect(obj->x, obj->y, obj->z, 1, 1);
        }
        if (obj->unk40 < 3 && !(obj->flags & 0x40) && D_801BE0CA == 0) {
            spawnEffect(obj->x, obj->y - 0x2580, obj->z, 0x35, 3);
        }
        obj->y -= lift;
    }
    if (getEntryValueIfEnabled(info->unk19, &obj->unk5E) == 1) {
        obj->unk6E = 0;
        obj->unk5A = 0;
        obj->unk62 = 4;
    }
}


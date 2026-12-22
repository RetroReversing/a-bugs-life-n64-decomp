#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z, pad;
} VecF1C8;

typedef struct {
    s32 x, y, z;
    s32 padC;
    s32 f10;
    s32 pad14;
    s32 f18;
    char pad1C[6];
    s16 timer;
    char pad24[0xB];
    u8 kind;
    char pad30[8];
} ObjF1C8;

typedef struct {
    s16 type;
    s16 anim;
    union {
        s32 full;
        struct {
            s16 hi;
            u16 lo;
        } h;
    } frame;
    s32 x, y, z;
    ObjF1C8 *link;
    u8 *script;
    s32 *seq;
    char pad20[6];
    s16 timer;
    s16 r, g, b;
    u16 flags;
} EntF1C8;

typedef struct {
    s32 x, y, z;
    char padC[0x2C - 0xC];
    s32 vx, vy, vz;
    char pad38[0x5C - 0x38];
    s32 f5C;
    char pad60[0x80 - 0x60];
    s16 f80;
    s16 f82;
    s16 f84;
    char pad86[2];
    s16 f88;
    char pad8A[8];
    s16 f92;
    char pad94[0xA3 - 0x94];
    u8 state;
} PlayerF1C8;

typedef struct {
    s32 vx, vy, vz;
    char pad38[0x90 - 0x38];
    u16 flags;
} VelF1C8;

void normalizeVec3Fixed(void *arg0, void *arg1);
void clampTurnRate(s16 *arg0);
void playSoundEvent(s32 arg0, void *arg1);
void *spawnEffectSlot(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void queueSpriteQuadWhite(s32, s32, s32, s32, s32, s32, s32, s32);

extern s32 D_80087FA0[];
extern s32 animFrameStep;
extern EntF1C8 animSlots[];
extern u8 D_801BE0CA;
extern s32 D_801DCFD8;
extern PlayerF1C8 playerPosX;
extern s32 D_801E19C4;
extern s32 D_801E19C8;
extern s32 D_801E19CC;
extern s16 D_801EA260;
extern ObjF1C8 itemList[];

#define ABSF(v) ((v) < 0 ? -(v) : (v))

/* Advances the 20 animation slots: steps their frames and scripts, handles timers and the player hit check, and follows linked items or the player while flagged. */ void updateAnimSlots(void) {
    VecF1C8 vec;
    EntF1C8 *e;
    ObjF1C8 *o;
    s32 *s;
    s32 i;
    s32 j;
    s32 old;
    s32 dx, dy, dz;
    s32 vx, vy, vz;
    s32 top;
    s32 attached;
    PlayerF1C8 *p = &playerPosX;
    VelF1C8 *vel = (VelF1C8 *) &playerPosX.vx;

    vec.y = 0;
    for (i = 0; i < 20; i++) {
        e = &animSlots[i];
        if (e->type != 0) {
            attached = 0;
            old = e->frame.full;
            if (e->type == 3 && e->anim == 1) {
                e->frame.full += 0x8000;
            } else {
                e->frame.full += 0x4000;
            }
            if (e->frame.h.hi != (old >> 16)) {
                e->script++;
                if (*e->script == 0xFF) {
                    e->script = (u8 *) e->seq[0];
                    switch ((s32) e->script) {
                    case 0:
                        e->type = 0;
                        break;
                    case 1:
                        e->seq -= e->seq[1];
                        e->script = (u8 *) e->seq[0];
                    default:
                        {
                            s32 next = e->seq[1];
                            s32 lo = e->frame.h.lo;
                            e->frame.full = lo;
                            e->anim = next;
                            e->frame.full = lo + (*e->script << 16);
                        }
                        e->seq += 2;
                        break;
                    }
                }
            }
            if (e->timer > 0) {
                if (--e->timer == 0) {
                    if (e->flags & 2) {
                        e->flags &= ~2;
                    } else {
                        e->flags |= 2;
                    }
                }
            }
            if (e->timer < 0) {
                if (++e->timer >= -0x3F) {
                    e->r = ((-e->timer / 2) << 6) + 0x800;
                    e->g = ((-e->timer / 2) * 0x60) + 0x400;
                    e->b = (-e->timer / 2) << 7;
                }
            }
            if (e->anim == 0 && e->frame.full == 0x30000 && (e->flags & 4)) {
                /*A*/
                j = (e->x - p->x) >> 8;
                dy = (e->y - p->y) >> 8;
                dz = (e->z - p->z) >> 8;
                if (j * j + dy * dy + dz * dz < 0x384) {
                    switch (e->type) {
                    case 3:
                    case 5:
                        D_801E19C8 = -0x680;
                        D_801E19C4 = 0;
                        D_801E19CC = 0;
                        break;
                    case 4:
                        p->vy = -0x700;
                        break;
                    default:
                        vec.x = j + D_801BE0CA;
                        vec.z = dz;
                        normalizeVec3Fixed(&vec, &vec);
                        vel->vy = -0x400;
                        vel->vx = (-vec.x >> 3) / 2;
                        vel->vz = (-vec.z >> 3) / 2;
                        vel->flags |= 2;
                        break;
                    }
                    playerPosX.f82 = 0;
                    playerPosX.f92 = -0x28;
                    playerPosX.f88 = 3;
                    playerPosX.f80 = 5;
                    playerPosX.f84 = 0;
                }
                playSoundEvent(-6, &e->x);
            }
            o = e->link;
            if (o != NULL) {
                if (o->timer > 0 && o->kind == 3) {
                    e->x = o->x;
                    e->y = o->y + 0x2580;
                    e->z = o->z;
                    attached = 1;
                } else {
                    e->link = NULL;
                    playSoundEvent(9, &e->x);
                    if (e->type == 0xB) {
                        if (e->anim == 1) {
                            e->seq = D_80087FA0;
                            e->script = (u8 *) *e->seq++;
                            e->anim = *e->seq++;
                            e->frame.full = *e->script << 16;
                        }
                    } else {
                        e->seq += 2;
                        while (*e->seq != 2) {
                            e->seq += 2;
                        }
                        s = e->seq;
                        e->seq += 2;
                        e->timer = -s[1] * 2;
                        e->script = (u8 *) *e->seq++;
                        e->anim = *e->seq++;
                        e->frame.full = *e->script << 16;
                    }
                }
            }
            vx = 0;
            if (e->flags & 0x40) {
                vy = 0;
                vz = 0;
                if (playerPosX.f5C == 0) {
                    e->flags &= ~0x40;
                    e->link = spawnEffectSlot(e->x, e->y - 0x2580, e->z, 0, 0, 0, 0x100, 0x34);
                }
                if (playerPosX.state == 0xA && e->type == 6) {
                    o = itemList;
                    for (j = 0; j < 0x40; o++, j++) {
                        if (o->kind == 5 && o->timer != 0 && o->x == e->x && o->y == e->y - 0x1400 && o->z == e->z) {
                            o->f10 = -0x500;
                            o->f18 = 0x20;
                            o->timer = 0x54;
                            break;
                        }
                    }
                }
                if (playerPosX.state == 0xB) {
                    top = e->y + 0x3E80;
                    vy = (playerPosX.y - top) >> 2;
                    if (vy > 0x800) {
                        vy = 0x800;
                    }
                    if (vy < -0x800) {
                        vy = -0x800;
                    }
                    if (ABSF(vy) < 0x800) {
                        vx = (playerPosX.x - e->x) >> 2;
                        vz = (playerPosX.z - e->z) >> 2;
                    } else {
                        vx = 0;
                        vz = 0;
                    }
                    if (ABSF(vx) < 0x80 && ABSF(vy) < 0x80 && ABSF(vz) < 0x80) {
                        playerPosX.state = 0xC;
                    }
                }
                if (playerPosX.state == 0xC) {
                    vx = playerPosX.x - e->x;
                    vz = playerPosX.z - e->z;
                    {
                        s32 t = e->y + 0x3E80;
                        vy = playerPosX.y - t;
                    }
                }
                e->x += vx;
                e->y += vy;
                e->z += vz;
                if (playerPosX.state >= 0xB) {
                    attached = 1;
                }
            }
            if (attached) {
                if (e->type == 0xB) {
                    clampTurnRate(&D_801EA260);
                }
                if (D_801DCFD8 == animFrameStep - 1) {
                    queueSpriteQuadWhite(e->x, e->y + 0x1000, e->z, 0xC0, 0x90, 0xB, 0x60, 0);
                }
            }
        }
    }
}


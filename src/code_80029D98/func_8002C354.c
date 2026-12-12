#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, pad6, sx, sy, sz, r; } Box_2C354;
typedef struct { u8 pad0[0x11]; u8 unk11; } Info_2C354;
typedef struct {
    s32 type; s32 x; s32 y; s32 z; s32 unk10; s32 angle; s32 unk18; s32 velX; s32 unk20; s32 velZ;
    u8 pad28[0x44 - 0x28]; s32 frame; u8 pad48[0x54 - 0x48];
    s16 unk54, unk56, unk58, unk5A; u16 flags; s16 unk5E, unk60, unk62;
    s16 offX, offY, offZ, radius, timer, hp; s32 unk70; Box_2C354 *boxes; u8 pad78[8]; Info_2C354 *info;
} Actor_2C354;
typedef struct {
    s32 x, y, z, velX, velY, velZ; u8 pad18[0x22 - 0x18];
    s16 life, unk24, unk26, radius, unk2A, type; u8 pad2E; u8 kind; u8 pad30[3]; u8 flags; u8 owner; u8 pad35[3];
} Shot_2C354;

void func_80018FE0();
void func_8001979C();
void func_8001A0A8();
void func_800161A8();
void func_8001902C();
void func_80019534();
void func_800266A0();
void func_8002B708();
void func_8002B7A0();
void func_8002D058();
extern s32 D_80086C10[];
extern u16 D_800881A0[];
extern s32 D_8009235C;
extern u8 D_80092D08[];
extern Actor_2C354 *D_8009B6F0[];
extern u8 D_8009BB20[];
extern u8 *D_801BE0DC;
extern s16 D_801C5740;
extern u8 D_801D1A70[];
extern s32 D_801DDC38;
extern s16 D_801E0420;
extern s16 D_801E1A26[];
extern u8 D_801E1A2F;
extern s32 D_801E1E88;
extern u8 D_801EA260[];
extern Shot_2C354 D_801EA6C0[];
extern s32 D_801ECDF4;

void func_8002C354(void) {
    Actor_2C354 *actor;
    Shot_2C354 *shot;
    Box_2C354 *box;
    s32 i;
    s32 j;
    s32 result;
    s32 sn;
    s32 cs;
    s32 cx, cy, cz;
    s32 bx, by, bz;
    s32 dx, dy, dz;
    s32 rx;
    s32 r;

    if (D_801E1A2F != 1) {
        D_8009235C = 0;
    }
    result = 0;
    for (i = 0; (actor = D_8009B6F0[i]) != 0; i++) {
        if (!(actor->flags & 0xA0) && actor->timer >= 0) {
            sn = (s16) D_800881A0[(actor->angle + 0xC00) & 0xFFF] >> 2;
            cs = (s16) D_800881A0[(actor->angle + 0x800) & 0xFFF] >> 2;
            box = &actor->boxes[actor->frame];
            cx = actor->x + actor->offX;
            cy = actor->y + actor->offY;
            cz = actor->z + actor->offZ;
            rx = (box->x * sn + box->z * cs) >> 12;
            by = actor->y + box->y;
            {
                s32 t = box->x * cs;
                dz = (box->z * sn - t) >> 12;
            }
            bx = actor->x + rx;
            bz = actor->z + dz;
            shot = D_801EA6C0;
            j = 0;
            do {
                if ((shot->flags & 4) && shot->life > 0) {
                    dx = (cx - shot->x) >> 5;
                    dy = (cy - shot->y) >> 5;
                    dz = (cz - shot->z) >> 5;
                    r = actor->radius + shot->radius + 0xC8;
                    if (dx * dx + dy * dy + dz * dz < r * r) {
                        dy = by - shot->y;
                        dy *= box->sy;
                        dx = bx - shot->x;
                        dz = bz - shot->z;
                        rx = (dx * sn + dz * cs) >> 12;
                        {
                            s32 t = dx * cs;
                            dz = (dz * sn - t) >> 12;
                        }
                        rx *= box->sx;
                        dz *= box->sz;
                        rx >>= 13;
                        dy >>= 13;
                        dz >>= 13;
                        r = box->r + shot->radius + 0xC8;
                        if (rx * rx + dy * dy + dz * dz < r * r) {
                            if (shot->kind == 4) {
                                if (!(actor->flags & 0x40)) {
                                    func_80019534(-4);
                                    actor->timer = -0x28;
                                    actor->unk54 = 0x1000;
                                    actor->unk58 = 0x1000;
                                    func_8002B7A0(actor);
                                    func_8001902C(0x11, &actor->x);
                                }
                            } else {
                                if (shot->kind != 3) {
                                    switch (shot->type) {
                                    case 2: shot->type = 0xA; break;
                                    case 4: shot->type = 0xB; break;
                                    case 5: shot->type = 3; break;
                                    case 9: shot->type = 8; break;
                                    case 13: shot->type = 0x14; break;
                                    }
                                    shot->life = 1;
                                    shot->velY = 0;
                                }
                                do { func_800161A8(&shot->velX, &shot->velX); } while (0);
                                actor->velX = shot->velX / 8;
                                actor->velZ = shot->velZ / 8;
                                actor->timer = 0x28;
                                if ((actor->flags & 0x40) && (shot->type == 1 || shot->owner == 1)) {
                                    shot->velX = -(shot->velX / 16) + ((*D_801BE0DC++ - 0x80) << 2);
                                    shot->velY = -0x280;
                                    shot->velZ = -(shot->velZ / 16) + ((*D_801BE0DC++ - 0x80) << 2);
                                    shot->life = 0x64;
                                    shot->unk24 = 0x78;
                                    shot->flags = 0xE1;
                                    func_8001902C(0x16, shot);
                                    if (shot->kind != 3 && (*D_801BE0DC++ & 1)) {
                                        if (D_801ECDF4 == 9) {
                                            if (*D_801BE0DC++ & 1) {
                                                func_8001979C(0x61, 0);
                                            } else {
                                                func_8001979C((*D_801BE0DC++ & 1) + 0x45, 0);
                                            }
                                        }
                                        func_8001979C((*D_801BE0DC++ & 1) + 0x45, 0);
                                    }
                                } else if (actor->hp < 0x64) {
                                    switch (shot->owner) {
                                    case 0: actor->hp -= 2; break;
                                    case 1: actor->hp -= 0x63; break;
                                    case 0xC: actor->hp -= 2; break;
                                    case 0x7F: actor->hp -= 4; break;
                                    case 0x80: actor->hp -= 3; break;
                                    default: actor->hp -= 1; break;
                                    }
                                    if (D_80092D08[actor->type * 5 + D_801E1A2F] < 0x78 && actor->info->unk11 == 0x64
                                        && actor->type != 0xD && actor->type != 0xF) {
                                        actor->flags |= 2;
                                    }
                                    if (actor->hp <= 0) {
                                        func_80019534(-4);
                                        if (shot->owner == 0 && actor->type == 0xF && !(D_801D1A70[1] & 0x40) && D_801E1E88 == 0) {
                                            D_801DDC38 = D_8009235C++ + 0x72;
                                            if (D_8009235C == 5) {
                                                D_801D1A70[1] |= 4;
                                                D_801C5740 = 6;
                                                D_801E0420 = 0x3C;
                                                D_8009235C = 0;
                                            }
                                        }
                                        if (shot->type == 0xB || shot->kind == 6) {
                                            result |= 2;
                                        }
                                        result |= 1;
                                    } else {
                                        func_80019534(-2);
                                        func_8002B708(shot);
                                    }
                                }
                            }
                        }
                    }
                }
                shot++;
                j++;
            } while (j < 0x40);
        }
        if (result != 0) {
            actor->hp = 0x3E7;
            actor->unk60 = 0;
            actor->flags = (actor->flags | 0x880) & ~2;
            actor->unk70 = D_80086C10[0];
            if (result >= 2) {
                func_80018FE0(D_801EA260);
                actor->unk62 = 0;
                if (--D_801E1A26[0] == 0) {
                    func_8001A0A8(D_8009BB20);
                }
                func_8002D058(actor->x, actor->y, actor->z, 0x78, 0x19);
            }
            func_800266A0(actor, 1);
            {
                s32 type = actor->type; s32 d = D_801E1A2F; u8 *b = D_80092D08; u8 *w = &b[type * 5 + d];
                if (*w >= 0x21) {
                    *w -= 2;
                }
            }
            result = 0;
        }
    }
}


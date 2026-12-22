#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3_1E68C;
typedef struct { char pad0[0xE]; u8 cur; u8 next; char pad10[8]; u8 timer; } Info;
typedef struct {
    s32 unk0; s32 x, y, z; char pad10[0xC]; s32 vx, vy, vz; char pad28[0x18]; s32 state;
    char pad44[0x18]; u16 flags; s16 hp; char pad60[0x20]; Info *info;
} Obj;
typedef struct { char pad0[0x62]; s16 unk62; } Sub;
typedef struct {
    s16 type; s16 active; s32 unk4; Vec3_1E68C pos; s32 effect; char pad18[8]; Sub *sub;
    char pad24[0xA]; u16 flags;
} Item;
typedef struct {
    Vec3_1E68C pos; char padC[0x14]; s32 angle; char pad24[8]; Vec3_1E68C vel; char pad38[0x24];
    s32 target; char pad60[0x1A]; s16 unk7A; char pad7C[6]; s16 unk82; s16 unk84; char pad86[2];
    s16 action; char pad8A[6]; u16 unk90; char pad92[6]; u8 upg[6]; s16 unk9E; char padA0[3]; u8 timer;
} Player;

s32 vecToAngle(s32, s32);
void setSpriteInfoLevel(s32, s32);
void playSoundEvent(s32, void *);
void spawnSparkRing(void *);
void *spawnEffect(s32, s32, s32, s32, s32);
s32 spawnEffectSlot(s32, s32, s32, s32, s32, s32, s32, s32);
s32 findTrackedSlot(void);

extern u8 D_80085C48[];
extern u16 sinTable[];
extern Obj *activeObjects[];
extern Item animSlots[];
extern u8 D_801BE0CE;
extern u8 *effectRandPtr;
extern u16 D_801C4978;
extern Obj *D_801DAB80;
extern u8 activeObjectPool[];
extern Player playerPosX;
extern u16 padButtons;
extern s16 D_801EA25E;
extern u8 D_801EA25F;
extern s32 D_801EA2E8;
extern s32 gameState;
extern u8 D_9BC10[];

#define g playerPosX
#define RAND() (*effectRandPtr++)
#define A_PRESSED() (((s16) padButtons & 0x8000) && !((s16) D_801C4978 & 0x8000))
#define SIN(a) ((s16) sinTable[a] >> 4)
#define COS(a) ((s16) sinTable[((a) + 0x400) & 0xFFF] >> 4)
#define UPG(i, id) \
    v = (g.upg[i] & 0xF) * 0x11; \
    if (v != g.upg[i]) { \
        setSpriteInfoLevel(id, (v & 0xF) - 1); \
        g.upg[i] = v; \
        changed = 1; \
    }
#define v dx
#define changed dz

static inline void ClearXZ(s32 *p) {
    *p = 0;
    p += 2;
    *p = 0;
}

/* Finds the nearest grabbable object or item for the player, handles grab/throw/upgrade button presses, and updates the held target and its sounds. */ void updatePlayerTargeting(void) {
    Obj *obj;
    Item *item;
    Info *info;
    s32 best;
    s32 i;
    s32 dx, dy, dz;
    s32 d;
    s32 skip;

    D_801DAB80 = 0;
    best = 0x57E40;
    if (g.target <= 0) {
        for (i = 0; (obj = activeObjects[i]) != 0; i++) {
            if ((obj->flags & 0x20) && obj->state != 4) {
                s32 dist;

                dx = (obj->x - g.pos.x) >> 5;
                dy = (obj->y - g.pos.y) >> 5;
                dz = (obj->z - g.pos.z) >> 5;
                dist = dx * dx + dy * dy + dz * dz;
                if (dist < best) {
                    best = dist;
                    D_801DAB80 = obj;
                }
            }
        }
    } else {
        D_801DAB80 = (Obj *) (activeObjectPool + g.target);
    }
    if (best < 0x57E40 || g.target > 0) {
        if ((padButtons & 0x1000) && !(D_801C4978 & 0x1000)) {
            info = D_801DAB80->info;
            info->timer = 0x10;
            if (info->next == 0) {
                s32 j;

                v = D_801EA25E;
                for (j = 0; j < 4; j++) {
                    if (info->cur != 0 && info->cur == (v & 0xF)) {
                        info->cur = (v >> 4) & 0xF;
                        goto found;
                    }
                    v >>= 4;
                }
                info->cur = D_801EA25F & 0xF;
            } else {
                info->cur = info->next & 0xF;
            }
        found:
            playSoundEvent(info->cur + 0x1E, 0);
            spawnSparkRing(D_801DAB80);
        }
        if (D_801BE0CE == 0 && g.target <= 0) {
            u8 *part;

            part = spawnEffect(D_801DAB80->x + ((RAND() - 0x80) << 5),
                                 D_801DAB80->y + ((RAND() - 0x80) << 5),
                                 D_801DAB80->z + ((RAND() - 0x80) << 5),
                                 (RAND() & 3) + 0x7D, 0x15);
            *(s16 *) (part + 0x22) = 0x40;
            *(s16 *) (part + 0x24) = 0x10;
            *(s16 *) (part + 0x28) = 0x46;
            *(s16 *) (part + 0x2A) = 0x46;
        }
    }
    if (D_801EA2E8 > 0) {
        if (D_801DAB80 == 0) {
            D_801EA2E8--;
        }
        if (D_801EA2E8 == 0) {
            changed = 0;
            UPG(0, 0x16);
            UPG(1, 0x17);
            UPG(2, 0x19);
            UPG(3, 0x18);
            UPG(4, 0x2F);
            if (changed) {
                playSoundEvent(-0x10, &g);
            }
        }
    }
    if (g.unk82 != 0 && g.unk84 == 0 && g.timer == 0 && g.action != 0xD && g.unk7A == 0
        && (A_PRESSED() || (g.unk90 & 0x100))) {
        g.unk90 &= 0xFEFF;
        for (i = 0; (obj = activeObjects[i]) != 0; i++) {
            if ((obj->flags & 0x20) && obj->hp != 0 && obj->state != 4) {
                dx = (obj->x - g.pos.x) >> 5;
                dy = (obj->y - g.pos.y) >> 5;
                dz = (obj->z - g.pos.z) >> 5;
                if (dx * dx + dy * dy + dz * dz <= 0x270FF
                    && (({ s32 ang = (vecToAngle(dx, dz) & 0xFFF) + 0x200; ang - g.angle; }) & 0xFFF) < 0x400) {
                    g.target = (u8 *) obj - activeObjectPool;
                    if (obj->state >= 3) {
                        g.timer = 0xE;
                    } else {
                        g.timer = 5;
                    }
                    obj->flags |= 0x40;
                    ClearXZ(&g.vel.x);
                    playSoundEvent(0x2F, 0);
                    break;
                }
            }
        }
        if (g.timer == 0 && A_PRESSED()) {
            skip = findTrackedSlot() - 1;
            for (i = 0; i < 0x14; i++) {
                item = &animSlots[i];
                if (item->type != 0 && item->active != 0) {
                    if (((item->flags & 2) != 0) & (skip != i)) {
                        dx = (item->pos.x - g.pos.x) >> 8;
                        dy = (item->pos.y - g.pos.y) >> 8;
                        dz = (item->pos.z - g.pos.z) >> 8;
                        d = dx * dx + dy * dy + dz * dz;
                        if (d < 0xA90
                            && ((({ s32 ang = (vecToAngle(dx, dz) & 0xFFF) + 0x300; ang - g.angle; }) & 0xFFF) < 0x600 || d < 0x384)) {
                            Sub *sub;

                            g.target = ((u8 *) item - (u8 *) animSlots) - 0x80000000;
                            g.timer = 5;
                            sub = item->sub;
                            item->flags = (item->flags & 0xFFFD) | 0x40;
                            if (sub->unk62 != 0) {
                                sub->unk62 = 0x3C;
                            }
                            g.vel.x = 0;
                            g.vel.z = 0;
                            if (item->type == 3) {
                                g.unk9E = 0xC;
                            }
                            playSoundEvent(0x2F, 0);
                            playSoundEvent(0x25, &item->pos);
                            break;
                        }
                    }
                }
            }
        }
    } else {
        g.unk90 &= 0xFEFF;
        if (g.timer != 0) {
            if (g.timer < 0xB) {
                g.timer++;
            }
            if (g.target >= 0) {
                obj = (Obj *) (activeObjectPool + g.target);
                if ((padButtons & 0x4000) && !(D_801C4978 & 0x4000) && gameState != 0x11) {
                    info = obj->info;
                    v = g.upg[info->cur];
                    if ((v & 7) >= 2) {
                        v += 0x10;
                        if ((v >> 4) > (v & 7)) {
                            v = (v & 7) + 0x10;
                        }
                        g.upg[info->cur] = v;
                        setSpriteInfoLevel(D_80085C48[info->cur], (v >> 4) - 1);
                        playSoundEvent(-0x10, &g);
                        D_801EA2E8 = 0xF0;
                    }
                }
                if (obj->state >= 3) {
                    g.vel.x = ((obj->x - g.pos.x) >> 2) / 2;
                    g.vel.y = ((obj->y - g.pos.y - 0x1000) >> 2) / 2;
                    g.vel.z = ((obj->z - g.pos.z) >> 2) / 2;
                    g.unk82 = 0;
                }
                if (A_PRESSED()) {
                    obj->flags &= 0xFFBF;
                    if (obj->state < 3) {
                        obj->vy = 0;
                        obj->vx = (s16) SIN(g.angle) / 2;
                        obj->vz = (s16) COS(g.angle) / 2;
                        g.action = 0xE;
                    } else {
                        g.action = 0x11;
                    }
                    g.target = 0;
                    g.vel.x = 0;
                    g.vel.z = 0;
                    g.timer = 0xD;
                    playSoundEvent(0x23, 0);
                }
            } else if (A_PRESSED()) {
                item = (Item *) (D_9BC10 + g.target);
                item->flags &= 0xFFBF;
                g.timer = 0xD;
                g.target = 0;
                g.vel.x = 0;
                g.vel.z = 0;
                g.action = 0xE;
                if (item->type == 0xB) {
                    item->effect = spawnEffectSlot(item->pos.x, item->pos.y - 0x2580, item->pos.z,
                                                 SIN(g.angle), -0x800, COS(g.angle), 0x100, 0x81);
                } else {
                    item->effect = spawnEffectSlot(item->pos.x, item->pos.y - 0x2580, item->pos.z,
                                                 SIN(g.angle), -0x800, COS(g.angle), 0x100, 0x34);
                }
                if (g.unk9E == 0xC) {
                    g.unk9E = 0;
                }
                playSoundEvent(0x23, 0);
            }
        }
    }
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, pad6, sx, sy, sz, r; } HitBox;
typedef struct { u8 pad0[0x11]; u8 unk11; } ActorInfo;
typedef struct {
    s32 type; s32 x; s32 y; s32 z; s32 unk10; s32 angle; s32 unk18; s32 velX; s32 unk20; s32 velZ;
    u8 pad28[0x44 - 0x28]; s32 frame; u8 pad48[0x54 - 0x48];
    s16 unk54, unk56, unk58, unk5A; u16 flags; s16 unk5E, unk60, unk62;
    s16 offX, offY, offZ, radius, timer, hp; s32 unk70; HitBox *boxes; u8 pad78[8]; ActorInfo *info;
} Actor;
typedef struct {
    s32 x, y, z, velX, velY, velZ; u8 pad18[0x22 - 0x18];
    s16 life, unk24, unk26, radius, unk2A, type; u8 pad2E; u8 kind; u8 pad30[3]; u8 flags; u8 owner; u8 pad35[3];
} Shot;

void clampTurnRate();
void triggerAmbientCue();
void snapshotPlayerPos();
void normalizeVec3Fixed();
void playSoundEvent();
void playVoiceLine();
void killObject();
void spawnEffectRandomBurst();
void spawnLightBurst();
void spawnEffect();
extern s32 D_80086C10[];
extern u16 sinTable[];
extern s32 specialHitCount;
extern u8 D_80092D08[];
extern Actor *activeObjects[];
extern u8 D_8009BB20[];
extern u8 *effectRandPtr;
extern s16 sceneExitStarted;
extern u8 D_801D1A70[];
extern s32 D_801DDC38;
extern s16 sceneTimer;
extern s16 runMenuTimer[];
extern u8 D_801E1A2F;
extern s32 clearObjectsOnExit;
extern u8 D_801EA260[];
extern Shot itemList[];
extern s32 gameState;

void checkShotActorHits(void) {
    Actor *actor;
    Shot *shot;
    HitBox *box;
    s32 actorIdx;
    s32 shotIdx;
    s32 hitFlags;
    s32 sinAngle;
    s32 cosAngle;
    s32 centerX, centerY, centerZ;
    s32 boxWorldX, boxWorldY, boxWorldZ;
    s32 deltaX, deltaY, deltaZ;
    s32 rotX;
    s32 radiusSum;

    if (D_801E1A2F != 1) {
        specialHitCount = 0;
    }
    hitFlags = 0;
    for (actorIdx = 0; (actor = activeObjects[actorIdx]) != 0; actorIdx++) {
        if (!(actor->flags & 0xA0) && actor->timer >= 0) {
            sinAngle = (s16) sinTable[(actor->angle + 0xC00) & 0xFFF] >> 2;
            cosAngle = (s16) sinTable[(actor->angle + 0x800) & 0xFFF] >> 2;
            box = &actor->boxes[actor->frame];
            centerX = actor->x + actor->offX;
            centerY = actor->y + actor->offY;
            centerZ = actor->z + actor->offZ;
            rotX = (box->x * sinAngle + box->z * cosAngle) >> 12;
            boxWorldY = actor->y + box->y;
            {
                s32 t = box->x * cosAngle;
                deltaZ = (box->z * sinAngle - t) >> 12;
            }
            boxWorldX = actor->x + rotX;
            boxWorldZ = actor->z + deltaZ;
            shot = itemList;
            shotIdx = 0;
            do {
                if ((shot->flags & 4) && shot->life > 0) {
                    deltaX = (centerX - shot->x) >> 5;
                    deltaY = (centerY - shot->y) >> 5;
                    deltaZ = (centerZ - shot->z) >> 5;
                    radiusSum = actor->radius + shot->radius + 0xC8;
                    if (deltaX * deltaX + deltaY * deltaY + deltaZ * deltaZ < radiusSum * radiusSum) {
                        deltaY = boxWorldY - shot->y;
                        deltaY *= box->sy;
                        deltaX = boxWorldX - shot->x;
                        deltaZ = boxWorldZ - shot->z;
                        rotX = (deltaX * sinAngle + deltaZ * cosAngle) >> 12;
                        {
                            s32 t = deltaX * cosAngle;
                            deltaZ = (deltaZ * sinAngle - t) >> 12;
                        }
                        rotX *= box->sx;
                        deltaZ *= box->sz;
                        rotX >>= 13;
                        deltaY >>= 13;
                        deltaZ >>= 13;
                        radiusSum = box->r + shot->radius + 0xC8;
                        if (rotX * rotX + deltaY * deltaY + deltaZ * deltaZ < radiusSum * radiusSum) {
                            if (shot->kind == 4) {
                                if (!(actor->flags & 0x40)) {
                                    playVoiceLine(-4);
                                    actor->timer = -0x28;
                                    actor->unk54 = 0x1000;
                                    actor->unk58 = 0x1000;
                                    spawnLightBurst(actor);
                                    playSoundEvent(0x11, &actor->x);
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
                                do { normalizeVec3Fixed(&shot->velX, &shot->velX); } while (0);
                                actor->velX = shot->velX / 8;
                                actor->velZ = shot->velZ / 8;
                                actor->timer = 0x28;
                                if ((actor->flags & 0x40) && (shot->type == 1 || shot->owner == 1)) {
                                    shot->velX = -(shot->velX / 16) + ((*effectRandPtr++ - 0x80) << 2);
                                    shot->velY = -0x280;
                                    shot->velZ = -(shot->velZ / 16) + ((*effectRandPtr++ - 0x80) << 2);
                                    shot->life = 0x64;
                                    shot->unk24 = 0x78;
                                    shot->flags = 0xE1;
                                    playSoundEvent(0x16, shot);
                                    if (shot->kind != 3 && (*effectRandPtr++ & 1)) {
                                        if (gameState == 9) {
                                            if (*effectRandPtr++ & 1) {
                                                triggerAmbientCue(0x61, 0);
                                            } else {
                                                triggerAmbientCue((*effectRandPtr++ & 1) + 0x45, 0);
                                            }
                                        }
                                        triggerAmbientCue((*effectRandPtr++ & 1) + 0x45, 0);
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
                                        playVoiceLine(-4);
                                        if (shot->owner == 0 && actor->type == 0xF && !(D_801D1A70[1] & 0x40) && clearObjectsOnExit == 0) {
                                            D_801DDC38 = specialHitCount++ + 0x72;
                                            if (specialHitCount == 5) {
                                                D_801D1A70[1] |= 4;
                                                sceneExitStarted = 6;
                                                sceneTimer = 0x3C;
                                                specialHitCount = 0;
                                            }
                                        }
                                        if (shot->type == 0xB || shot->kind == 6) {
                                            hitFlags |= 2;
                                        }
                                        hitFlags |= 1;
                                    } else {
                                        playVoiceLine(-2);
                                        spawnEffectRandomBurst(shot);
                                    }
                                }
                            }
                        }
                    }
                }
                shot++;
                shotIdx++;
            } while (shotIdx < 0x40);
        }
        if (hitFlags != 0) {
            actor->hp = 0x3E7;
            actor->unk60 = 0;
            actor->flags = (actor->flags | 0x880) & ~2;
            actor->unk70 = D_80086C10[0];
            if (hitFlags >= 2) {
                clampTurnRate(D_801EA260);
                actor->unk62 = 0;
                if (--runMenuTimer[0] == 0) {
                    snapshotPlayerPos(D_8009BB20);
                }
                spawnEffect(actor->x, actor->y, actor->z, 0x78, 0x19);
            }
            killObject(actor, 1);
            {
                s32 type = actor->type; s32 d = D_801E1A2F; u8 *b = D_80092D08; u8 *w = &b[type * 5 + d];
                if (*w >= 0x21) {
                    *w -= 2;
                }
            }
            hitFlags = 0;
        }
    }
}

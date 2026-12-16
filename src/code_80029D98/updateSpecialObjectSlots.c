#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3;

typedef struct {
    s16 type;
    s16 state;
    s32 frame;
    Vec3 pos;
    s32 unk14;
    u8 *frames;
    s32 *script;
    struct Actor *owner;
    u8 unk24[8];
    u16 unk2C;
    u16 flags;
} Obj;

typedef struct Actor {
    s32 unk0;
    Vec3 pos;
    u8 unk10[0xC];
    s32 vx;
    s32 vy;
    s32 vz;
    u8 unk28[0xD];
    u8 unk35;
    u8 unk36[0xA];
    s32 unk40;
    u8 unk44[0x18];
    u16 flags;
    u16 unk5E;
    u16 unk60;
    s16 unk62;
} Actor;

typedef struct {
    Vec3 pos;
    u8 unkC[0x24];
    s32 vy;
    u8 unk34[0x14];
    s32 unk48;
    u8 unk4C[0x10];
    s32 unk5C;
    u8 unk60[0x1A];
    u16 unk7A;
    u16 unk7C;
    u16 unk7E;
    s16 unk80;
    s16 unk82;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 unk8A[6];
    u16 flags;
    u8 unk92[0xC];
    s16 unk9E;
    u8 unkA0[3];
    u8 unkA3;
} Player;

s32 isPointInRadius(Vec3 *, Vec3 *, s32);
s32 isWithinRadius(Vec3 *, Vec3 *, s32);
void resetTrackedObject(void);
void setObjectAnim();
void spawnLargeBurstAtPos();
s32 findTrackedSlot(void);
void clearTrackedRow(void);
void playSoundEvent(s32, Vec3 *);
void aimAtNearestTarget();
void clearObjectAnimParts();
void updatePlayerInput();
void spawnRingEffects();
Actor *spawnEffect();
void spawnEffectSlot();

extern s32 D_80087DC0[];
extern s32 D_80087E60[];
extern s32 D_80087FA0[];
extern s16 sinTable[];
extern u8 collectedPickupSlots[];
extern s32 D_80099170;
extern Actor *activeObjects[];
extern Obj animSlots[];
extern u8 D_801BE0CE;
extern u8 *effectRandPtr;
extern s16 sceneExitStarted;
extern u8 D_801D1A70[];
extern s32 D_801DDC38;
extern u8 activeObjectPool[];
extern u8 D_801DFF0C[];
extern s32 D_801DFF14;
extern s32 D_801DFF2C;
extern s32 D_801DFF44;
extern s16 sceneTimer;
extern Player playerPosX;
extern s32 clearObjectsOnExit;
extern s32 gameState;

static inline void Obj_SetAnim(Obj *obj, s32 *anim) {
    obj->script = anim;
    obj->frames = (u8 *) *obj->script++;
    obj->state = *obj->script++;
    obj->frame = *obj->frames << 16;
}

static inline void Player_Bounce(u8 *state, s32 vy) {
    *(s32 *)(state - 0x52) = vy;
    *(s16 *)state = 0;
    *(s16 *)(state - 2) = 5;
    *(s16 *)(state + 2) = 0;
    *(s16 *)(state + 6) = 3;
}

/* Runs per-type behaviour for active special object slots (bounce pads, pickups, sparks and triggers), applying player bounces, sounds and effects when the player touches them. */ void updateSpecialObjectSlots(void) {
    s32 sp20[2];
    u8 sp28[8];
    Obj *obj;
    Actor *actor;
    u8 *playerLink;
    u8 *bounceState;
    s32 idx;
    s32 type;
    s32 i;
    s32 j;
    s32 x, y, z;
    s32 dy;

    idx = findTrackedSlot() - 1;
    if (idx >= 0)
    {
        x = animSlots[idx].type;
    }
    else
    {
        x = 5;
    }
    if (((playerPosX.unk82 != 0) & (idx == -1)) || x != 5 || gameState == 0x10 || (D_801D1A70[1] & 0x10))
    {
        collectedPickupSlots[0] = -1;
        collectedPickupSlots[1] = -1;
        collectedPickupSlots[2] = -1;
        collectedPickupSlots[3] = -1;
        collectedPickupSlots[4] = -1;
    }
    i = 0;
    playerLink = (u8 *)&playerPosX + 0x5C;
    bounceState = playerLink + 0x26;
    for (; i < 20; i++)
    {
        obj = &animSlots[i];
        if (obj->type != 0 && (obj->flags & 4))
        {
            switch (obj->type)
            {
            case 2:
                if (idx == i && obj->state == 1 && (obj->flags & 2))
                {
                    if (*(s32 *)playerLink > 0)
                    {
                        actor = (Actor *) (activeObjectPool + *(s32 *)playerLink);
                        actor->vy = 0;
                        actor->flags &= ~0x40;
                    }
                    if (*(u16 *)(playerLink + 0x34) & 0x80)
                    {
                        clearObjectAnimParts(D_801DFF0C);
                        *(u16 *)(playerLink + 0x34) &= ~0x81;
                        D_801DFF14 -= 0x1000;
                        D_801DFF2C = -0x400;
                        D_801DFF44 = *(s32 *)(playerLink - 0x14);
                        if (D_801DFF44 < D_801DFF14)
                        {
                            D_801DFF44 = D_801DFF14;
                        }
                        setObjectAnim(D_801DFF0C, 2, 0x10);
                    }
                    clearTrackedRow();
                    playerPosX.unk7A = 0;
                    playerPosX.unk5C = 0;
                    playerPosX.unkA3 = 0;
                    Obj_SetAnim(obj, D_80087DC0);
                    playerPosX.unk7C = 0x11;
                }
                break;
            case 3:
                if (D_801BE0CE == 0 && obj->state == 1)
                {
                    if (isPointInRadius(&obj->pos, &playerPosX.pos, 0xC8))
                    {
                        playSoundEvent(0x17, &obj->pos);
                    }
                    if ((obj->flags & 3) == 3)
                    {
                        s32 temp;
                        s32 temp2;
                        s32 spawnX = obj->pos.x;
                        s32 spawnY = obj->pos.y;
                        u8 randX = *effectRandPtr++;
                        u8 randZ = *effectRandPtr++;
                        temp2 = (randX << 5) - 0x1400;
                        temp = (randZ << 5) - 0x800;
                        actor = spawnEffect(spawnX + temp2, spawnY - 0x4000, obj->pos.z + temp, 0x52, 9);
                        actor->unk35 = (*effectRandPtr++ & 0x3F) + 0x30;
                    }
                }
                if (isPointInRadius(&obj->pos, &playerPosX.pos, 0x28) && !(playerPosX.flags & 0x80))
                {
                    dy = obj->pos.y - playerPosX.pos.y;
                    if (dy < 0xA000 && playerPosX.unk82 == 0 && (dy > 0x3000 || ((playerPosX.unk9E == 0xB) & (dy > 0x1000))))
                    {
                        resetTrackedObject();
                        if (playerPosX.unk9E == 0xC)
                        {
                            playerPosX.unk9E = 0;
                        }
                        playerPosX.unk80 = 5;
                        playerPosX.unk84 = 0;
                        playerPosX.vy -= 0x80;
                        if (playerPosX.unk88 != 0xD)
                        {
                            D_80099170 = 0x78;
                        }
                        playerPosX.unk88 = 0xD;
                        if (playerPosX.vy < -0x600)
                        {
                            playerPosX.vy = -0x600;
                        }
                    }
                }
                for (j = 0; (actor = activeObjects[j]) != NULL; j++)
                {
                    if ((actor->flags & 0x20) && actor->unk40 == 0 && isPointInRadius(&obj->pos, &actor->pos, 0x28)
                        && (u32)((dy = obj->pos.y - actor->pos.y) - 0x3001) < 0x6FFF)
                        {
                        actor->vy -= 0x80;
                        if (actor->vx == 0 && actor->vz == 0)
                        {
                            actor->vx = *effectRandPtr++ >> 1;
                            actor->vz = *effectRandPtr++ >> 1;
                        }
                        actor->unk5E = 0;
                    }
                }
                break;
            case 5:
                if (idx == i && (obj->flags & 2))
                {
                    Obj_SetAnim(obj, D_80087E60);
                    resetTrackedObject();
                    Player_Bounce(bounceState, -0x680);
                    for (j = 0; j < 5; j++)
                    {
                        if (collectedPickupSlots[j] == idx)
                        {
                            collectedPickupSlots[0] = idx;
                            collectedPickupSlots[1] = -1;
                            collectedPickupSlots[2] = -1;
                            collectedPickupSlots[3] = -1;
                            collectedPickupSlots[4] = -1;
                            break;
                        }
                        if ((s8) collectedPickupSlots[j] == -1)
                        {
                            collectedPickupSlots[j] = idx;
                            break;
                        }
                    }
                    D_801DDC38 = 0x71;
                    for (j = 0; j < 5; j++)
                    {
                        if ((s8) collectedPickupSlots[j] != -1)
                        {
                            D_801DDC38++;
                        }
                    }
                    if (D_801DDC38 == 0x76 && clearObjectsOnExit == 0)
                    {
                        sceneExitStarted = 6;
                        sceneTimer = 0x78;
                        playerPosX.vy = -0x2000;
                        D_801D1A70[1] |= 1;
                    }
                    playSoundEvent(0xF, &obj->pos);
                }
                break;
            case 6:
                if ((obj->flags & 2) && !(obj->flags & 8))
                {
                    spawnEffect(obj->pos.x, obj->pos.y - 0x1400, obj->pos.z, ((s16) obj->flags >> 12) + 0x1F, 3);
                    obj->flags |= 8;
                }
                break;
            case 7:
                if (obj->state == 2 && obj->frame == 0x80000)
                {
                    if ((!(obj->flags & 0x4000) || !(playerPosX.flags & 0x20)) && (*effectRandPtr++ & 3))
                    {
                        actor = spawnEffect(obj->pos.x, obj->pos.y - 0x4000, obj->pos.z, ((s16) obj->flags >> 12) + 0x23, 6);
                    
                    spawnRingEffects(actor);} else
                    {
                        actor = spawnEffect(obj->pos.x, obj->pos.y - 0x4000, obj->pos.z, 0x3B, 6);
                    
                    spawnRingEffects(actor);}
                    playSoundEvent(0x24, &obj->pos);
                }
                break;
            case 8:
                if (idx == i && (obj->flags & 2))
                {
                    resetTrackedObject();
                    Player_Bounce(bounceState, -0x800);
                    playSoundEvent(0xF, &obj->pos);
                }
                obj->pos.y -= 0x7400;
                if (isWithinRadius(&obj->pos, &playerPosX.pos, 0x28) && !(playerPosX.flags & 0x80))
                {
                    playerPosX.unk9E = 0xB;
                }
                obj->pos.y += 0x7400;
                break;
            case 11:
                if (obj->state == 1)
                {
                    for (j = 0; (actor = activeObjects[j]) != NULL; j++)
                    {
                        if (!(actor->flags & 0xA0) && isWithinRadius(&obj->pos, &actor->pos, 0x96))
                        {
                            Obj_SetAnim(obj, D_80087FA0);
                            break;
                        }
                    }
                }
                if (obj->state == 2 && obj->frame == 0x60000)
                {
                    spawnLargeBurstAtPos(spawnEffect(obj->pos.x, obj->pos.y, obj->pos.z, 0x38, 3));
                    if (obj->owner->unk62 != 0)
                    {
                        obj->owner->unk62 = 0x3C;
                    }
                    if (obj->flags & 0x40)
                    {
                        updatePlayerInput(0, 0, sp28, 0);
                        obj->flags &= ~0x40;
                    }
                    obj->flags &= ~2;
                }
                break;
            case 13:
                if (obj->state == 2 && obj->frame == 0x10000)
                {
                    x = obj->pos.x;
                    z = obj->pos.z;
                    spawnEffectSlot(x, obj->pos.y - 0x6400, z, 0, -0x800, 0, 0x80, 0x43);
                    playSoundEvent(0x24, &obj->pos);
                }
                break;
            case 14:
                if (obj->state == 2)
                {
                    if (obj->frame == 0x50000)
                    {
                        x = obj->pos.x;
                        y = obj->pos.y - 0x5400;
                        z = obj->pos.z + 0x2800;
                        aimAtNearestTarget(x, y, z, 0, sp20, 0x200);
                        spawnEffectSlot(x, y, z, (sinTable[sp20[0]] >> 4) * 3, sp20[1], (sinTable[(sp20[0] + 0x400) & 0xFFF] >> 4) * 3, 0x80, 0x42);
                        playSoundEvent(0x24, &obj->pos);
                    }
                    if (obj->frame == 0x10000)
                    {
                        x = obj->pos.x - 0x22A4;
                        y = obj->pos.y - 0x5400;
                        z = obj->pos.z - 0x1400;
                        aimAtNearestTarget(x, y, z, 0xAAA, sp20, 0x200);
                        spawnEffectSlot(x, y, z, (sinTable[sp20[0]] >> 4) * 3, sp20[1], (sinTable[(sp20[0] + 0x400) & 0xFFF] >> 4) * 3, 0x80, 0x42);
                        playSoundEvent(0x24, &obj->pos);
                    }
                    if (obj->frame == 0x30000)
                    {
                        x = obj->pos.x + 0x22A4;
                        y = obj->pos.y - 0x5400;
                        z = obj->pos.z - 0x1400;
                        aimAtNearestTarget(x, y, z, 0x555, sp20, 0x200);
                        spawnEffectSlot(x, y, z, (sinTable[sp20[0]] >> 4) * 3, sp20[1], (sinTable[(sp20[0] + 0x400) & 0xFFF] >> 4) * 3, 0x80, 0x42);
                        playSoundEvent(0x24, &obj->pos);
                    }
                }
                break;
            }
        }
    }
}

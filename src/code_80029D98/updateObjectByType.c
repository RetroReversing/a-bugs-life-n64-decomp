#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; char pc[0x18]; s16 unk24; char p26[6]; s16 type; char p2e[5]; u8 flags; } Obj;
typedef struct { char p[0x12]; u16 flags; } Ent;
void tickAmbientEffects(void);
void spawnAlternatingEffects(Obj *);
void spawnAlternatingEffectBurst(Obj *);
void spawnBurstWithSoundAtPos(Obj *);
void spawnBurstEffects(Obj *);
void spawnBurstAtPos(Obj *);
void spawnAlternatingEffectsB(Obj *);
void spawnFlashAtPos(Obj *);
void spawnSmallBurstAtPos(Obj *);
void playSoundEvent(s32, Obj *);
void spawnEffectAtNearestTarget(Obj *, s32);
void spawnEffectCluster(Obj *);
void spawnObjectBurst(Obj *);
void spawnEffectJitteredTrio(Obj *);
Obj *spawnEffect(s32, s32, s32, s32, s32);
extern s32 specialHitCount;
extern u8 *effectRandPtr;
extern u8 D_801DDF10[];
extern s16 D_801E1A2C;
extern struct { u8 value; } D_801E1A2E;
extern u32 gameState;

/* Runs an object's per-frame behaviour for its type id: type ids below 0 spawn an effect, and each positive id has its own update, with an optional spawned effect and a counter decrement. */
void updateObjectByType(Obj *obj) {
    s32 unused[2];
    s32 type = obj->type;
    s32 idx = type;

    if (type < 0) {
        spawnEffect(obj->x, obj->y, obj->z, -type, 3);
        return;
    }
    switch ((s16)(idx - 1)) {
    case 0:
        D_801E1A2E.value--;
        spawnAlternatingEffects(obj);
        break;
    case 1:
        D_801E1A2E.value--;
        spawnSmallBurstAtPos(obj);
        spawnEffect(obj->x, obj->y, obj->z, 0x19, 3);
        specialHitCount = 0;
        break;
    case 2:
        D_801E1A2E.value--;
        spawnAlternatingEffectBurst(obj);
        break;
    case 3:
        D_801E1A2E.value--;
        spawnBurstAtPos(obj);
        spawnEffect(obj->x, obj->y, obj->z, 0x1A, 3);
        break;
    case 4:
        spawnEffectAtNearestTarget(obj, 1);
        break;
    case 5:
        spawnEffectJitteredTrio(obj);
        break;
    case 7:
        D_801E1A2E.value--;
        spawnAlternatingEffectsB(obj);
        break;
    case 8:
        spawnEffectAtNearestTarget(obj, 0);
        break;
    case 9:
        D_801E1A2E.value--;
        spawnSmallBurstAtPos(obj);
        break;
    case 10:
        D_801E1A2E.value--;
        spawnBurstAtPos(obj);
        break;
    case 11:
        spawnObjectBurst(obj);
        break;
    case 12:
        spawnSmallBurstAtPos(obj);
        spawnEffect(obj->x, obj->y, obj->z, 0x19, 3);
        specialHitCount = 0;
        break;
    case 13:
        spawnEffectAtNearestTarget(obj, 2);
        break;
    case 14:
        spawnAlternatingEffectsB(obj);
        break;
    case 15:
        if (!(obj->flags & 8) && gameState == 4) {
            Ent *e = *(Ent **)(D_801DDF10 + obj->unk24);
            e->flags &= 0x7FFF;
        }
    case 6:
        spawnEffectCluster(obj);
        break;
    case 16: {
        s32 v = obj->unk24;
        spawnEffect(obj->x, obj->y, obj->z, 0x46, 3)->unk24 = v;
        break;
    }
    case 17:
        spawnBurstEffects(obj);
        break;
    case 18:
        spawnBurstWithSoundAtPos(obj);
        break;
    case 19:
        spawnSmallBurstAtPos(obj);
        break;
    case 20:
        spawnFlashAtPos(obj);
        break;
    case 21:
        tickAmbientEffects();
        playSoundEvent(-1, obj);
        spawnEffectCluster(obj);
        break;
    case 22:
        spawnEffect(obj->x, obj->y, obj->z, 0x3A, 3);
        if (D_801E1A2C < 4) {
            if (!(*effectRandPtr++ & 7)) {
                spawnEffect(obj->x, obj->y - 0x800, obj->z, 0x26, 0xD);
            }
        }
        playSoundEvent(0x1D, obj);
        break;
    case 23:
        spawnEffect(obj->x, obj->y, obj->z, 0x68, 3);
        break;
    }
}

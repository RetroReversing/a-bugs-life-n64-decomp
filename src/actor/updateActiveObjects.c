#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
    u8 padC;
    u8 unkD;
    u8 padE[3];
    u8 unk11;
} Owner29D98;

typedef struct {
    s32 type;
    s32 x, y, z;
    char pad10[0x3A];
    s16 timer;
    char pad4C[4];
    s32 unk50;
    char pad54[2];
    s16 unk56;
    char pad58[2];
    s16 unk5A;
    u16 flags;
    char pad5E[4];
    s16 delay;
    s16 ox, oy, oz;
    u16 radius;
    s16 state;
    s16 active;
    char pad70[0x10];
    Owner29D98 *owner;
} Obj29D98;

typedef struct {
    s32 x, y, z;
} Vec29D98;

extern Obj29D98 activeObjectPool[];
extern Obj29D98 *activeObjects[];
extern Vec29D98 playerPos;
extern u8 D_801BE0CC[];
extern u8 D_801E1A1C[];

s32 markObjectsInView();
s32 isObjectInView();
s32 playSoundEvent();
s32 playVoiceLine();
s32 killObject();
s32 initActiveObject();
s32 updateFloatingObject();
s32 runObjectAnimScript();
s32 spawnEffect();
s32 spawnAnimSlot();

/* Per-frame object update: collects objects near the playerPosX into activeObjects, then runs each active object's state, timers and effects. */ void updateActiveObjects(void) {
    s32 i;
    s32 activeCount;
    s32 dx, dy, dz;
    s32 r;
    u16 flags;
    Obj29D98 *obj;

    activeCount = 0;
    for (i = 0; i < 0x40; i++) {
        flags = activeObjectPool[i].flags;
        activeObjectPool[i].flags = flags & 0xBFFF;
        if (activeObjectPool[i].type > 0) {
            if (activeObjectPool[i].active > 0) {
                dx = (playerPos.x - (activeObjectPool[i].x - activeObjectPool[i].ox)) >> 8;
                dy = (playerPos.y - (activeObjectPool[i].y - activeObjectPool[i].oy)) >> 8;
                dz = (playerPos.z - (activeObjectPool[i].z - activeObjectPool[i].oz)) >> 8;
                r = ((s16) activeObjectPool[i].radius >> 3) + 600;
                if (dx * dx + dy * dy + dz * dz < r * r) {
                    activeObjects[activeCount++] = &activeObjectPool[i];
                    activeObjectPool[i].flags |= 0x4000;
                }
            } else if (activeObjectPool[i].delay == 0) {
                if ((flags & 0x10) || isObjectInView(&playerPos, &activeObjectPool[i]) == 0) {
                    if (activeObjectPool[i].flags & 0x20) {
                        playSoundEvent(0x18, &activeObjectPool[i].x);
                    }
                    initActiveObject(&activeObjectPool[i]);
                }
            } else if (activeObjectPool[i].delay < 10000) {
                activeObjectPool[i].delay--;
            }
        }
    }
    activeObjects[activeCount] = NULL;
    markObjectsInView(&playerPos);
    for (activeCount = 0; (obj = activeObjects[activeCount]) != NULL; activeCount++) {
        if (obj->flags & 0x20) {
            if (obj->state > 0) {
                obj->state--;
                obj->y += 0x400;
                if (D_801BE0CC[0] == 0) {
                    spawnEffect(obj->x, obj->unk50, obj->z, D_801BE0CC[-1] + 0x1B, 8);
                }
                if (obj->state == 0) {
                    spawnAnimSlot(obj);
                    if (obj->owner->unkD == 0) {
                        obj->owner->x = obj->x;
                        obj->owner->y = obj->y - 0x1600;
                        obj->owner->z = obj->z;
                    }
                    killObject(obj, 2);
                    activeCount--;
                }
            } else {
                updateFloatingObject(obj);
            }
        } else if (obj->state < 0) {
            if (obj->state < -0x1F) {
                obj->unk5A = 1;
                obj->unk56 = (-(obj->state + 0x20) / 2) << 10;
            }
            if (*(s16 *) D_801E1A1C == 1 && obj->y < *(s32 *) (D_801E1A1C - 0x80)) {
                obj->y = *(s32 *) (D_801E1A1C - 0x80);
            }
            if (++obj->state == 0) {
                killObject(obj, 2);
                activeCount--;
            }
        } else {
            if ((obj->flags & 1) || obj->owner->unk11 != 100 || obj->type == 15) {
                runObjectAnimScript(obj);
            }
            if (obj->timer > 0) {
                if (--obj->timer == 0) {
                    playVoiceLine(-4);
                    killObject(obj, 1);
                }
            }
            if (obj->timer < 0) {
                if (++obj->timer == 0) {
                    killObject(obj, 2);
                    activeCount--;
                }
            }
        }
    }
}


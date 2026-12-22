#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 type;
    u8 unkD[3];
    u8 state;
    u8 unk11;
    u16 flags;
    u8 unk14[5];
    u8 index;
    u8 unk1A[2];
} Spawn;

typedef struct {
    s32 unk0;
    s32 pos[1];
    s32 y;
    char padC[0x20];
    s32 y2C;
    char pad30[8];
    s32 y38;
    char pad3C[0x40];
    void (*update)(void);
    Spawn *spawn;
} Obj;

typedef struct {
    u8 unk0;
    u8 pad[7];
} Slot;

void loadCreatFile(void);
void fillBytes(void *, s32, s32);
void initActiveObject(Obj *);
s32 findGroundHeightWithEffect(s32 *, s32);
void updateActorLean(void);
void playObjectStateSound(void);
void updateSoundCueObject(void);
void playLevelObjectSound(void);
void updateSoundPosObject(void);
void playSoundIfCountBelowTwo(void);
void updateSoundEventObject(void);
void playLevelObjectSoundAlt(void);
void turnObjectTowardPlayer(void);
void updateEffectEmitter(void);

extern u8 D_80087007[];
extern s32 D_80092358;
extern s32 activeObjects;
extern Spawn D_801C1BE0[];
extern s32 D_801D87D4;
extern Obj activeObjectPool[];
extern Slot effectSlots[];

/* Clears the object list and builds live objects from the level spawn table: sets each object's update callback and state, and per-type slot info. */
void initLevelObjects(void) {
    s32 i;
    s32 nextSpawnIndex;
    Spawn *spawnDef;
    Obj *objSlot;

    loadCreatFile();
    fillBytes(activeObjectPool, 0, 0x2100);
    fillBytes(effectSlots, 0, 0x200);
    spawnDef = D_801C1BE0;
    objSlot = activeObjectPool;
    do {
        nextSpawnIndex = 1;
    } while (0);
    for (i = 0, activeObjects = 0; i < 0x40; i++) {
        if (spawnDef->type != 0) {
            if (D_80087007[spawnDef->type]) {
                effectSlots[spawnDef->type].unk0 = i + 1;
            } else {
                effectSlots[spawnDef->type].unk0 = 0x7F;
            }
            objSlot->spawn = spawnDef;
            switch (spawnDef->type) {
            case 6:
                spawnDef->state = 8;
                objSlot->update = playSoundIfCountBelowTwo;
                break;
            case 10:
                spawnDef->state = 2;
                objSlot->update = updateSoundEventObject;
                break;
            case 12:
                spawnDef->state = 1;
                break;
            case 13:
                spawnDef->state = 4;
                objSlot->update = playSoundIfCountBelowTwo;
                break;
            case 15:
                spawnDef->state = 6;
                objSlot->update = playObjectStateSound;
                break;
            case 17:
                spawnDef->state = 4;
                objSlot->update = updateEffectEmitter;
                break;
            case 18:
                spawnDef->state = 3;
                break;
            case 19:
                spawnDef->state = 6;
                break;
            case 29:
                objSlot->update = updateSoundCueObject;
                break;
            case 31:
                objSlot->update = updateSoundPosObject;
                break;
            case 34:
                spawnDef->state = 2;
                objSlot->update = playLevelObjectSoundAlt;
                break;
            case 16:
                objSlot->update = playLevelObjectSound;
                break;
            case 22:
                objSlot->update = playLevelObjectSound;
                break;
            case 36:
                objSlot->update = playLevelObjectSound;
                break;
            case 9:
                spawnDef->state = 2;
                objSlot->update = updateActorLean;
                break;
            case 37:
                spawnDef->state = 2;
                objSlot->update = updateActorLean;
                break;
            case 39:
                spawnDef->state = 8;
                objSlot->update = turnObjectTowardPlayer;
                break;
            case 40:
                spawnDef->state = 8;
                break;
            case 41:
                spawnDef->state = 8;
                break;
            }
            if (spawnDef->flags & 0x20) {
                spawnDef->x <<= 5;
                spawnDef->y <<= 5;
                spawnDef->z <<= 5;
                spawnDef->index = nextSpawnIndex++;
            }
            initActiveObject(objSlot);
            if (spawnDef->flags & 0x20) {
                s32 h = findGroundHeightWithEffect(objSlot->pos, 0) + 0x3200;
                objSlot->y = h;
                objSlot->y38 = h;
                objSlot->y2C = objSlot->y;
                objSlot->spawn->y = objSlot->y;
            }
        }
        objSlot++;
        spawnDef++;
    }
    D_80092358 = 0;
    D_801D87D4 = 0;
}

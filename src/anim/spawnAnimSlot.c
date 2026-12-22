#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s16 anim;
    s16 delay;
    s32 unk4;
    s32 x;
    s32 y;
    s32 z;
    s32 unk14;
    u8 *frame;
    s32 *script;
    void *owner;
    s16 unk24;
    s16 unk26;
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    u16 unk2E;
} AnimSlot;
typedef struct {
    u8 pad0[0xE];
    u8 world;
    u8 level;
} ObjInfo;
typedef struct {
    s32 unk0;
    s32 x;
    s32 y;
    s32 z;
    u8 pad10[0x30];
    s32 unk40;
    u8 pad44[0x1E];
    s16 unk62;
    u8 pad64[0x1C];
    ObjInfo *info;
} GameObj;
extern s32 *animScriptTable[];
extern u16 animIds[];
extern u16 animFlags[];
extern s32 animSlotNext;
extern AnimSlot animSlots[];
extern GameObj playerObj;
extern s16 playerAnimReset;
extern u8 worldLevelBits[];
extern u16 lastAnimId;
extern s32 gameState;

/* Starts an animation script for obj in the next free slot of the pool, placing it above the object, then advances the slot cursor past busy slots. */
void spawnAnimSlot(GameObj *obj) {
    AnimSlot *slot;
    u8 level;
    s32 idx;
    s32 yOffset;
    u16 id;
    s32 unused[2];

    if (gameState == 0x11 && obj == &playerObj) {
        playerAnimReset = 0;
        return;
    }
    level = obj->info->level;
    if (level == 0) {
        idx = (obj->info->world * 4 + (worldLevelBits[obj->info->world] >> 4) - 1) * 2;
    } else {
        idx = ((level & 0xF) * 4 + (level >> 4)) * 2;
    }
    yOffset = 0x800;
    if (obj->unk40 < 3) {
        yOffset = 0x1000;
    }
    slot = &animSlots[animSlotNext];
    id = animIds[idx];
    slot->anim = id;
    slot->x = obj->x;
    yOffset -= 0x5000;
    slot->y = obj->y + yOffset;
    slot->z = obj->z;
    slot->unk14 = 0;
    lastAnimId = id;
    slot->script = animScriptTable[slot->anim];
    slot->unk26 = *slot->script++ * 2;
    slot->frame = (u8 *) *slot->script++;
    slot->delay = *slot->script++;
    slot->unk24 = 0;
    slot->unk4 = *slot->frame << 16;
    slot->owner = obj;
    slot->unk2E = animFlags[idx];
    slot->unk28 = 0;
    slot->unk2A = 0;
    slot->unk2C = 0;
    if (obj->unk62 != 0) {
        obj->unk62 = 0x4E20;
    }
    do {
        animSlotNext++;
        if (animSlotNext >= 0x14) {
            animSlotNext = 0;
        }
    } while (animSlots[animSlotNext].anim != 0);
}

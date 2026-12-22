#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xF];
    u8 unkF;
    u8 unk10;
} UnkAnim;

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x34];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 pad44[0x18];
    /* 0x5C */ u16 flags;
    /* 0x5E */ u8 pad5E[0x10];
    /* 0x6E */ s16 unk6E;
    /* 0x70 */ u8 pad70[0x10];
    /* 0x80 */ UnkAnim *anim;
} UnkObj;

extern UnkObj activeObjectPool[];
extern u8 collectedPickupSlots;
extern u8 D_80092729;
extern u8 D_8009272A;
extern u8 D_8009272B;
extern u8 D_8009272C;
extern s32 animSlotNext;
extern u8 animSlots[];
extern s32 D_801D1B14;
extern s32 D_801DDC38;
void fillBytes(void *, s32, s32);
void spawnAnimSlot(UnkObj *);

/* Clears the anim slot table and, for each active type-0xB object with flags 0x120, bumps its position, spawns an anim slot and trims the anim's unk10 counter into unkF. */ void resetAnimSlots(void) {
    s32 objIdx;
    UnkAnim *anim;

    fillBytes(animSlots, 0, 0x3C0);
    collectedPickupSlots = 0xFF;
    D_80092729 = 0xFF;
    D_8009272A = 0xFF;
    D_8009272B = 0xFF;
    D_8009272C = 0xFF;
    animSlotNext = 0;
    D_801D1B14 = 0;
    D_801DDC38 = 0x71;
    for (objIdx = 0; objIdx < 0x40; objIdx++) {
        if (activeObjectPool[objIdx].type == 0xB && (activeObjectPool[objIdx].flags & 0x120) == 0x120) {
            if (activeObjectPool[objIdx].unk40 < 3) {
                activeObjectPool[objIdx].unk8 += 0xE00;
            } else {
                activeObjectPool[objIdx].unk8 += 0x1600;
            }
            spawnAnimSlot(&activeObjectPool[objIdx]);
            anim = activeObjectPool[objIdx].anim;
            if (anim->unk10 >= 10) {
                anim->unkF = anim->unk10 - 10;
            }
            activeObjectPool[objIdx].unk6E = 0;
        }
    }
}


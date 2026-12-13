#include "decompdecomp_sync_4af6dacfc3eb0445daba.h"
#line 1 "func.c"
void setEffectDrawType();
s32 randomJitter();
extern char effectTemplateTable[];
extern char effectDecodeParams[];
extern u8 *effectRandPtr;
extern s32 effectCursor;
extern char itemList[];
extern u8 D_801EA6F3[];
extern char D_801EA6E2[];

/* Takes the next free EffectSlot from itemList (round-robin, skipping live ones), fills it from
 * effectTemplateTable[templateId] and effectDecodeParams[paramsId] at (posX, posY, posZ), and returns it. */
void *func_8002D058(s32 posX, s32 posY, s32 posZ, s32 templateId, s32 paramsId) {
    s16 frames;
    s16 rate;
    s32 cursor;
    s32 slotOffset;
    s32 rateValue;
    u32 velX;
    u32 velY;
    u32 velZ;
    u32 spin;
    s8 dirMode;
    u8 *noise;
    EffectDecodeParams *params;
    EffectTemplate *tpl;
    EffectSlot *slot;

loop_1:
    cursor = effectCursor + 1;
    effectCursor = cursor;
    if (cursor >= 0x40) {
        effectCursor = 0;
    }
    slotOffset = effectCursor * 0x38;
    if ((D_801EA6F3[slotOffset] & 0x80) && (*(s16 *) (D_801EA6E2 + slotOffset) != 0)) {
        goto loop_1;
    }
    slot = (EffectSlot *) (itemList + slotOffset);
    params = (EffectDecodeParams *) (effectDecodeParams + paramsId * 0x14);
    slot->posX = posX;
    slot->posY = posY;
    slot->posZ = posZ;
    tpl = (EffectTemplate *) (effectTemplateTable + templateId * 0x14);

    velX = randomJitter((u32) (params->modes & 0xF000) >> 0xC, params->valueA);
    slot->velX = (s32) ((s32) ((velX >> 0x1F) + velX) >> 1);
    velY = randomJitter((u32) (params->modes & 0xF00) >> 8, params->valueB);
    slot->velY = (s32) ((s32) ((velY >> 0x1F) + velY) >> 1);
    velZ = randomJitter((u32) (params->modes & 0xF0) >> 4, params->valueC);
    slot->velZ = (s32) ((s32) ((velZ >> 0x1F) + velZ) >> 1);
    slot->spin = randomJitter(params->modes & 0xF, params->valueD) / 4;
    slot->owner = -1;
    slot->f32 = 0x20;
    slot->flags = tpl->flags;
    slot->colorA = tpl->colorA;

    frames = tpl->frames;
    if (frames < 3) {
        slot->frames = frames;
    } else {
        slot->frames = (s16) (frames * 2);
    }
    slot->f30 = tpl->f07;
    slot->f31 = tpl->f06;

    rate = tpl->rate;
    if (rate < 0) {
        noise = effectRandPtr;
        effectRandPtr = noise + 1;
        rateValue = (*noise & 3) - tpl->rate;
        slot->rate = (u16) (rateValue * 2);
        slot->frames = (s16) ((s16) (rateValue * 2) * slot->f30);
    } else {
        slot->rate = (u16) (rate * 2);
    }
    slot->rateCopy = slot->rate;
    slot->f34 = tpl->f11;
    slot->f35 = tpl->f12;
    slot->f36 = tpl->f13;
    slot->size0 = tpl->size0;
    slot->size1 = tpl->size1;
    slot->size2 = tpl->size2;
    slot->f2F = tpl->f0F;
    dirMode = tpl->dirMode;
    if (dirMode != 0) {
        if (dirMode == 1) {
            slot->dirMode = templateId;
        } else {
            slot->dirMode = (s8) -templateId;
        }
    } else {
        slot->dirMode = 0;
    }
    setEffectDrawType(slot);
    return slot;
}


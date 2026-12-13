#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void playVoiceLine(s32, s32);
void triggerAmbientCue(s32, s32);
s32 isPointInRadius(void *, void *, s32);
void clearObjSlotState(s32);
void setSlotOffsetRotation(s32, s32, s32, s32);
extern u8 *effectRandPtr;
extern u8 D_801BE0E9;
extern s32 playerPosX;
extern u8 sceneFrameCounter;
extern s32 D_8000154C;
extern s32 D_80001550[];
extern s32 D_80001560[];

/* Per-slot unlock: when the playerPosX is within radius of an unlocked slot and enough items are collected, plays the unlock line and arms the slot's countdown; while counting down, scrolls two texture layers. */ void func_8000076C_raw_slot_04(s32 slot, s32 posX, s32 posZ, s32 radius, s32 scrollX, s32 scrollZ, s32 layerA, s32 layerB) {
    s32 probePos[3];

    if (D_80001550[slot] == -1) {
        probePos[0] = posX;
        probePos[2] = posZ;
        if (isPointInRadius(&playerPosX, probePos, radius) != 0) {
            if (sceneFrameCounter >= (slot + 1) * 10) {
                playVoiceLine(0x3F, 0);
                D_80001550[slot] = 0x40;
                clearObjSlotState(slot);
                if (slot == 0) {
                    D_801BE0E9 = 1;
                }
            } else if (D_8000154C == 0) {
                D_8000154C = (*effectRandPtr++ + 0x3C) * 2;
                triggerAmbientCue(0x4C, 0);
            }
        }
    }
    if (D_80001550[slot] > 0) {
        D_80001550[slot]--;
        D_80001560[layerA] += scrollX / 2;
        D_80001560[layerB] += scrollZ / 2;
        setSlotOffsetRotation(layerA, 0, D_80001560[layerA], 0);
        setSlotOffsetRotation(layerB, 0, D_80001560[layerB], 0);
    }
}


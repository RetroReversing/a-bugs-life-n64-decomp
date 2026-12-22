#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w, angle; } Obj_A170;
typedef struct { s32 x, y, z; } Vec3_A3CC;
void updateRisingEffect(Obj_A170 *, s32, s32);
void queueSpriteQuad(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void queueSpriteQuadWhite(s32, s32, s32, s32, s32, s32, s32, s32);
extern s16 sinTable[];
extern s32 animFrameStep;
extern Obj_A170 D_8009BB20;
extern Obj_A170 D_8009BB50;
extern u8 gEffectPhase;
extern u8 slotValues[];
extern s32 D_801DCFD8;
extern s16 currentSlotIndex;
extern Vec3_A3CC playerPosX;
extern s32 D_801E19B8;
extern s16 D_801E1A14;
extern s16 D_801E1A16;
extern s16 D_801E1A36;
extern Obj_A170 D_801ECE00;
extern u8 D_80085AE1[][3];

/* Queues the per-frame glow and sprite effects for the playerPosX and the active effect objects, depending on game state */
void updateEffectSprites(void) {
    char pad[0x10];
    s32 effX;
    s32 effZ;

    if (D_801E1A36 == 0xB && D_801E1A14 == 0) {
        effX = playerPosX.x + (sinTable[D_801E19B8] >> 4);
        effZ = playerPosX.z + (sinTable[(D_801E19B8 + 0x400) & 0xFFF] >> 4);
        if (D_801DCFD8 == animFrameStep - 1) {
            queueSpriteQuadWhite(effX, playerPosX.y - 0x5800, effZ, 0xC8, 0x140, 0xD, 0x20, 0);
        }
    }
    if (D_801E1A16 < 0) {
        s32 rgbR, rgbG, rgbB;
        effX = sinTable[gEffectPhase * 64] >> 9;
        effZ = sinTable[(gEffectPhase * 64 + 0x400) & 0xFFF] >> 10;
        rgbR = D_80085AE1[D_801E1A16][0];
        rgbG = D_80085AE1[D_801E1A16][1];
        rgbB = D_80085AE1[D_801E1A16][2];
        if (D_801DCFD8 == animFrameStep - 1) {
            queueSpriteQuad(playerPosX.x, playerPosX.y - 0x2000, playerPosX.z, effX + 0x10E, effZ + 0x12C, 0x2E, 0, -0x28, rgbR, rgbG, rgbB);
        }
    }
    if (D_801ECE00.x != 0x80000000) {
        updateRisingEffect(&D_801ECE00, 0x1F, slotValues[currentSlotIndex] & 2);
    }
    if (D_8009BB20.x != 0x80000000) {
        updateRisingEffect(&D_8009BB20, 0x1B, slotValues[currentSlotIndex] & 4);
    }
    if (D_8009BB50.x != 0x80000000) {
        updateRisingEffect(&D_8009BB50, 0x28, slotValues[currentSlotIndex] & 1);
    }
}

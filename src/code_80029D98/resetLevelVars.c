#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern s32 gameState;
extern u8 D_801C2310[];
extern s32 playerPosX, playerPosY, playerPosZ, D_801E19A8, D_801E19AC, D_801E19B0;
extern s32 D_801E19B4, D_801E19B8, D_801E19BC, inputHeading, D_801E19C4, D_801E19C8, D_801E19CC;
extern s32 D_801E19D0, D_801E19D4, D_801E19D8, D_801E19DC, D_801E19E0, D_801E19E4;
extern s32 savedPointX, gSavedPointY, savedPointZ, D_801E19F4;
extern s16 D_801E1A0C, savedPointAngle, D_801E1A12, D_801E1A14, D_801E1A16, D_801E1A18, D_801E1A1A;
extern s16 D_801E1A1C, D_801E1A1E, D_801E1A20, D_801E1A22, D_801E1A2A, D_801E1A2C, D_801E1A36;
extern u16 D_801E1A28;
extern u8 D_801E1A2E, D_801E1A38, D_801E1A3B;
extern s32 D_801EA6B8, soundQueueHead, D_801DAB80, D_801DCFD0, D_801EA2E8;
extern s16 D_801D87D0, D_801D87D2, D_801C43FC;
typedef struct { s16 f0; u8 pad[0x36]; } S38;
typedef struct { s16 f0; u8 pad[0x12]; s32 f14; u8 pad2[0x18]; } S30;
extern S38 D_801EA6EC[];
extern S30 animSlots[];
extern u8 sndVoiceSlots[];
void snapToNearestGroundPoint(void);
void snapSavedPointToGround(void);
void spawnExitPathObjects(void);
void setDefaultSpawnPoint(void);
void initLevelState(void);
void func_80000508(void);
void placePlayerAtSpawn(s8 *arg0, void *arg1);
void tickAmbientEffects(void);
void clearItemList(void);
void fillBytes(s8 *arg0, s8 arg1, s32 arg2);

/* Resets per-level state: runs the current game mode's init hook, clears the actor and item tables, places the playerPosX at spawn, and zeroes the sound queue and camera/timer globals. */ void resetLevelVars(void) {
    s32 i;
    s32 tmp;
    u8 *angleField;
    s32 *playerPtr;

    switch (gameState) {
    case 3:
        snapToNearestGroundPoint();
        break;
    case 4:
        snapSavedPointToGround();
        break;
    case 6:
        spawnExitPathObjects();
        break;
    case 8:
        setDefaultSpawnPoint();
        break;
    case 10:
        initLevelState();
        break;
    case 14:
        func_80000508();
        break;
    }
    angleField = D_801C2310 + 0x22;
    playerPtr = &playerPosX;
    D_801E19B4 = 0;
    D_801E19BC = 0;
    D_801E19C4 = 0;
    D_801E19C8 = 0;
    D_801E19CC = 0;
    D_801E19D0 = 0;
    D_801E19D4 = 0;
    D_801E19D8 = 0;
    D_801E19DC = 0;
    D_801E19E4 = 0x80000000;
    D_801E1A0C = 0;
    D_801E19F4 = 0;
    D_801E1A14 = 0;
    D_801E1A16 = 0;
    D_801E1A18 = 0;
    D_801E1A1A = 0;
    D_801E1A12 = 0;
    D_801E1A1C = 0;
    D_801E1A1E = 0;
    D_801E1A20 = 0;
    *playerPtr = savedPointX;
    playerPosY = gSavedPointY;
    playerPosZ = savedPointZ;
    D_801E19A8 = savedPointX;
    D_801E19AC = gSavedPointY;
    D_801E19B0 = savedPointZ;
    D_801E19B8 = savedPointAngle;
    inputHeading = savedPointAngle;
    D_801E19E0 = gSavedPointY;
    D_801E1A22 = 0;
    D_801E1A2A = 0x46;
    D_801E1A2E = 0;
    D_801E1A2C = 4;
    D_801E1A36 = 0;
    D_801E1A3B = 0;
    D_801EA6B8 = 0;
    D_801E1A28 &= 0x20;
    D_801E1A38--;
    i = (*(s16 *)angleField & 0xFF) + 0x1000;
    placePlayerAtSpawn((s8 *)D_801C2310, playerPtr);
    *(s16 *)angleField = i;
    for (i = 0; i < 0x40; i++) {
        if (D_801EA6EC[i].f0 == 0x16) {
            tickAmbientEffects();
        }
    }
    clearItemList();
    for (i = 0; i < 0x14; i++) {
        if (animSlots[i].f14 != 0) {
            animSlots[i].f14 = 0;
            animSlots[i].f0 = 0;
        }
    }
    fillBytes((s8 *)sndVoiceSlots, 0, 0xA0);
    soundQueueHead = 0;
    D_801D87D0 = 0;
    D_801D87D2 = 0;
    D_801C43FC = 0;
    D_801DAB80 = 0;
    D_801DCFD0 = 0;
    D_801EA2E8 = 0;
}


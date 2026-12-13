#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 f0, x, y, z, f10, ang; u8 pad18[0x44]; u16 buttons; u8 pad5E[0x26]; } Player930;
typedef struct { s32 x, y, z; } Vec930;

void initObjectAtBasePos(void *, s32, s32, s32, s32);
void updateUnlockSlot(s32, s32, s32, s32, s32, s32, s32, s32);
void clampTurnRate(s16 *);
void triggerObjectDialogue(s32, void *);
void updateOrbitPoint(s16, s16);
s32 updateDialogueActive();
void playSoundEvent(s32, void *);
s32 stepCutsceneScript(void *);
void noopTableHook(void *, s32, s32);
void setTrailSegment(s32, s32, s32, s32, s32, s32);
void noopTailCallback(void *);
s32 findGroundHeightAndNormal(void *);
void setSpriteFrame(s32, s32, s32);
extern s32 gOrbitCenterX, D_8009BBE8, orbitCenterY, D_8009BBF4;
extern s16 D_8009BBFC, gTransitionState;
extern u8 D_801BE0CC;
extern u8 *effectRandPtr;
extern s8 D_801BE0EA;
extern s16 screenFadeLevel;
extern s32 sceneExitMode;
extern s16 sceneExitStarted;
extern Player930 D_801DEF10[];
extern s16 sceneTimer;
extern Vec930 playerPosX;
extern s32 D_801E19B8, inputHeading;
extern s16 runMenuTimer;
extern u16 D_801E1A28;
extern u8 sceneFrameCounter;
extern s32 clearObjectsOnExit, sceneExitRequested;
extern s16 D_801EA254;
extern s32 D_801EA6B8;
extern u8 D_800013C0[];
extern u8 D_800014D8[];
extern u8 D_8000151C[];
extern s32 *D_80001540;
extern s32 cutsceneActive, D_80001548, D_8000154C, D_80001550, D_80001578;

/* Per-frame update for the intro scene: handles the exit timer, unlock slots, the start-of-scene cutscene and the dialogue cue timer. */ void func_80000930_raw_slot_04(void) {
    s32 unused[4];
    s32 cutsceneResult;

    if (clearObjectsOnExit != 0 && sceneExitMode == 0 && runMenuTimer < 0x11 && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 1 && sceneFrameCounter >= 5 && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 2 && D_80001550 != -1 && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (cutsceneActive == 0 && sceneTimer == 0) {
        noopTableHook(D_8000151C, 0, 4);
    }
    clampTurnRate(&D_801EA254);
    if (D_8000154C > 0) {
        D_8000154C--;
    }
    updateUnlockSlot(0, 0xFFFEEA27, 0xFFFD3006, 0x50, -0x20, 0x20, 2, 3);
    updateUnlockSlot(1, 0x566EF, 0x89B8, 0x5A, 0x2C, -0x22, 4, 5);
    updateUnlockSlot(2, 0x8E27F, 0x4BBC4, 0x64, -0x1C, 0x20, 0, 1);
    if (sceneExitStarted == 0 && (D_801E1A28 & 8) && ((D_801DEF10[0].buttons & 0x1000) || (D_801DEF10[1].buttons & 0x1000) || (D_801DEF10[2].buttons & 0x1000))) {
        sceneExitStarted = 1;
        sceneTimer = 0x320;
        setTrailSegment(D_801DEF10[1].x, D_801DEF10[1].y, D_801DEF10[1].z, 0, 0, 2);
        playSoundEvent(-0xD, &playerPosX);
    }
    if (sceneExitStarted == 1) {
        if (screenFadeLevel == 0 && sceneTimer > 0x190) {
            initObjectAtBasePos(&D_801DEF10[0], 0xA00, 1, 2, 0x2000);
            initObjectAtBasePos(&D_801DEF10[1], 0xBC0, 1, 1, 0);
            initObjectAtBasePos(&D_801DEF10[2], 0xE00, 0, 1, -0x3000);
            playerPosX.x = D_801DEF10[0].x - 0x3400;
            playerPosX.y = 0x80000000;
            playerPosX.y = findGroundHeightAndNormal(&playerPosX) - 0x100;
            D_801E19B8 = 0x600;
            inputHeading = 0x600;
            playerPosX.z = D_801DEF10[0].z;
            setTrailSegment(D_801DEF10[1].x, D_801DEF10[1].y - 0x4000, D_801DEF10[1].z, (0x8C8 - D_801DEF10[1].ang) & 0xFFF, 0x2BC, 3);
            gTransitionState = 0;
            noopTailCallback(D_800013C0);
            cutsceneActive = 1;
        }
        gOrbitCenterX = D_801DEF10[1].x;
        D_8009BBE8 = D_801DEF10[1].y - 0x4000;
        orbitCenterY = D_801DEF10[1].z;
        updateOrbitPoint((0x8C8 - D_801DEF10[1].ang) & 0xFFF, 0x2BC);
        D_8009BBFC = 0x64;
        D_8009BBF4 = D_8009BBE8;
    }
    if (D_801BE0CC == 0) {
        setSpriteFrame(0x32, 0, D_80001548);
        D_80001548 = (D_80001548 + 1) & 7;
    }
    if ((D_801DEF10[1].buttons & 0x4001) == 0x4001) {
        if (D_80001578 == 0) {
            D_80001578 = (*effectRandPtr++ + 0x96) * 2;
        } else {
            D_80001578--;
            if (cutsceneActive == 0 && sceneTimer == 0 && D_801EA6B8 == 0) {
                if (D_80001578 == 0xB4) {
                    triggerObjectDialogue(0x5A, &D_801DEF10[0]);
                }
                if (D_80001578 == 0x52 && updateDialogueActive(0) != 0) {
                    D_80001578 = 0x54;
                }
                if (D_80001578 == 0x50) {
                    triggerObjectDialogue(0x5B, &D_801DEF10[1]);
                }
            }
        }
    }
    if (cutsceneActive != 0) {
        cutsceneResult = stepCutsceneScript(D_800014D8);
        if (cutsceneResult != 0) {
            sceneTimer = cutsceneResult;
            cutsceneActive = 0;
        }
    }
    if (sceneTimer == 0xC8) {
        sceneTimer = 0xC9;
    }
    if (D_80001540[1] == 0x80000000) {
        D_801BE0EA = 1;
    }
}


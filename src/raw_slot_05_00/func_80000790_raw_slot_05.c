#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 x;
    s32 y;
    s32 z;
    s32 unk10;
    s32 rot;
} Actor790;

void triggerAmbientCue(s32, s32);
void clearFinishedDialoguePending(void);
void updateOrbitPoint(s16, s16);
void updateFollowActor(u8 *, s32, s32, s32, s32);
s32 stepCutsceneScript(s32);
void noopTableHook(void *, s32, s32);
void setTrailSegment(s32, s32, s32, s32, s32, s32);
void noopTailCallback(void *);
extern s32 gOrbitCenterX;
extern s32 D_8009BBE8;
extern s32 orbitCenterY;
extern s32 D_8009BBF4;
extern s16 gTransitionState;
extern u8 *effectRandPtr;
extern s16 screenFadeLevel;
extern s32 sceneExitMode;
extern s16 sceneExitStarted;
extern s32 D_801D8B6C;
extern u8 D_801DE2B0[];
extern s32 D_801DEDAC;
extern s32 D_801DEDB4;
extern s32 D_801DEDB8;
extern s32 D_801DEDC0;
extern s32 D_801DEE0C;
extern s32 D_801DEE14;
extern s16 sceneTimer;
extern s16 runMenuTimer;
extern u16 D_801E1A28;
extern u8 D_801E1A2F;
extern u8 D_801E1A31;
extern s32 clearObjectsOnExit;
extern s32 sceneExitRequested;
extern u8 buildHiScoreScreen[];
extern u8 func_800010B0_raw_slot_19[];
extern s32 pendingCmd;
extern s32 D_800011E4;
extern s32 D_800011E8;
extern s32 ambientCueCountdown;
extern Actor790 *followActor;
extern s32 D_800011F4;
extern s32 followTimer;

/* Per-frame update: triggers scene cues, runs the follow timer and copies the followed actor's position and heading into the camera block. */ void func_80000790_raw_slot_05(void) {
    s32 cmd;
    s32 cmdTime;

    if (clearObjectsOnExit != 0 && sceneExitMode == 0 && D_801E1A2F == 1 && sceneExitStarted == 0) {
        sceneExitStarted = 1;
        sceneExitRequested = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 1 && runMenuTimer < 0x13 && sceneExitStarted == 0) {
        sceneExitStarted = 1;
        sceneExitRequested = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 2 && (D_801E1A31 & 0xF) >= 3 && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (ambientCueCountdown == 0) {
        if (!(D_801E1A28 & 0x20)) {
            triggerAmbientCue(0x4F, 0);
        }
        ambientCueCountdown = (*effectRandPtr++ + 0x258) * 2;
    } else {
        ambientCueCountdown--;
    }
    noopTableHook(func_800010B0_raw_slot_19 + 0x120, 0, 4);
    clearFinishedDialoguePending();
    {
        s32 *p = &D_801D8B6C;
        if (*p < -0x11779) {
            *p = -0x11779;
        }
    }
    updateFollowActor(D_801DE2B0, 1, 0x59, 0, 0);
    updateFollowActor(D_801DE2B0 + 0x210, 1, 0x58, 2, 2);
    updateFollowActor(D_801DE2B0 + 0x840, 0, 0x5A, 4, 1);
    updateFollowActor(D_801DE2B0 + 0xB58, 2, 0x57, 6, 3);
    D_801DEDAC = D_801DEE0C;
    D_801DEDB8 = D_801DEE0C;
    D_801DEDB4 = D_801DEE14;
    D_801DEDC0 = D_801DEE14;
    if (D_800011E8 == 4 && sceneExitStarted == 0) {
        sceneExitStarted = 1;
        sceneTimer = 0x4E20;
    }
    if (screenFadeLevel == 0) {
        cmd = pendingCmd;
        if (cmd != 0) {
            if (cmd == 1) {
                noopTailCallback(buildHiScoreScreen + 0x1B4);
                D_800011E4 = 1;
            } else {
                noopTailCallback(buildHiScoreScreen + 0x1C8);
            }
            pendingCmd = 0;
        }
    }
    if (followTimer > 0) {
        followTimer--;
        if (D_800011E4 != 0) {
            cmdTime = stepCutsceneScript(D_800011F4);
            if (cmdTime != 0) {
                if (sceneExitStarted == 1) {
                    sceneTimer = cmdTime;
                }
                followTimer = cmdTime;
                D_800011E4 = 0;
            }
        }
        if (followTimer == 0xC8) {
            followTimer = 0xCA;
        }
        if (followTimer == 0x18F) {
            setTrailSegment(followActor->x, followActor->y - 0x2000, followActor->z,
                          (0x600 - followActor->rot) & 0xFFF, 0x4B0, 2);
        }
        ((Actor790 *)&gOrbitCenterX)->unk0 = followActor->x;
        ((Actor790 *)&gOrbitCenterX)->x = followActor->y - 0x2000;
        ((Actor790 *)&gOrbitCenterX)->y = followActor->z;
        updateOrbitPoint((0x600 - followActor->rot) & 0xFFF, 0x4B0);
        D_8009BBF4 = D_8009BBE8;
        if (followTimer == 0) {
            gTransitionState = 4;
            if (sceneExitStarted != 1) {
                pendingCmd = 2;
            }
        }
    }
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x20];
    s32 f20;
    u8 pad24[0x58];
    s16 f7C;
    u8 pad7E[0xA];
    s16 f88;
    u8 pad8A[6];
    u16 f90;
    u8 pad92[2];
    s16 f94;
    u8 pad96[0xD];
    u8 fA3;
} Player_22200;

extern Player_22200 playerPosX;
extern s32 D_80001F0C;
extern s32 glowFade;
extern u16 gAnimFramesPaused;
extern s32 animFrameStep;
extern u16 blinkTimer;
extern u16 gTransitionFlags;
extern s16 padButtonsPrev;
extern s32 D_801BE0E0;
extern u16 stageDataBuffer[];
extern u16 D_801C4978;
extern s16 screenFadeLevel;
extern s16 sceneExitStarted;
extern s32 D_801D2360;
extern s16 padButtonsCur;
extern u8 playerPos[];
extern s32 D_801DCFD8;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s32 D_801DD004;
extern s32 D_801DDC58;
extern struct { s16 a; s16 b; } D_801DDF70;
#define D_801DDF72 D_801DDF70.b
extern s16 sceneTimer;
extern u16 menuSubSelect;
extern s32 rumbleStartPending;
extern u16 padButtons;
extern s32 menuPage;
extern s32 D_801EA61C;
extern s32 D_801EA624;
extern s32 D_801EA6B8;
extern s32 D_801EB9A8;
extern s32 gameState;

/* Per-frame driver: records or replays pad input, runs the sub-frame update loop for the current animation step count, then submits the frame display list. */ void runGameFrame(void) {
    s32 i;
    s32 saved;

    rumbleStartPending = 1;
    if (D_801BE0E0 == 2) {
        s16 pad = padButtonsPrev;

        if (padButtonsCur == pad) {
            D_801EA61C++;
        } else {
            stageDataBuffer[D_801EA624] = pad;
            stageDataBuffer[D_801EA624 + 1] = D_801EA61C;
            D_801EA61C = 0;
            D_801EA624 += 2;
            if (D_801EA624 >= 0x800) {
                D_801EA624 = 0x7FE;
            }
        }
    }
    if (D_801DCFE4 >= 0) {
        if (D_801DCFE0 == 0 && padButtonsCur != 0) {
            D_801D2360 = D_801DCFE4;
        }
        if (--D_801D2360 == 0) {
            padButtonsCur |= 1;
        }
    }
    if (D_801BE0E0 == 1) {
        D_801DDC58 = padButtonsCur;
        if (--D_801EA61C < 0) {
            D_801EA624 += 2;
            D_801EA61C = (s16) stageDataBuffer[D_801EA624 + 1];
        }
        padButtonsCur = stageDataBuffer[D_801EA624];
    }
    D_801C4978 = padButtons;
    if (D_801BE0E0 != 0) {
        animFrameStep = 3;
        padButtons = padButtonsCur;
    } else {
        remapPadButtons();
    }
    D_801DCFD8 = 0;
    for (i = 0; i < animFrameStep; i++) {
        D_801DCFD8 = i;
        if ((playerPosX.f90 & 4) || (sceneExitStarted == 0 && sceneTimer >= 0x3D)) {
            padButtons &= 0x30F;
        }
        if (playerPosX.fA3 != 0 && (playerPosX.fA3 == 0xB || playerPosX.fA3 == 0xE)) {
            if (padButtons & 0x400) {
                padButtons &= 0xDFFF;
            } else {
                padButtons &= 0xDF0F;
            }
        }
        if (playerPosX.f90 & 0x80) {
            padButtons &= 0x4FFF;
        }
        if (gameState == 0xE) {
            padButtons &= 0xD7FF;
        }
        resetFrameCounters();
        updatePlayerMovement(&playerPosX);
        updateFadeAndCameraState();
        setCameraAndUpdateWaves(playerPos);
        updateCameraTrail();
        updateActiveObjects();
        updateEffectList();
        updateAnimSlots();
        updateSpecialObjectSlots();
        updateSafePoint();
        collectNearbyPickups();
        dispatchSlotCommand(gameState);
        updateIntroTimer();
        spawnPlayerEffects();
        updateEffectSprites();
        if (D_801EA6B8 == 0 || D_801EA6B8 < -0x14) {
            checkItemPickups();
        }
        checkShotActorHits();
        if (gameState == 0x11 && D_80001F0C < 4) {
            saved = D_801DDF72;
            D_801DDF72 = 0;
        }
        if (playerPosX.f7C == 0 && playerPosX.f94 >= 0) {
            updateNearbyObjectInteractions();
        }
        if (gameState == 0x11 && D_80001F0C < 4) {
            D_801DDF72 = saved;
        }
        pushApartCollidingObjects();
        updateLightSource();
        updatePlayerAnimState();
        updateIdleChatter();
        updateRotatingSprites();
        updateEffectSlots();
#define FADE(mode) { s16 m = (mode); if (sceneExitStarted == 0) { sceneExitStarted = m; sceneTimer = 0x2E; setScreenFadeTarget(0, 0, 0, 3); } }
        if (D_801BE0E0 == 0 && D_801DCFE4 >= 0 && (padButtonsCur & 1)) { if (sceneExitStarted == 0) { sceneExitStarted = 4; sceneTimer = 0x2E; setScreenFadeTarget(0, 0, 0, 3); } }
        if (D_801BE0E0 != 0 && (padButtonsCur & 8)) { if (sceneExitStarted == 0) { sceneExitStarted = 3; sceneTimer = 0x2E; setScreenFadeTarget(0, 0, 0, 3); } }
        if (D_801BE0E0 != 0 && D_801DDC58 != 0) { if (sceneExitStarted == 0) { s32 m = 4; sceneExitStarted = m; sceneTimer = 0x2E; setScreenFadeTarget(0, 0, 0, 3); } }
        tickFrameCounters();
        if (!(gTransitionFlags & 1)) {
            drawHudOverlay(0x20);
        } else {
            glowFade = 0;
        }
        D_801C4978 = padButtons;
    }
    if ((((padButtonsCur & 8) && !(padButtonsPrev & 8) && D_801BE0E0 == 0) || (D_801BE0E0 == 0 && D_801DD004 == 3)) && screenFadeLevel == 0x80) {
        startMusicFadeOut();
        stopAllVoiceHandles();
        blinkTimer = 0;
        gAnimFramesPaused = 1;
        menuSubSelect = 0;
        menuPage = 0;
        playSoundEvent(0x1C, 0);
    }
    if (D_801EB9A8 != 0 && D_801BE0E0 == 0) {
        startMusicFadeOut();
        stopAllVoiceHandles();
        blinkTimer = 0;
        gAnimFramesPaused = 1;
        menuSubSelect = 0;
        menuPage = 0;
        playSoundEvent(0x1C, 0);
    }
    if (playerPosX.f88 == 0xD) {
        saved = playerPosX.f20;
        playerPosX.f20 = 0;
        submitFrameDisplayList(playerPos);
        playerPosX.f20 = saved;
    } else {
        submitFrameDisplayList(playerPos);
    }
    noopGameFrameHook(0x80, 0, 0);
}


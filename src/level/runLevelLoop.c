#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void resetDialogueState(void);
void setEffectFlags();
void loadLevelKeepGameState();
void initPerspScaleTable();
void stopAllVoiceHandles();
void applyTablePairEntry();
s32 loadTransitionLevel();
void setScreenFadeTarget();
void initPaletteState();
void loadSaveDataSkipChecksum();
void loadStageFile();
void loadStageBinary();
void checkSlotCompletion();
void runMenuWithLevelLoad();
void pollFrameInput();
void noopTickHook();
void noopLevelLoopHook();
void noopDefaultHook();
void noopLevelFrameHook();
void submitFrameDisplayList();
void runLevelTransition();
void stepFadeChannels();
void runGameFrame();
void updateMenuFrame();
void resetLevelVars();
s32 resetLevelState();
extern s32 levelIdTable[];
extern s16 gAnimFramesPaused;
extern s32 D_80092CDC;
extern s16 D_80099150;
extern s32 D_80099154;
extern s32 animFrameStep;
extern s16 blinkTimer;
extern s16 padButtonsPrev;
extern s32 D_801BE0E0;
extern s32 D_801C1BBC;
extern s16 stageDataBuffer[];
extern s16 D_801C4978;
extern s16 sceneExitStarted;
extern u8 slotValues[];
extern u8 D_801D1A70[];
extern s32 D_801D2158;
extern u16 padButtonsCur;
extern char playerPos[];
extern char saveSectorBuffer[];
extern u8 musicVolLeft;
extern u8 musicVolRight;
extern s16 D_801DCBE0;
extern s16 D_801DCBE2;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s32 D_801DCFEC;
extern s32 D_801DCFF0;
extern s16 currentSlotIndex;
extern s16 sceneTimer;
extern s32 D_801E1788;
extern s32 D_801E19B8;
extern s16 D_801E1A20;
extern s16 D_801E1A2C;
extern u8 D_801E1A38;
extern s16 padButtons;
extern s32 clearObjectsOnExit;
extern s32 sceneExitRequested;
extern s32 D_801EA580;
extern s32 D_801EA61C;
extern s32 D_801EA624;
extern s32 gameState;
extern s32 buildHiScoreScreen[];

/* Runs the level flow: title/menu screens, loading each stage, the in-level frame loop, and the game-over, clear and high-score transitions until the game exits. */ void runLevelLoop(void) {
    s32 exitState;

    D_801DCFE4 = -1;
    D_801DCFE0 = 0;
    D_801DCFE8 = 2;
    D_801DCFEC = 0;
    initPerspScaleTable();
    D_801DCFF0 = 0;
    sceneExitStarted = 0;
    D_801D2158 = 0;
    D_801DCBE0 = 1;
    D_801DCBE2 = 0;
    noopDefaultHook(1, 0);
    applyTablePairEntry(musicVolLeft, musicVolRight);
    D_801BE0E0 = 0;
    runMenuWithLevelLoad(1, 0xC0);

top:
    if (sceneExitStarted != 4) {
        noopTickHook(1, 0);
        noopTickHook(0, 0);
        noopTickHook(0x2D, 0);
    }
    runMenuWithLevelLoad(2, 0xC0);
    if (D_801BE0E0 == 2) {
        D_801EA624 = 0;
        D_801EA61C = -1;
    }
    if (D_801BE0E0 == 1) {
        switch (D_801DCFF0) {
        case 0:
            currentSlotIndex = 1;
            break;
        case 1:
            currentSlotIndex = 5;
            break;
        case 2:
            currentSlotIndex = 7;
            break;
        case 3:
            currentSlotIndex = 0xC;
            break;
        case 4:
            D_801DCFF0 = 0;
            sceneExitStarted = loadTransitionLevel(1);
            goto top;
        }
        D_801DCFF0++;
        if (D_801DCFF0 >= 5) {
            D_801DCFF0 = 0;
        }
        gameState = levelIdTable[currentSlotIndex];
        loadStageFile();
        D_801EA624 = -2;
        D_801EA61C = 0;
        animFrameStep = 3;
    }
    loadSaveDataSkipChecksum(saveSectorBuffer);
    D_80092CDC = 0;
    if (D_801BE0E0 != 0) {
        goto load;
    }
    currentSlotIndex = 0;
menu:
    if (D_801DCFE4 < 0) {
        runMenuWithLevelLoad(3, 0);
    }
load:
    gameState = levelIdTable[currentSlotIndex];
    D_80099154 = slotValues[currentSlotIndex];
    if (D_80092CDC != 0) {
        gameState = 0x10;
    }
    if (clearObjectsOnExit == 0 && D_801BE0E0 == 0 && (gameState < 0x10 || gameState == 0x11)) {
        loadLevelKeepGameState();
    }
    if (resetLevelState(gameState) != 0) {
        goto done;
    }
restart:
    padButtonsCur = 0;
    padButtonsPrev = 0;
    gAnimFramesPaused = 0;
    blinkTimer = 0;
    padButtons = 0;
    D_801C4978 = 0;
    sceneExitStarted = 0;
    sceneTimer = 0x5A;
    resetDialogueState();
    setScreenFadeTarget(0x80, 0x80, 0x80, 3);
    while (sceneExitStarted == 0 || sceneTimer != 0) {
        pollFrameInput(0, animFrameStep);
        if (D_801E1788 != 0) {
            stepFadeChannels();
            if (gAnimFramesPaused == 0 && D_801E1A20 == 0xD) {
                s32 saved = D_801E19B8;
                D_801E19B8 = 0;
                submitFrameDisplayList(playerPos);
                D_801E19B8 = saved;
            } else {
                submitFrameDisplayList(playerPos);
            }
        } else {
            if (gAnimFramesPaused == 0) {
                runGameFrame();
            } else {
                updateMenuFrame();
            }
            noopLevelFrameHook();
        }
    }
    setEffectFlags(0);
    stopAllVoiceHandles();
    if (gameState == 0x11) {
        applyTablePairEntry(musicVolLeft, musicVolRight);
    }
    if (sceneExitStarted != 0 && clearObjectsOnExit != 0) {
        if (sceneExitStarted == 1 && D_801EA580 == 0) {
            sceneExitRequested = sceneExitStarted;
        }
        goto menu;
    }
    D_801C1BBC = 0;
    if (D_80092CDC != 0) {
        D_80092CDC = 0;
        if (sceneExitStarted == 1) {
            s32 cur = sceneExitStarted;
            D_801D1A70[1] = (D_801D1A70[1] & 0xF) * 0x11;
            D_801D1A70[2]++;
            noopTickHook(D_801D1A70[2] + 0x29, -1);
            D_801D2158 = cur;
            if (D_801D1A70[2] == cur) {
                D_801C1BBC = D_801D1A70[2];
            }
            if (D_801D1A70[2] == 2) {
                D_801C1BBC = 3;
            }
            if (D_801D1A70[2] == 3) {
                D_801C1BBC = 5;
            }
            {
                u8 *p = &D_801E1A38;
                *p += D_801C1BBC;
                if (*p >= 10) {
                    s32 span = D_801C1BBC + 9;
                    D_801C1BBC = span - *p;
                    *p = 9;
                }
            }
            D_801C1BBC++;
        }
        D_801D1A70[1] = (D_801D1A70[1] >> 4) * 0x11;
        goto menu;
    }
    if (D_801BE0E0 == 2) {
        stageDataBuffer[D_801EA624] = padButtonsCur;
        stageDataBuffer[D_801EA624 + 1] = D_801EA61C;
        D_801EA624 += 2;
        if (D_801EA624 >= 0x800) {
            D_801EA624 = 0x7FE;
        }
        stageDataBuffer[D_801EA624] = 0;
        stageDataBuffer[D_801EA624 + 1] = -1;
        D_801EA624 += 2;
        loadStageBinary();
    }
    exitState = sceneExitStarted;
    if (exitState == 2) {
        if (D_801E1A38 == 0) {
        gameover:
            initPaletteState(saveSectorBuffer);
            loadSaveDataSkipChecksum(saveSectorBuffer);
            noopTickHook(0x2E, 0);
            runMenuWithLevelLoad(5, 0x40);
            goto check;
        }
        resetLevelVars();
        goto restart;
    }
    if ((u16)(sceneExitStarted - 3) < 2) {
    check:
        if (D_801DCFE4 >= 0) {
            goto done;
        }
        goto top;
    }
    if (exitState == 1) {
        runLevelTransition(-1);
        checkSlotCompletion();
        if (D_80099150 == currentSlotIndex) {
            D_80099150 = currentSlotIndex + 1;
            if (levelIdTable[D_80099150] == -1) {
                D_80099150 = currentSlotIndex;
                goto cleared;
            }
            D_801D2158 = exitState;
            currentSlotIndex = -0x64;
        }
    }
    if (sceneExitStarted == 5) {
        if (D_801E1A2C < 0 || (gameState == 6 && buildHiScoreScreen[7] != 0)) {
            if (D_801E1A38 == 0) {
                goto gameover;
            }
            D_801E1A38--;
        }
        checkSlotCompletion();
    }
    if (sceneExitStarted == 6) {
        D_80092CDC = 1;
        goto load;
    }
    if (D_801DCFE4 >= 0) {
        goto done;
    }
    goto menu;
cleared:
    if (!(D_801D1A70[0] & 1)) {
        D_801D1A70[0] |= 1;
        D_801D2158 = 1;
    }
    noopTickHook(0x28, 0);
    loadTransitionLevel(0);
    goto menu;
done:
    runMenuWithLevelLoad(6, 0x80);
    noopLevelLoopHook();
}


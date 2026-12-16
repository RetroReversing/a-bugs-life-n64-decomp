#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void loadDefaultLevel(void);
s32 func_80001778(s32);
s32 runSceneTransition(s32);
s32 pollFrameInput(s32, s32);
s32 loadLevel(s32);
extern s32 D_801D1A78;
extern s32 gameState;

/* Runs a level transition for the level select menu: mode -1 loads level 0x61 and returns, mode 2 loads level 0x61 then returns to level 0, and modes 0, 1 and 3 run the exit hook and return to level 0. */ s32 runLevelTransition(s32 transitionMode) {
    s32 result;

    switch (transitionMode) {
    case -1:
        pollFrameInput(1, 1);
        gameState = 0x61;
        D_801D1A78 = 0xC3C;
        loadLevel(0x61);
        func_80001778(transitionMode);
        pollFrameInput(1, 1);
        return 0;
    case 0:
    case 1:
    case 3:
        loadDefaultLevel();
        result = runSceneTransition(transitionMode);
        D_801D1A78 = 0x3C;
        loadLevel(0);
        gameState = 0;
        return result;
    case 2:
        gameState = 0x61;
        D_801D1A78 = 0xC3C;
        loadLevel(0x61);
        result = func_80001778(transitionMode);
        D_801D1A78 = 0x3C;
        loadLevel(0);
        gameState = 0;
        return result;
    }
}


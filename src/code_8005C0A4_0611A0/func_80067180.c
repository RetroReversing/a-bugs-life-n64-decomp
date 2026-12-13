#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void runTimedScene(s32, s32, s32);
void runIntroCountdown(void);
void showRunResults(void);
s32 waitForMenuOrTimeout(void);
s32 waitTimedOrSkip(void);
void runLevelSelectMenu(void);
extern s32 D_801BE0E0;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s16 D_801E1A44;

/* Clears the run menu's last-result state and runs the screen for phase: scene timers, result and level-select menus, or a wait for input. */ s32 func_80067180(s32 phase) {
    D_801E1A44 = 0;
    switch (phase) {
    case 1:
        runTimedScene(5, 0x12C, 0x3C);
        runTimedScene(4, 0x12C, 0x3C);
        runTimedScene(1, 0x12C, 0x3C);
        break;
    case 2:
        if (!waitForMenuOrTimeout()) {
            D_801BE0E0 = 0;
        } else {
            D_801BE0E0 = 1;
        }
        break;
    case 3:
        runLevelSelectMenu();
        break;
    case 4:
        showRunResults();
        break;
    case 5:
        runIntroCountdown();
        break;
    case 6:
        if (D_801DCFE0 == 0 && D_801DCFE4 >= 0) {
            runTimedScene(0, D_801DCFE4 * 2, 0x78);
        } else {
            runTimedScene(0, 0x258, 0x258);
        }
        break;
    case 8:
        if (!waitTimedOrSkip()) {
            D_801BE0E0 = 0;
        } else {
            D_801BE0E0 = 1;
        }
        break;
    }
}


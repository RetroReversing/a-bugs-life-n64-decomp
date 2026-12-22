#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void noopLevelInitHook(void);
void spawnExitPathObjects(void);
void advanceMenuScroll(void);
void initLevelState(void);
void beginSceneExit(void);
void menuExitCleanupOverlay(void);
void func_80000568_raw_slot_05();
void initPhysicsDefaults(void);
void func_80000524_raw_slot_08(void);
void func_800005B8_raw_slot_18(void);
void drawMenuHudOverlay(void);
void resetRunMenuState(void);
void setMeterFillFrames(void);
void resetSceneState(void);
void func_800004B8_raw_slot_21(void);
void func_80000504(void);
void setupLevelObjects(void);

/* Runs one level setup step selected by index, a switch over the setup routines in order. */ void runLevelInitStep(unsigned int step) {
    switch (step) {
    case 0: noopLevelInitHook(); break;
    case 1: spawnExitPathObjects(); break;
    case 2: advanceMenuScroll(); break;
    case 3: initLevelState(); break;
    case 4: beginSceneExit(); break;
    case 5: menuExitCleanupOverlay(); break;
    case 6: func_80000568_raw_slot_05(); break;
    case 7: initPhysicsDefaults(); break;
    case 8: func_80000524_raw_slot_08(); break;
    case 9: func_80000568_raw_slot_05(step); break;
    case 10: func_800005B8_raw_slot_18(); break;
    case 11: drawMenuHudOverlay(); break;
    case 12: resetRunMenuState(); break;
    case 13: setMeterFillFrames(); break;
    case 14: resetSceneState(); break;
    case 15: func_800004B8_raw_slot_21(); break;
    case 16: func_80000504(); break;
    case 17: setupLevelObjects(); break;
    }
}


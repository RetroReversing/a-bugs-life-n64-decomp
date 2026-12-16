#include "common_local_source_193273529349.h"

extern s32 buildHiScoreScreen[];
extern s32 clearObjectsOnExit;
extern u32 sceneExitMode;
extern u8 D_801E1A2F;
void spawnPathObject();
void clearObjectsOutsideTypeRange();
void resetPageSpecEntries();
void invalidatePageSpecEntries();
void clearFourObjectEntries();
void clearInvalidActiveObjects();

/* Clears one menu entry, spawns the three exit path objects, then runs the per-mode cleanup for the menu exit. */ void spawnExitPathObjects(void) {
    buildHiScoreScreen[0x1D] = 0;
    spawnPathObject(0, 0x77, 0x3BD39, 0xFFFE0169, 0x782C9, 0xC350, -0x19);
    spawnPathObject(0, 0x77, 0xFFFDA4E2, 0xFFFD8375, 0x2554E, 0x9C40, -0x19);
    spawnPathObject(0, 0x77, 0xFFFD05E2, 0xFFFD2375, 0x1D2CE, 0xC350, -0x19);
    if (clearObjectsOnExit != 0) {
        switch (sceneExitMode) {
        case 0:
            clearObjectsOutsideTypeRange();
        case 4:
            resetPageSpecEntries();
            break;
        case 1:
            clearObjectsOutsideTypeRange();
            invalidatePageSpecEntries();
            break;
        case 2:
            clearFourObjectEntries(0x19, 0x19, 0x19, 0x19);
            resetPageSpecEntries();
            D_801E1A2F = 3;
            break;
        case 3:
        case 5:
            clearObjectsOutsideTypeRange();
            break;
        case 6:
            clearInvalidActiveObjects();
            break;
        }
    }
}

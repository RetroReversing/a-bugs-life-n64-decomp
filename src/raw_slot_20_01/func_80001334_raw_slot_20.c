#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void storeWithCacheFlush();
void setScreenFadeTarget();
void fadeOutScreenIfActive();
void fadeToNeutralGray();
s32 waitFramesOrSkip();
s32 D_80003FC4();
s32 checkPakFreeSpace();
s32 controllerPakInit();
extern s32 D_80005EAC;
extern s32 menuHighlightMask;
extern s32 D_80005ECC;
extern s32 controllerPakState;
extern s32 waitTimer;
extern s32 menuDirtyFlags;
extern s32 drawMenuHudOverlay;
extern s32 noopHook;

/* Controller pak startup screen: fades in, waits for the pak check, then shows the matching pak message and waits for the playerPosX to continue. */ void func_80001334_raw_slot_20(void) {
    s32 pakResult;
    s32 pakState2;

    waitTimer = -1;
    storeWithCacheFlush((s32) &drawMenuHudOverlay);
    menuDirtyFlags = 0;
    D_80005EAC = 1;
    setScreenFadeTarget(0x80, 0x80, 0x80, 2);
    waitFramesOrSkip(0x3C, 0x12C);
    do {
fadeOutScreenIfActive();
    D_80005EAC = 0;
    menuHighlightMask = D_80003FC4(0x32);
    setScreenFadeTarget(0x80, 0x80, 0x80, 2);
    waitFramesOrSkip(0x1E, 0x258);
} while (0);
    do {
fadeOutScreenIfActive();
    controllerPakInit();
    if (controllerPakState == 1) {
        D_80005ECC = 0;
    }
    pakResult = checkPakFreeSpace();
    if ((pakResult != 0)) {
        if ((pakResult != -1)) {
            D_80005ECC = 2;
        }
    }
    pakState2 = D_80005ECC;
    if (pakState2 != 0) {
        if (pakState2 == 1) {
            menuHighlightMask = D_80003FC4(0x1B);
        }
        if (D_80005ECC == 2) {
            menuHighlightMask = D_80003FC4(0x1C);
        }
        if (D_80005ECC == 3) {
            menuHighlightMask = D_80003FC4(0x1D);
        }
        fadeToNeutralGray();
        waitFramesOrSkip(0x2D, 0x12C);
        fadeOutScreenIfActive();
    }
    storeWithCacheFlush((s32) &noopHook);
} while (0);
}


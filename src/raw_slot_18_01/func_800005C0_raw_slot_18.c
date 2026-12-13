#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void storeWithCacheFlush(void *);
void runFrameStep(void);
s32 initRumblePak(void);
void setScreenFadeTarget(s32, s32, s32, s32);
void fadeOutScreenIfActive(void);
void waitForPadChoiceOrTimeout(void);
void runFadeSteps(void);
void loadLevelPicture(s32, s32, s32);
void controllerPakInit(void);
void showMessageInSlot(s16, s32, s16, s16, s32, s32);
void waitForPadChoice(void);
extern s32 D_800846AC;
extern s32 waitTimer;
extern s32 D_801EA374;
extern s32 gameState;
extern s32 drawTextPageOverlay;
extern s32 controllerPakCheckAndPrompt;
extern s32 noopHook;

#define MASK (*(s32 *) ((s8 *) &controllerPakCheckAndPrompt + 0x7C))
#define ACTIVE (*(s32 *) ((s8 *) &controllerPakCheckAndPrompt + 0x80))

/* Shows the text pages of the current sequence in order, with an optional opening menu, and restores the default display state at the end. */ void func_800005C0_raw_slot_18(void) {
    u16 *entry;
    u16 pageId;
    s16 i;
    u16 entryCount;
    u16 a, x, y;
    s32 slot;
    s32 mask;
    s32 nextId;
    char unused[8];

    waitTimer = -1;
    {
        s8 *base = (s8 *) &controllerPakCheckAndPrompt;
        *(s32 *) (base + 0x7C) = 0;
        *(s32 *) (base + 0x80) = 0;
    }
    storeWithCacheFlush(&drawTextPageOverlay);
    fadeOutScreenIfActive();
    if (D_800846AC != -1 && initRumblePak() != 0) {
        loadLevelPicture(D_801EA374, gameState, 0);
        showMessageInSlot(0x61, 0, 0, 0x28, 0xB09000FF, 0xB09000FF);
        showMessageInSlot(0x62, 1, 0, 0x14, 0xB09000FF, 0xB09000FF);
        showMessageInSlot(0x63, 2, 0, 0, 0xB09000FF, 0xB09000FF);
        showMessageInSlot(0x64, 3, 0, -0x32, -1, -1);
        MASK = 0xF;
        ACTIVE = 1;
        setScreenFadeTarget(0x80, 0x80, 0x80, 0xC);
        waitForPadChoice();
        setScreenFadeTarget(0, 0, 0, 0xC);
        runFadeSteps();
        ACTIVE = 0;
        controllerPakInit();
        if (initRumblePak() != 0) {
            D_800846AC = -1;
        } else {
            D_800846AC = 1;
        }
    }
    entry = *(u16 **) ((s8 *) &controllerPakCheckAndPrompt + 0x30 + gameState * 4);
    for (;;) {
        pageId = *entry++;
        entryCount = *entry++;
        if ((s16) pageId != -1) {
            loadLevelPicture(D_801EA374, gameState, (s16) pageId);
            slot = 0;
            i = 0;
            mask = 0;
            if ((s16) entryCount > 0) {
                do {
                    a = *entry++;
                    x = *entry++;
                    y = *entry++;
                    mask += 1 << slot;
                    showMessageInSlot(a, slot++, x - 0xA0, (y - 0x64) * -1, 0xB09000FF, 0xB09000FF);
                } while (++i < (s16) entryCount);
            }
            MASK = mask;
            ACTIVE = 1;
            setScreenFadeTarget(0x80, 0x80, 0x80, 0xC);
            waitForPadChoiceOrTimeout();
            setScreenFadeTarget(0, 0, 0, 0xC);
            do { runFadeSteps(); } while (0);
            nextId = (s16) pageId;
            ACTIVE = 0;
            if (nextId != -1) {
                continue;
            }
        }
        break;
    }
    storeWithCacheFlush(&noopHook);
    runFrameStep();
    runFrameStep();
}


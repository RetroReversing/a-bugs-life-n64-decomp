#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 submitFrameDisplayList();
s32 setEffectFlags();
s32 startMusFadeOut();
s32 clampTurnRate();
s32 playSoundEvent();
s32 drawHudOverlay();
s32 setScreenFadeTarget();
s32 spawnSpriteParticle();
s32 noopStepHook();
extern s32 glowFade;
extern s16 gAnimFramesPaused;
extern s32 animFrameStep;
extern s16 blinkTimer;
extern u16 gTransitionFlags;
extern u16 padButtonsPrev;
extern s16 sceneExitStarted;
extern s32 D_801D2360;
extern s16 padButtonsCur;
extern char playerPos[];
extern s32 D_801DCFD8;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s32 D_801DD004;
extern u8 D_801E0077, D_801E0078, D_801E007B, D_801E007C, D_801E0097, D_801E0098, D_801E009B, D_801E009C;
extern u8 D_801E00D7, D_801E00D8, D_801E00DB, D_801E00DC, D_801E00F7, D_801E00F8, D_801E00FB, D_801E00FC;
extern s16 sceneTimer;
extern s16 menuSubSelect;
extern s32 menuDirtyFlags;
extern u16 D_801E1A28;
extern u8 D_801E1A2F;
extern s16 D_801EA250[];
extern s32 menuPage;

#define PRESSED(b) (((u16)padButtonsCur & (b)) && !(padButtonsPrev & (b)))

/* Per-frame menu update: blinks the highlight colours, polls the pad for page and
 * selection changes, and plays the matching menu sounds. */
void updateMenuFrame(void)
{
    s32 n;

    D_801DCFD8 = animFrameStep - 1;
    if (blinkTimer < 100) {
        s32 t;
        s32 c0;
        s32 c1;

        blinkTimer += animFrameStep;
        blinkTimer &= 0x3F;
        if (blinkTimer < 0x20) {
            menuDirtyFlags |= 2;
        }
        t = blinkTimer / 2;
        if (t >= 0x10) {
            t = 0x1F - t;
        }
        c0 = t * 4 + 0x80;
        c1 = 0x80;
        if (menuPage == 0) {
            if (menuSubSelect != 0) {
                c1 = c0;
                c0 = 0x80;
            }
            D_801E0077 = c0;
            D_801E0078 = c0;
            D_801E007B = c0;
            D_801E007C = c0;
            D_801E0097 = c1;
            D_801E0098 = c1;
            D_801E009B = c1;
            D_801E009C = c1;
            menuDirtyFlags |= 0xC;
        } else {
            if (menuPage == 1) {
                c1 = c0;
                c0 = 0x80;
            }
            D_801E00D7 = c0;
            D_801E00D8 = c0;
            D_801E00DB = c0;
            D_801E00DC = c0;
            D_801E00F7 = c1;
            D_801E00F8 = c1;
            D_801E00FB = c1;
            D_801E00FC = c1;
            menuDirtyFlags |= 0x70;
        }
        spawnSpriteParticle(0x6B, 0x4E, 0x7E, 0, 0xC0, 0xC0, 0xC0, 0, 0x2000, 0x1400);
    }
    if (D_801DCFE4 >= 0) {
        if (D_801DCFE0 == 0 && padButtonsCur != 0) {
            D_801D2360 = D_801DCFE4;
        }
        if (--D_801D2360 == 0 || ((u16)padButtonsCur & 1)) {
            sceneExitStarted = 4;
            gAnimFramesPaused = 0;
            sceneTimer = 0x2E;
            setScreenFadeTarget(0, 0, 0, 3);
        }
    }
    if (!(gTransitionFlags & 1)) {
        clampTurnRate(&D_801EA250[0]);
        clampTurnRate(&D_801EA250[2]);
        clampTurnRate(&D_801EA250[4]);
        clampTurnRate(&D_801EA250[6]);
        if (D_801E1A2F == 3) {
            clampTurnRate(&D_801EA250[8]);
        }
        if (D_801EA250[0] < 0x400 || D_801EA250[2] < 0x400 || D_801EA250[4] < 0x400 || D_801EA250[6] < 0x400) {
            drawHudOverlay(0x40);
        } else {
            drawHudOverlay(0);
        }
    } else {
        glowFade = 0;
    }
    noopStepHook();
    submitFrameDisplayList(playerPos);
    if (menuPage == 0) {
        if (PRESSED(0x40) && menuSubSelect == 0) {
            menuSubSelect = 1;
            playSoundEvent(0x2C, 0);
        }
        if (PRESSED(0x10) && menuSubSelect == 1) {
            menuSubSelect = 0;
            playSoundEvent(0x2C, 0);
        }
        if (PRESSED(0x4000) || (PRESSED(8) && D_801DD004 != 3)) {
            if (menuSubSelect == 0) {
                gAnimFramesPaused = 0;
                playSoundEvent(0x2E, 0);
                startMusFadeOut();
            } else {
                playSoundEvent(0x1C, 0);
                menuPage = 1;
            }
        }
    } else {
        if (PRESSED(0x80) && menuPage == 1) {
            menuPage = 2;
            playSoundEvent(0x2C, 0);
        }
        if (PRESSED(0x20) && menuPage == 2) {
            menuPage = 1;
            playSoundEvent(0x2C, 0);
        }
        if (PRESSED(0x4000) || (PRESSED(8) && D_801DD004 != 3)) {
            if (menuPage == 1) {
                menuSubSelect = 0;
                menuPage = 0;
                playSoundEvent(0x1C, 0);
            } else {
                gAnimFramesPaused = 0;
                playSoundEvent(0x2E, 0);
                if (sceneExitStarted != 1) {
                    sceneExitStarted = 5;
                }
                sceneTimer = 0x2E;
                setScreenFadeTarget(0, 0, 0, 3);
                {
                    u16 *flags = &D_801E1A28;
                    *flags |= 4;
                }
            }
        }
    }
    setEffectFlags(0);
}

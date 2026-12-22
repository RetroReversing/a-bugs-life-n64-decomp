#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void doNothing();
void setWaitTimer();
void runFrameStep();
void playSoundClip();
void setScreenFadeTarget();
void stepFadeChannels();
void playRequestedTrackAlt();
void playSoundClipCentered();
void addSpriteParticleRect();
void drawHudGlyph();
void noopStepHook();
void initTextureInfoTable();
void initSpriteInfoTable();
void resetPadAndFadeOut();
extern u8 D_8008B2B4[];
extern s32 D_80092CD8;
extern s16 padButtonsPrev;
extern s16 sceneExitStarted;
extern u8 slotValues[];
extern s32 D_801D2158;
extern s16 padButtonsCur;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s16 currentSlotIndex;
extern s16 runMenuTimer;
extern u8 sceneFrameCounter;
extern u8 D_801E1A3A;

/* End-of-run results screen: counts the run's collectibles and medals up on screen with sound, awards medals the first time each is earned, and returns to the track when the player skips or the timer ends. */ void showRunResults(void) {
    s32 frames;
    s32 anim;
    s32 medalA;
    s32 medalB;
    s32 medalC;
    s32 blink;
    s32 goal;
    s32 spin;
    s32 timer;
    s32 toggle;
    s32 countA;
    s32 countB;
    s32 countC;
    u8 *p39;

    initSpriteInfoTable();
    resetPadAndFadeOut();
    setWaitTimer(2);
    p39 = &sceneFrameCounter;
    if (*p39 > 0x32) {
        *p39 = 0x32;
    }
    spin = 0;
    if (runMenuTimer < 0) {
        runMenuTimer = 0;
    }
    toggle = 0;
    countA = 0;
    countB = 0;
    medalC = 0;
    medalB = 0;
    medalA = 0;
    blink = 0;
    goal = D_80092CD8 - runMenuTimer;
    countC = 0;
    if (*p39 == 0x32) {
        if (slotValues[currentSlotIndex] & 1) {
            medalA = 2;
        } else {
            medalA = 1;
            slotValues[currentSlotIndex] |= 1;
            D_801D2158 = 1;
        }
    }
    if (D_801E1A3A == 0xF) {
        if (slotValues[currentSlotIndex] & 2) {
            medalB = 2;
        } else {
            medalB = 1;
            slotValues[currentSlotIndex] |= 2;
            D_801D2158 = 1;
        }
    }
    if (runMenuTimer == 0) {
        if (slotValues[currentSlotIndex] & 4) {
            medalC = 2;
        } else {
            medalC = 1;
            slotValues[currentSlotIndex] |= 4;
            D_801D2158 = 1;
        }
    }
    timer = 0x320;
    frames = 0;
    anim = 0;
    if (D_801DCFE4 >= 0) {
        playRequestedTrackAlt(D_801DCFE8 + 2);
    } else {
        playRequestedTrackAlt(0x12);
    }
    while (timer != 0) {
        runFrameStep();
        stepFadeChannels();
        doNothing(anim, -8);
        anim++;
        if (sceneExitStarted == 1) {
            addSpriteParticleRect(0x20, 0xC, 0x36, 0, 0x80, 0x80, 0x80, 0x40);
        } else {
            addSpriteParticleRect(0x20, 0xC, 0x37, 0, 0x80, 0x80, 0x80, 0x40);
        }
        drawHudGlyph(0x30, 0x30, 0x33, spin);
        drawHudGlyph(0x66, 0x30, 0x38, countA / 10);
        drawHudGlyph(0x7C, 0x30, 0x38, countA % 10);
        drawHudGlyph(0x90, 0x30, 0x38, 0xA);
        drawHudGlyph(0xA4, 0x30, 0x38, 5);
        drawHudGlyph(0xBA, 0x30, 0x38, 0);
        if (D_801E1A3A & 1) {
            drawHudGlyph(0x10, 0x74, 0x32, spin);
        } else {
            addSpriteParticleRect(0x10, 0x74, 0x32, spin, 0x60, 0x60, 0x60, 0);
        }
        if (D_801E1A3A & 2) {
            drawHudGlyph(0x28, 0x74, 0x32, ((spin + 2) & 0xF) | 0x10);
        } else {
            addSpriteParticleRect(0x28, 0x74, 0x32, ((spin + 2) & 0xF) | 0x10, 0x60, 0x60, 0x60, 0);
        }
        if (D_801E1A3A & 4) {
            drawHudGlyph(0x3E, 0x74, 0x32, ((spin + 4) & 0xF) | 0x20);
        } else {
            addSpriteParticleRect(0x3E, 0x74, 0x32, ((spin + 4) & 0xF) | 0x20, 0x60, 0x60, 0x60, 0);
        }
        if (D_801E1A3A & 8) {
            drawHudGlyph(0x52, 0x74, 0x32, ((spin + 6) & 0xF) | 0x30);
        } else {
            addSpriteParticleRect(0x52, 0x74, 0x32, ((spin + 6) & 0xF) | 0x30, 0x60, 0x60, 0x60, 0);
        }
        drawHudGlyph(0x7C, 0x74, 0x38, countB);
        drawHudGlyph(0x90, 0x74, 0x38, 0xA);
        drawHudGlyph(0xA4, 0x74, 0x38, 4);
        drawHudGlyph(0x30, 0xB8, 0x35, spin & 7);
        drawHudGlyph(0x66, 0xB8, 0x38, countC / 10);
        drawHudGlyph(0x7C, 0xB8, 0x38, countC % 10);
        drawHudGlyph(0x90, 0xB8, 0x38, 0xA);
        drawHudGlyph(0xA4, 0xB8, 0x38, D_80092CD8 / 10);
        drawHudGlyph(0xBA, 0xB8, 0x38, D_80092CD8 % 10);
        if (countA != 0x32) {
            drawHudGlyph(0xF8, 0x20, 0x34, 0);
        } else if (medalA == 1) {
            drawHudGlyph(0xF0, 0x20, 0x3B, 0);
        } else {
            addSpriteParticleRect(0xF0, 0x20, 0x3B, 0, 0x80, 0x80, 0x80, 0);
        }
        if (countB != 4) {
            drawHudGlyph(0xF8, 0x64, 0x34, 0);
        } else if (medalB == 1) {
            drawHudGlyph(0xF0, 0x64, 0x3A, 0);
        } else {
            addSpriteParticleRect(0xF0, 0x64, 0x3A, 0, 0x80, 0x80, 0x80, 0);
        }
        if (countC != D_80092CD8) {
            drawHudGlyph(0xF8, 0xA8, 0x34, 0);
        } else if (medalC == 1) {
            drawHudGlyph(0xF0, 0xA8, 0x39, 0);
        } else {
            addSpriteParticleRect(0xF0, 0xA8, 0x39, 0, 0x80, 0x80, 0x80, 0);
        }
        addSpriteParticleRect(0x56, 0x94, 0x40, 0, 0x80, 0x80, 0x80, 0x40);
        noopStepHook();
        frames++;
        if (frames >= 0x3D && ((countA < sceneFrameCounter) & (toggle == 0))) {
            countA++;
            playSoundClipCentered(0xE, 0x15E0, 0x40, 0x40);
            if (countA == 0x32) {
                playSoundClip(-0x24, 0x80, 0x80, 0, 0, 0x1000);
            }
        }
        if (sceneFrameCounter * 2 + 0x78 < frames && ((countB < D_8008B2B4[D_801E1A3A]) & (blink == 0))) {
            countB++;
            playSoundClipCentered(0xE, 0xFA0, 0x40, 0x40);
            if (countB == 4) {
                playSoundClip(-0x24, 0x80, 0x80, 0, 0, 0x1000);
            }
        }
        if (((sceneFrameCounter * 2 + ({ s32 t = D_8008B2B4[D_801E1A3A]; t * 0x10 + 0xB4; }) < frames) & (countC < goal)) && toggle == 0) {
            playSoundClipCentered(0xE, 0x12C0, 0x40, 0x40);
            countC++;
            if (countC == D_80092CD8) {
                playSoundClip(-0x24, 0x80, 0x80, 0, 0, 0x1000);
            }
        }
        toggle++;
        toggle &= 1;
        blink++;
        blink &= 0xF;
        if (toggle == 0) {
            spin++;
            spin &= 0xF;
        }
        timer -= timer > 0;
        if (timer == 0x17) {
            setScreenFadeTarget(0, 0, 0, 6);
        }
        if ((padButtonsCur & 0xF000) && (!(padButtonsPrev & 0xF000) & (timer < 0x2E4)) && timer >= 0x19) {
            if (countA == sceneFrameCounter && ((countB == D_8008B2B4[D_801E1A3A]) & (countC == goal))) {
                timer = 0x18;
                playSoundClipCentered(0x19, 0xFA0, 0x6E, 0x6E);
            } else {
                countA = sceneFrameCounter;
                countC = goal;
                timer = 0x36;
                countB = D_8008B2B4[D_801E1A3A];
                playSoundClipCentered(0x19, 0xFA0, 0x6E, 0x6E);
            }
        }
    }
    initTextureInfoTable();
    playRequestedTrackAlt(0x13);
}


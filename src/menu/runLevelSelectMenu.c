#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s16 x, id; } Txt_661A0;
typedef struct { s16 x, y; } Pos_661A0;
typedef struct { u16 m0; s16 m2, m4, m6; } Row_661A0;

void storeWithCacheFlush();
void setWaitTimer();
void copyMenuTileSlot();
void renderFrameAfterWait();
void setScreenFadeTarget();
void loadSaveDataSkipChecksum();
void addSpriteParticleRect();
void drawHudGlyph();
void resetPadAndFadeOut();
s32 doNothing();
s32 runLevelTransition();
s32 playSoundClip();
s32 stepFadeChannels();
s32 packSaveRecord();
s32 playSoundClipCentered();
s32 noopStepHook();
s32 setSpriteFrame();
s32 showMessageInSlot();
void noopHook();
void drawMenuHudImage();
extern s16 sLevelSelectWipeCurve[];
extern Pos_661A0 D_8008B2C4[19];
extern s16 D_8008B310[];
extern s16 D_8008B344[];
extern s16 D_8008B3A4[];
extern s16 D_8008B3B0[];
extern s16 D_8008B3C0[];
extern s16 D_8008B3D4[];
extern Row_661A0 D_800842E8[];
extern s32 D_80092734;
extern s16 D_80099150;
extern s32 gSpriteParticleCount;
extern u16 padButtonsPrev;
extern s32 D_801BEB30[];
extern s32 sceneExitMode;
extern u8 D_801D1A5D[];
extern u8 slotValues[16];
extern u8 D_801D1A70;
extern s32 D_801D2158;
extern u16 padButtonsCur;
extern char saveSectorBuffer[];
extern s8 D_801DCE52;
extern s32 waitState;
extern s16 currentSlotIndex;
extern s32 menuDirtyFlags;
extern s32 D_801E0638;
extern s8 D_801E1A38;
extern s16 D_801E1A44;
extern s32 clearObjectsOnExit;
extern s32 sceneExitRequested;
extern s32 D_801E1EF8;
extern s32 transitionFrames;
extern s32 D_801EA580;
static inline short __repair_spill_normalize(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


/* Level select menu loop: scrolls the level list, plays the cursor sounds and the blink/fade animation, and handles back and start selections. */ void runLevelSelectMenu(void) {
    s32 sel;
    s32 scroll;
    s32 target;
    s32 start;
    s32 blink;
    s32 blue;
    s32 anim;
    s32 busy;
    s32 slot;
    s32 pos;
    s32 wipe;
    s32 shown;
    s32 frame;
    s32 i;
    s32 k;
    s32 x;
    s32 y;
    s32 step;
    s32 res;
    s32 yofs;
    yofs = -8;

    for (i = 1; i >= 0; i--) {
        D_801BEB30[i] = 0;
    }
    if (D_801D2158 != 0) {
        runLevelTransition(3);
        D_801D2158 = 0;
    }
loop_4:
    sel = 2;
    if (clearObjectsOnExit == 0) {
        resetPadAndFadeOut();
        setWaitTimer(2);
        sel = (currentSlotIndex == -0x64) ? D_80099150 - 1 : currentSlotIndex;
        sel += 3;
        showMessageInSlot(sel + 1, (__repair_spill_normalize(sel) & 1) + 1, 0, -0x60, 0xDCDC00FF, 0x200000FF);
        pos = sel - 2;
        shown = -1;
        wipe = 0x300;
        slot = pos;
        slot %= 6;
        for (i = 0; i < 5; i++) {
            if ((u32)pos < 0x13) {
                if (D_80099150 + 3 < pos) {
                    copyMenuTileSlot(pos + 0x11, slot);
                } else {
                    copyMenuTileSlot(pos, slot);
                }
            }
            pos++;
            slot++;
            if (slot >= 6) {
                slot = 0;
            }
        }
        scroll = D_8008B310[sel];
        blue = 0xFF;
        anim = 0;
        blink = 0;
        storeWithCacheFlush(drawMenuHudImage);
        frame = 0;
        setSpriteFrame(0x44, 0, 0);
        setSpriteFrame(0x45, 0, 4);
        setSpriteFrame(0x46, 0, 8);
        setSpriteFrame(0x44, 1, 0);
        setSpriteFrame(0x45, 1, 4);
        setSpriteFrame(0x46, 1, 8);
        setSpriteFrame(0x44, 2, 0);
        setSpriteFrame(0x45, 2, 4);
        setSpriteFrame(0x46, 2, 8);
        setSpriteFrame(0x44, 3, 0);
        setSpriteFrame(0x45, 3, 4);
        setSpriteFrame(0x46, 3, 8);
        target = scroll;
        start = scroll;
        y = -8;
        while (waitState == 0 || transitionFrames != 0) {
            frame++;
            if (__repair_spill_normalize(frame) & 1) {
                renderFrameAfterWait(2);
            } else {
                gSpriteParticleCount = 0;
                padButtonsPrev = padButtonsCur;
            }
            busy = stepFadeChannels();
            if (transitionFrames > 0) {
                transitionFrames--;
            }
            if (scroll == D_8008B310[sel] && scroll == target) {
                start = scroll;
                if (shown == -1) {
                    shown = sel;
                }
                if (wipe > 0) {
                    wipe -= 0x30;
                }
            } else {
                if (wipe < 0x300) {
                    wipe += 0x30;
                }
                if (wipe == 0x300) {
                    shown = -1;
                }
            }
            if (busy == 0) {
                if ((scroll - target < 0x14 && (padButtonsCur & 0x20) && sel < D_80099150 + 3) || currentSlotIndex == -0x64) {
                    currentSlotIndex = -0x65;
                    if (pos < 0x13) {
                        if (D_80099150 + 3 < pos) {
                            copyMenuTileSlot(pos + 0x11, slot);
                        } else {
                            copyMenuTileSlot(pos, slot);
                        }
                    }
                    sel++;
                    showMessageInSlot(sel + 1, (__repair_spill_normalize(sel) & 1) + 1, 0, -0x60, 0xDCDC00FF, 0x200000FF);
                    slot++;
                    if (slot >= 6) {
                        slot = 0;
                    }
                    pos++;
                    target = D_8008B310[sel];
                    if (!(padButtonsPrev & 0x20)) {
                        playSoundClipCentered(0xE, 0x12C0, 0x60, 0x60);
                    } else {
                        playSoundClipCentered(0xE, 0x14F0, 0x20, 0x20);
                    }
                }
                if (scroll - target >= -0x13 && (padButtonsCur & 0x80) && sel > 0) {
                    if (pos >= 6) {
                        if (D_80099150 + 9 < pos) {
                            copyMenuTileSlot(pos + 0xB, slot);
                        } else {
                            copyMenuTileSlot(pos - 6, slot);
                        }
                    }
                    sel--;
                    showMessageInSlot(sel + 1, (sel & 1) + 1, 0, -0x60, 0xDCDC00FF, 0x200000FF);
                    slot--;
                    if (slot < 0) {
                        slot = 5;
                    }
                    pos--;
                    target = D_8008B310[sel];
                    if (!(padButtonsPrev & 0x80)) {
                        playSoundClipCentered(0xE, 0x12C0, 0x60, 0x60);
                    } else {
                        playSoundClipCentered(0xE, 0x14F0, 0x20, 0x20);
                    }
                }
                if (scroll < target) {
                    if (start >= target) {
                        start = scroll;
                    }
                    if (start >= scroll) {
                        start = scroll;
                    }
                    if (scroll < start + (target - start) / 2) {
                        k = ((scroll - start) >> 2) + 1;
                    } else {
                        k = ((target - scroll) >> 2) + 1;
                    }
                    if (k >= 7) {
                        k = 6;
                    }
                    scroll += k;
                    if (target < scroll) {
                        scroll = target;
                    }
                }
                if (target < scroll) {
                    if (target >= start) {
                        start = scroll;
                    }
                    if (scroll >= start) {
                        start = scroll;
                    }
                    if (target + (start - target) / 2 < scroll) {
                        k = ((start - scroll) >> 2) + 1;
                    } else {
                        k = ((scroll - target) >> 2) + 1;
                    }
                    if (k >= 7) {
                        k = 6;
                    }
                    scroll -= k;
                    if (scroll < target) {
                        scroll = target;
                    }
                }
            }
            addSpriteParticleRect(0x10, 8, 0x3F, 0, 0x80, 0x80, 0x80, 0x40);
            if (sel & 1) {
                menuDirtyFlags |= 4;
            } else {
                menuDirtyFlags |= 2;
            }
            if (blink < 0x14) {
                if (sel != 0) {
                    addSpriteParticleRect(0x10, yofs + 0xD0, 0x3A, 0, 0x80, 0x80, 0x80, 0x40);
                }
                if (sel != D_80099150 + 3) {
                    addSpriteParticleRect(0x112, yofs + 0xD0, 0x3B, 0, 0x80, 0x80, 0x80, 0x40);
                }
            }
            if (shown >= 3) {
                x = 0x180 - (sLevelSelectWipeCurve[wipe] >> 7);
                y = D_8008B344[D_801D1A5D[shown] * 6 + 1];
                if (y != 0) {
                    drawHudGlyph(x + D_8008B344[D_801D1A5D[shown] * 6], 0x14, y, (frame & 6) >> 1);
                }
                y = D_8008B344[D_801D1A5D[shown] * 6 + 3];
                if (y != 0) {
                    drawHudGlyph(x + D_8008B344[D_801D1A5D[shown] * 6 + 2], 0x14, y, (frame & 6) >> 1);
                }
                y = D_8008B344[D_801D1A5D[shown] * 6 + 5];
                if (y != 0) {
                    drawHudGlyph(x + D_8008B344[D_801D1A5D[shown] * 6 + 4], 0x14, y, (frame & 6) >> 1);
                }
            }
            k = 0;
            for (i = 0x12; i >= 0; i--) {
                    x = ((s16 *)D_8008B2C4)[i * 2] + scroll;
                    y = ((s16 *)D_8008B2C4)[i * 2 + 1] + 0x34;
                    if ((u32)(x + 0xC7) < 0x207 || (i == 0 && x >= -0xFF && x < 0x140)) {
                        if (sel == i) {
                            addSpriteParticleRect(x, y, k + 0x32, 0, 0x80, 0x80, blue, 0x40);
                        } else {
                            addSpriteParticleRect(x, y, k + 0x32, 0, 0x80, 0x80, 0x80, 0x40);
                        }
                    }
                    k--;
                    if (k < 0) {
                        k = 5;
                    }
                }
            if (frame & 1) {
                s32 kk = (frame / 2 + 2) & 3;
                setSpriteFrame(0x44, kk, anim & 0xF);
                setSpriteFrame(0x45, kk, (anim + 4) & 0xF);
                setSpriteFrame(0x46, kk, (anim + 8) & 0xF);
            }
            noopStepHook();
            doNothing(-scroll / 2, -8);
            D_801E1A44 = scroll / 2;
            while ((s16)D_801E1A44 < 0) {
                D_801E1A44 += 0x140;
            }
            blink++;
            if (blink >= 0x28) {
                blink = 0;
            }
            anim++;
            i = anim &= 0x3F;
            D_801E1A44 %= 0x140;
            if (i >= 0x20) {
                i = 0x1F;
            }
            if (i >= 0x10) {
                i = 0x1F - i;
            }
            blue = ((i << 7) >> 4) + 0x7F;
            if ((padButtonsCur & 0x4000) && !(padButtonsPrev & 0x4000) && waitState == 0 && scroll == D_8008B310[sel] && busy == 0) {
                waitState = 1;
                transitionFrames = 0x17;
                setScreenFadeTarget(0, 0, 0, 6);
                playSoundClipCentered(0x19, 0xFA0, 0x6E, 0x6E);
            }
            if ((padButtonsCur & 0x1000) && !(padButtonsPrev & 0x1000)) {
                if (sel == D_8008B3A4[D_801BEB30[0]]) {
                    D_801BEB30[0]++;
                    if (D_8008B3A4[D_801BEB30[0]] == -0xFF) {
                        padButtonsCur |= 0x500;
                        playSoundClip(-0x12, 0x80, 0x80, 0, 0, 0x1000);
                        D_801BEB30[0] = 0;
                    }
                } else {
                    D_801BEB30[0] = 0;
                }
                if (sel == D_8008B3B0[D_801BEB30[1]]) {
                    D_801BEB30[1]++;
                    if (D_8008B3B0[D_801BEB30[1]] == -0xFF) {
                        D_801DCE52 = 1;
                        D_801BEB30[1] = 0;
                        playSoundClip(-0x12, 0x80, 0x80, 0, 0, 0x1000);
                    }
                } else {
                    D_801BEB30[1] = 0;
                }
                if (sel == D_8008B3C0[D_801BEB30[2]]) {
                    D_801BEB30[2]++;
                    if (D_8008B3C0[D_801BEB30[2]] == -0xFF) {
                        D_801E1A38 = 9;
                        D_801BEB30[2] = 0;
                        playSoundClip(-0x12, 0x80, 0x80, 0, 0, 0x1000);
                    }
                } else {
                    D_801BEB30[2] = 0;
                }
                if (sel == D_8008B3D4[D_801BEB30[3]]) {
                    D_801BEB30[3]++;
                    if (D_8008B3D4[D_801BEB30[3]] == -0xFF) {
                        D_801DCE52 = 2;
                        D_801BEB30[3] = 0;
                        playSoundClip(-0x12, 0x80, 0x80, 0, 0, 0x1000);
                    }
                } else {
                    D_801BEB30[3] = 0;
                }
            }
            if ((padButtonsCur & 0x500) == 0x500) {
                D_80099150 = 0xF;
            }
        }
    }
    storeWithCacheFlush(noopHook);
    currentSlotIndex = sel - 3;
    if (currentSlotIndex < 0) {
        if (currentSlotIndex == -3) {
            packSaveRecord(saveSectorBuffer);
            runLevelTransition(0);
            loadSaveDataSkipChecksum(saveSectorBuffer);
            goto loop_4;
        }
        if (currentSlotIndex == -2) {
            packSaveRecord(saveSectorBuffer);
            res = runLevelTransition(1);
            loadSaveDataSkipChecksum(saveSectorBuffer);
            if (res == 2) {
                if (D_801D1A70 & 1) {
                    currentSlotIndex = -1;
                } else {
                    currentSlotIndex = D_80099150;
                }
            }
            goto loop_4;
        }
        if (currentSlotIndex == -1) {
            res = runLevelTransition(2);
            if (res == 0) {
                clearObjectsOnExit = 0;
                goto loop_4;
            }
            D_801E0638 = 0;
            res -= 1;
            if (clearObjectsOnExit == 0) {
                clearObjectsOnExit = 1;
            }
            currentSlotIndex = D_800842E8[res].m0;
            sceneExitRequested = 0;
            sceneExitMode = D_800842E8[res].m2;
            D_80092734 = 0;
            D_801EA580 = D_800842E8[res].m4;
            D_801E1EF8 = D_800842E8[res].m6;
        }
    }
}


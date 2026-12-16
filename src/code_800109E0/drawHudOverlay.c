#include "common.h"

void playSoundEvent(s32, void *);
void pushSpriteParticle(s32, s32, s32, s32);
void drawHudGlyph(s32, s32, s32, s32);
void addSpriteParticle(s32, s32, s32, s32, s32, s32, s32);
void spawnSpriteParticle(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void setSpriteFrame(s32, s32, s32);
void noopStepHook();
extern s32 runMenuSequence[];
extern s32 D_80002624, D_8000262C, finaleLineIndex;
extern u16 sinTable[];
typedef union {
    u8 bytes[0x3E];
    u8 color[5][3];
} HudBadgeTable;
extern HudBadgeTable effectColors;
extern s32 D_80091F24, D_80092CD8, animFrameStep, D_801BE0E0, D_801C235C, D_801D1A90, D_801DCFD8, menuDirtyFlags, clearObjectsOnExit, gameState;
extern u16 blinkTimer, padButtons, D_801EA256, D_801EA262, D_801EA264;
extern u8 D_801EA265;
extern u8 D_801BE0D1, worldLevelBits[], D_801E1A38, sceneFrameCounter, D_801E1A3A;
extern s16 sceneExitStarted, D_801DDF82, D_801DE426, D_801E010E, D_801E012E, sceneTimer, runMenuTimer, D_801E1A2C, D_801E1EDA, D_801E1EDC, D_801E1EDE;
extern s16 D_801EA250, D_801EA252, D_801EA254, D_801EA258, D_801EA25A, D_801EA25C, D_801EA25E, D_801EA260;
extern u8 *D_801DAB80, *D_801DE330, *D_801DE540, *D_801DEB70, *D_801DEE88;
extern s8 D_801E011A, D_801E011E, D_801E013A, D_801E013E;

#define SLIDE(v) { if ((v) > 0xC00) (v) -= 0x800; else if ((v) > 0x400) (v) = 0x400; }
#define LAST (D_801DCFD8 == animFrameStep - 1)
#define OFS(v) ((s8)(sinTable[v] >> 8))

/* Draws the HUD overlay each frame: slide-in counters, the timer and badge row, the level-select progress bar and the per-game-state gauge. */ void drawHudOverlay(s32 arg0) {
    s32 t;
    s32 y;
    s32 i;
    s32 x;
    s32 a;
    s32 a_entry;
    s32 b;
    s32 sel;
    s32 dy;
    const u8 *tbl = effectColors.bytes;

    if (sceneTimer != 0 && sceneExitStarted == 0) {
        D_801EA250 = 0x400;
        D_801EA254 = 0x400;
        D_801EA258 = 0x400;
    }
    if (D_801BE0E0 == 1) {
        s32 n = (blinkTimer + 1) & 0x1F;
        menuDirtyFlags |= 4;
        blinkTimer = n;
        if (n < 0x10 && LAST) {
            menuDirtyFlags |= 2;
        }
    }
    if (D_801EA250 > 0) {
        s16 *p;
        if (LAST) {
            t = D_801EA250;
            SLIDE(t);
            dy = 0;
            y = OFS(t) - 0x30;
            b = 0;
            if (D_80091F24 == 2) {
                b = (padButtons & 0x80) ? -2 : 0;
                if (padButtons & 0x20) b = 2;
                if (padButtons & 0x10) dy = 2;
                if (padButtons & 0x40) dy = -2;
            }
            drawHudGlyph(b + 0x18, y + 0xA + dy, 0x74, 0);
            drawHudGlyph(b + 0x25, y + 0xA + dy, 0x74, 0);
            pushSpriteParticle(0x16, y, 0x1C, 0);
            drawHudGlyph(0x35, y + 0xC, 0x1E, D_801EA252);
        }
        p = &D_801EA250;
        if (*p == 0x400) {
            D_801EA252 = D_801E1A38;
        }
        *p += arg0;
        if (*p > 0x1000) {
            *p = 0;
        }
    }
    {
        s16 *p = &D_801E1A2C;
        if (*p >= 5) {
            *p = 4;
        }
    }
    t = D_801EA258;
    SLIDE(t);
    y = OFS(t) - 0x30;
    {
        s16 *p = &D_801EA258;
        if (*p > 0) {
            if (LAST) {
                pushSpriteParticle(0x110, y, 0x1D, 0);
            }
            if (*p == 0x400) {
                s16 *q = &D_801E1A2C;
                if (D_801EA25A != *q) {
                    x = 4 - *q;
                    if (x >= 5) x = 4;
                    setSpriteFrame(0x1D, 0, x);
                    if (D_801EA25A > *q) {
                        playSoundEvent(0x1C, 0);
                    }
                    D_801EA25A = *q;
                }
            }
            {
                s16 *advance = &D_801EA258;

                *advance += arg0;
                if (*advance >= 0x1000) {
                    *advance = 0;
                }
            }
        }
    }
    y += 0x14;
    if (D_801C235C != 0) {
        if (y < 0) y = 0;
        t = 0x200 - D_801C235C;
        if (t >= 0x100) t = 0xFF;
        if (D_801D1A90 != 0 && D_801BE0E0 == 0) {
            D_801E012E = 0x50 - y;
            D_801E013A = t;
            D_801E013E = t;
            menuDirtyFlags |= 0x100;
        } else {
            D_801E010E = 0x50 - y;
            D_801E011A = t;
            D_801E011E = t;
            menuDirtyFlags |= 0x80;
        }
        D_801C235C++;
        if (D_801C235C == 0x200) {
            D_801C235C = 0;
        }
    }
    {
        s16 *p = &D_801EA254;
        if (*p > 0) {
            t = *p;
            if (t > 0xC00) {
                t -= 0x800;
            } else if (t > 0x400) {
                t = 0x400;
                if (sceneFrameCounter >= 0x32) {
                    *p = 0x400;
                }
            }
            if (LAST) {
                u16 *q;
                y = 0x110 - OFS(t);
                pushSpriteParticle(0x16, y, 0x14, 0);
                q = &D_801EA256;
                drawHudGlyph(0x25, y, 0x1E, *q & 0xFF);
                drawHudGlyph(0x2D, y, 0x1E, (s16)*q >> 8);
            }
            {
                s16 *advance = &D_801EA254;

                if (*advance == 0x400) {
                    u8 tens = sceneFrameCounter / 10;
                    D_801EA256 = tens + ((sceneFrameCounter - tens * 10) << 8);
                }
                *advance += arg0;
                if (*advance >= 0x1000) {
                    *advance = 0;
                }
            }
        }
    }
    if (D_801EA260 > 0) {
        s16 *p;
        t = D_801EA260;
        SLIDE(t);
        if (LAST) {
            u16 *q;
            y = 0x110 - OFS(t);
            pushSpriteParticle(0x7D, y - 0x10, 0x7B, D_801E1EDA);
            q = &D_801EA262;
            drawHudGlyph(0x9C, y, 0x1E, *q & 0xFF);
            drawHudGlyph(0xA8, y, 0x1E, (s16)*q >> 8);
            drawHudGlyph(0xB4, y, 0x1E, 0xA);
            drawHudGlyph(0xC0, y, 0x1E, D_801EA265);
            drawHudGlyph(0xCC, y, 0x1E, (s16)D_801EA264 >> 8);
        }
        p = &D_801EA260;
        if (*p == 0x400) {
            s32 tens = (D_80092CD8 - runMenuTimer) / 10;
            D_801EA262 = tens + ((D_80092CD8 - runMenuTimer - tens * 10) << 8);
        }
        *p += arg0;
        if (*p >= 0x1000) {
            *p = 0;
        }
    }
    {
        s16 *p = &D_801EA25C;
        if (*p > 0) {
            t = *p;
            if (t > 0xC00) {
                t -= 0x800;
            } else if (t > 0x400) {
                t = 0x400;
                if (D_801E1A3A == 0xF) {
                    *p = 0x400;
                }
            }
            if (LAST) {
                y = OFS(t) - 0x30;
                if (D_801E1A3A & 1) pushSpriteParticle(0x70, y, 0x10, 0);
                else addSpriteParticle(0x70, y, 0x10, 0, 0x40, 0x20, 0x20);
                if (D_801E1A3A & 2) pushSpriteParticle(0x88, y, 0x11, 0);
                else addSpriteParticle(0x88, y, 0x11, 0, 0x40, 0x20, 0x20);
                if (D_801E1A3A & 4) pushSpriteParticle(0xA0, y, 0x12, 0);
                else addSpriteParticle(0xA0, y, 0x12, 0, 0x40, 0x20, 0x20);
                if (D_801E1A3A & 8) pushSpriteParticle(0xB8, y, 0x13, 0);
                else addSpriteParticle(0xB8, y, 0x13, 0, 0x40, 0x20, 0x20);
            }
            {
                s16 *advance = &D_801EA25C;

                *advance += arg0;
                if (*advance >= 0x1000) {
                    *advance = 0;
                }
            }
        }
    }
    {
        if (LAST) {
            s32 order;
            s32 slot;
            x = 0x11C;
            y = 0xC1;
            order = D_801EA25E;
            slot = 0;
            sel = -1;
            if (D_801DAB80 != 0) {
                if (*(s32 *)(D_801DAB80 + 0x40) != 4) {
                    sel = *(u8 *)(*(u8 **)(D_801DAB80 + 0x80) + 0xE);
                } else {
                    pushSpriteParticle(0x117, 0xAA, 0x79, D_801BE0D1 >> 2);
                    pushSpriteParticle(0x11D, 0xB4, 0x78, 0);
                }
            }
            for (i = 0; i < 5; i++) {
                u8 item = worldLevelBits[slot];

                if (item != 0) {
                    s32 itemKind = item >> 4;
                    s32 pairByte = 2 * (slot * 4 + itemKind);
                    const u8 *frames = effectColors.bytes + 0xF;
                    const u8 *ids = effectColors.bytes + 0xE;
                    a = frames[pairByte];
                    b = ids[pairByte];
                    if (a == 0) {
                        a = D_801E1EDC + i;
                        if (a >= 6) a -= 6;
                    } else {
                        a = D_801E1EDE + i * 2;
                        if (a >= 0xA) a -= 0xA;
                        if (a >= 6) a = 0xA - a;
                    }
                    pushSpriteParticle(x, y - 0xD, b, a);
                    {
                        s32 rowByte = slot * 3;
                        const u8 *redGreen = effectColors.bytes + rowByte;
                        const u8 *blueLane = effectColors.bytes + 2;
                        s32 blue;

                        b = redGreen[0];
                        a = (tbl + rowByte)[1];
                        blue = blueLane[rowByte];
                        addSpriteParticle(x + 2, y + 0x10, 0xA, 0, b, a, blue);
                    }
                    if (sel == slot) {
                        spawnSpriteParticle(x - 5, y - 0x17, 0x79, D_801BE0D1 >> 2, 0x50, 0x50, 0x50, 0x20, 0x1000, 0x1000);
                    }
                }
                slot = order & 0xF;
                if (slot == 0) break;
                order >>= 4;
                x -= 0x17;
            }
        }
        if (gameState == 5 && clearObjectsOnExit == 0 && LAST) {
            t = D_801EA25C;
            SLIDE(t);
            y = OFS(t) - 0x15;
            if (y < 0x10) y = 0x10;
            if (D_801DE330[0x1B] != 0) pushSpriteParticle(0x54, y, 0x32, 0);
            if (D_801DE540[0x1B] != 0) pushSpriteParticle(0x7C, y, 0x34, 0);
            if (D_801DEB70[0x1B] != 0) pushSpriteParticle(0xA4, y, 0x35, 0);
            if (D_801DEE88[0x1B] != 0) {
                pushSpriteParticle(0xCC, y, 0x33, 0);
                pushSpriteParticle(0xDC, y + 2, 0x36, 0);
            }
        }
        if (gameState == 7 && LAST) {
            t = D_801EA25C;
            SLIDE(t);
            y = OFS(t) - 0x15;
            if (y < 0x10) y = 0x10;
            if (D_80002624 & 1) spawnSpriteParticle(0x80, y, 0x3B, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            if (D_80002624 & 2) spawnSpriteParticle(0x80, y, 0x33, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            if (D_80002624 & 4) spawnSpriteParticle(0x80, y, 0x34, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            if (D_80002624 & 8) spawnSpriteParticle(0x80, y, 0x35, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            if (D_80002624 & 0x10) spawnSpriteParticle(0x80, y, 0x36, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            spawnSpriteParticle(0x80, y, 0x32, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            drawHudGlyph(0xAD, y + 0xD, 0x1E, D_8000262C);
        }
        if (gameState == 0xC && LAST) {
            t = D_801EA25C;
            SLIDE(t);
            y = OFS(t) - 0x15;
            if (y < 0x10) y = 0x10;
            pushSpriteParticle(0x8A, y - 0x10, 0x34, 0);
            drawHudGlyph(0xB5, y + 0xC, 0x1E, finaleLineIndex);
        }
        {
            sel = -1;
            do {
            switch (gameState) {
            case 2:
                sel = D_801DDF82 - 0x13;
                goto clamp;
            case 11:
                sel = D_801DE426 - 0x13;
                goto clamp;
            case 13:
                sel = *(s32 *)0x80001360 - 0x13;
                goto clamp;
            case 14:
                sel = (8 - runMenuSequence[0xD5]) * 4;
                if (sel == 0x20) sel = 0x1F;
                goto clamp;
            case 15:
                sel = runMenuSequence[0xCD];
            clamp:
                do { if (sel < 0) sel = 0; } while (0);
                break;
            }
            } while (0);
            if (sel >= 0) {
                s32 k;

                x = 0x82;
                sel /= 2;
                t = D_801EA25C;
                SLIDE(t);
                y = OFS(t) - 0x15;
                if (y < 0x10) y = 0x10;
                b = sel / 3;
                i = 0;
                if (i < 5) {
                    k = 3;
                    a = sel;
                    do {
                        if (i < b) drawHudGlyph(x, y, 0x75, 0);
                        if (i == b) drawHudGlyph(x, y, 0x75, k - a);
                        if (b < i) drawHudGlyph(x, y, 0x75, 3);
                        x += 0x14;
                        a -= 3;
                        i++;
                    } while (i < 5);
                }
            }
        }
    }
    noopStepHook();
}

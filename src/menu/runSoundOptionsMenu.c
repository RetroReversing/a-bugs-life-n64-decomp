#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
} MenuPos;

typedef struct {
    u8 pad0[0x15];
    u8 sound;
    u8 sfxVolume;
    u8 musicVolume;
    s16 screenX;
    s16 screenY;
} Settings;

void noopDefaultHook();
void setEffectFlags();
void runFrameStep();
void stopAllVoiceHandles();
void applyTablePairEntry();
void setScreenFadeTarget();
void stepFadeChannels();
void playMenuTrack();
void playSoundClipCentered();
void addSpriteParticleRect();
void drawHudGlyph();
void noopStepHook();
void setSpriteFrame();
void initTextureInfoTable();
void resetSpriteSlotsFromData();
void resetPadAndFadeOut();

extern s32 screenPosOffsetX;
extern s32 screenPosOffsetY;
extern s16 menuRowY[];
extern s16 D_8008B1BC[];
extern s16 D_8008B1D0[];
extern s16 D_8008B1E4[];
extern s16 D_8008B1F8[];
extern MenuPos D_8008B20C[19];
extern MenuPos D_8008B210[];
extern MenuPos D_8008B214;
extern s16 D_8008B258[];
extern s16 D_8008B25C[];
extern s16 D_8008B278[];
extern MenuPos D_8008B284[];
extern u16 padButtonsPrev;
extern s32 D_801D1A78;
extern u16 padButtonsCur;
extern Settings saveSectorBuffer;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s32 waitState;
extern s32 transitionFrames;

/* Runs the sound options screen: row cursor, volume and stereo/mono sliders, and fade-out on exit. */ void runSoundOptionsMenu(void) {
    s32 cursor;
    s32 inSub;
    s32 digit;
    s32 toggle;
    s32 third;
    s32 sfxFrame;
    s32 sfxTimer;
    s32 musicTimer;
    s32 musicState;
    s32 monoFrame;
    s32 stereoFrame;
    s32 stereoTimer;
    s32 frameA;
    s32 frameB;
    s16 *musicAnim;
    s32 pos;
    s32 slide;
    s16 *anim;
    s32 blink;
    s32 yOfs;
    s32 x;
    s32 y;
    s32 i;
    Settings *settings;
    MenuPos *__base_D_8008B214;

    __base_D_8008B214 = &D_8008B214;

    pos = 0x50;
    slide = 0;
    anim = NULL;
    digit = 0x34;
    cursor = 0;
    inSub = 0;
    toggle = 0;
    third = 0;
    sfxFrame = 0;
    sfxTimer = 0;
    musicAnim = D_8008B258;
    musicTimer = 0;
    musicState = 0;
    monoFrame = 0;
    stereoFrame = 0;
    stereoTimer = 0;
    frameA = 0;
    frameB = 0;
    D_801D1A78 = 0x3C;
    blink = 0;
    resetSpriteSlotsFromData();
    yOfs = -8;
    resetPadAndFadeOut();
    settings = &saveSectorBuffer;
#define saveSectorBuffer (*settings)
    if (D_801DCFE4 >= 0) {
        playMenuTrack(D_801DCFE8 + 4);
    } else {
        playMenuTrack(0x14);
    }

    while (waitState == 0 || transitionFrames != 0) {
        runFrameStep();
        stepFadeChannels();
        if (transitionFrames > 0) {
            transitionFrames--;
        }
        toggle++;
        toggle &= 1;
        blink++;
        third++;
        third &= -(third < 3);
        blink &= -(blink < 0x28);
        setEffectFlags(0);
        if (slide > 0) {
            slide++;
            slide &= -(slide < 0x20);
        }
        if (slide < 0) {
            slide--;
            slide &= -(slide >= -0x1F);
        }
        if (inSub == 0) {
            if (pos == menuRowY[cursor]) {
                if ((padButtonsCur & 0x4000) && !(padButtonsPrev & 0x4000) && waitState == 0) {
                    inSub = 1;
                    playSoundClipCentered(0x10, 0xE10, 0x6E, 0x6E);
                    stereoTimer = 0;
                    musicAnim = D_8008B258;
                    musicTimer = 0;
                    musicState = 0;
                } else {
                    if (((padButtonsCur & 0x10) != 0) & (cursor > 0)) {
                        cursor--;
                        slide = -1;
                        playSoundClipCentered(0xE, 0x1400, 0x6E, 0x6E);
                    }
                    if (((padButtonsCur & 0x40) != 0) & (cursor < 4)) {
                        cursor++;
                        slide = 1;
                        playSoundClipCentered(0xE, 0x1400, 0x6E, 0x6E);
                    }
                }
            } else {
                pos += (pos < menuRowY[cursor]);
                pos -= (menuRowY[cursor] < pos);
            }
        }
        if ((padButtonsCur & 0x1000) && !(padButtonsPrev & 0x1000) && ((waitState == 0) & (inSub == 0))) {
            waitState = 1;
            transitionFrames = 0x17;
            setScreenFadeTarget(0, 0, 0, 6);
            playSoundClipCentered(0x19, 0xFA0, 0x6E, 0x6E);
        }
        if ((padButtonsCur & 0x1000) && (((padButtonsPrev >> 12) ^ 1) & 1 & inSub)) {
            inSub = 0;
            playSoundClipCentered(0x19, 0xFA0, 0x6E, 0x6E);
        }
        if (slide >= 0) {
            s32 ya = pos + yOfs;
            s32 xa = slide / 2;
            drawHudGlyph(0x20, ya, 0x32, xa);
            drawHudGlyph(0x10B, ya, 0x32, xa);
        } else {
            s32 yb = pos + yOfs;
            s32 xb = (slide + 0x1F) / 2;
            drawHudGlyph(0x20, yb, 0x32, xb);
            drawHudGlyph(0x10B, yb, 0x32, xb);
        }
        noopDefaultHook(screenPosOffsetX, screenPosOffsetY);
        if (inSub == 1) {
            if (pos == menuRowY[0]) {
                if ((padButtonsCur & 0x20) && !(padButtonsPrev & 0x20) && (saveSectorBuffer.sound & 0x7F) < 0xB) {
                    saveSectorBuffer.sound++;
                }
                if ((padButtonsCur & 0x80) && !(padButtonsPrev & 0x80) && (saveSectorBuffer.sound & 0x7F)) {
                    saveSectorBuffer.sound--;
                }
                setSpriteFrame(0x4B, 0, frameB);
                setSpriteFrame(0x4C, 0, frameA);
                drawHudGlyph(0x78, 0x47 + yOfs, 0x4B, 0);
                drawHudGlyph(0xA0, 0x5D + yOfs, 0x4C, 0);
                frameA += (third == 0);
                frameA &= -(frameA < 0x12);
                frameB += (toggle == 0);
                frameB &= -(frameB < 0x12);
                drawHudGlyph(0x83, 0xA7 + yOfs, (D_8008B284 + (saveSectorBuffer.sound & 0x7F))->x, 0);
                drawHudGlyph(0xB1, 0xA7 + yOfs, (D_8008B284 + (saveSectorBuffer.sound & 0x7F))->y, 0);
                if (blink < 0x14) {
                    if (saveSectorBuffer.sound & 0x7F) {
                        addSpriteParticleRect(0x5A, 0x7C + yOfs, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                    }
                    if ((saveSectorBuffer.sound & 0x7F) < 0xB) {
                        addSpriteParticleRect(0xD2, 0x7C + yOfs, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                    }
                }
            }
            if (pos == menuRowY[1]) {
                if ((padButtonsCur & 0x20) && !(padButtonsPrev & 0x20) && saveSectorBuffer.sfxVolume < 0xF) {
                    saveSectorBuffer.sfxVolume++;
                }
                if ((padButtonsCur & 0x80) && !(padButtonsPrev & 0x80) && saveSectorBuffer.sfxVolume != 0) {
                    saveSectorBuffer.sfxVolume--;
                }
                {
                    MenuPos *icon = D_8008B20C;
                    drawHudGlyph(icon[0].x, icon[0].y + yOfs, 0x37, sfxFrame);
                    for (i = 0; i <= saveSectorBuffer.sfxVolume; i++) {
                        s16 *xs = &icon[3].x;
                        s16 *ys = &icon[3].y;

                        drawHudGlyph(xs[i * 2], ys[i * 2] + yOfs, i + 0x3B, 0);
                    }
                }
                drawHudGlyph(D_8008B20C[2].x, D_8008B20C[2].y + yOfs, 0x36, 0);
                sfxTimer += 6;
                if (sfxTimer >= 0x10) {
                    sfxFrame++;
                    sfxFrame &= -(sfxFrame < 8);
                    do { sfxTimer &= 0xF; } while (0);
                }
                if (blink < 0x14) {
                    if (saveSectorBuffer.sfxVolume != 0) {
                        addSpriteParticleRect(0x5A, 0x7C + yOfs, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                    }
                    if (saveSectorBuffer.sfxVolume < 0xF) {
                        addSpriteParticleRect(0xD2, 0x7C + yOfs, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                    }
                }
            }
            if (pos == menuRowY[2]) {
                if ((padButtonsCur & 0x20) && !(padButtonsPrev & 0x20) && saveSectorBuffer.musicVolume < 0xF) {
                    saveSectorBuffer.musicVolume++;
                }
                if ((padButtonsCur & 0x80) && !(padButtonsPrev & 0x80) && saveSectorBuffer.musicVolume != 0) {
                    saveSectorBuffer.musicVolume--;
                }
                {
                    MenuPos *icon = &D_8008B20C[1];
                    drawHudGlyph(icon[0].x, icon[0].y + yOfs, 0x38, *musicAnim);
                    for (i = 0; i <= saveSectorBuffer.musicVolume; i++) {
                        s16 *xs = &icon[2].x;
                        s16 *ys = &icon[2].y;

                        drawHudGlyph(xs[i * 2], ys[i * 2] + yOfs, i + 0x3B, 0);
                    }
                }
                drawHudGlyph((*__base_D_8008B214).x, (*__base_D_8008B214).y + yOfs, 0x36, 0);
                if (saveSectorBuffer.musicVolume == 0) {
                    if (musicState == 1) {
                        musicAnim = D_8008B278;
                        musicState = 2;
                    }
                } else if (musicState != 1) {
                    musicAnim = D_8008B25C;
                    musicState = 1;
                }
                if (*musicAnim >= 4) {
                    musicTimer += saveSectorBuffer.musicVolume;
                } else {
                    musicTimer += 8;
                }
                if (musicTimer >= 0x10) {
                    musicAnim++;
                    if (*musicAnim < 0) {
                        musicAnim += *musicAnim;
                    }
                    musicTimer &= 0xF;
                }
                if (blink < 0x14) {
                    if (saveSectorBuffer.musicVolume != 0) {
                        addSpriteParticleRect(0x5A, 0x7C + yOfs, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                    }
                    if (saveSectorBuffer.musicVolume < 0xF) {
                        addSpriteParticleRect(0xD2, 0x7C + yOfs, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                    }
                }
            }
            if (pos == menuRowY[3]) {
                if ((padButtonsCur & 0x20) && !(saveSectorBuffer.sound & 0x80)) {
                    saveSectorBuffer.sound |= 0x80;
                }
                if ((padButtonsCur & 0x80) && (saveSectorBuffer.sound & 0x80)) {
                    saveSectorBuffer.sound &= 0x7F;
                }
                if (!(saveSectorBuffer.sound & 0x80)) {
                    stereoTimer = 0;
                    setSpriteFrame(0x39, 0, monoFrame);
                    drawHudGlyph(0x8F, 0x5C + yOfs, 0x39, 0);
                    monoFrame += (toggle != 0);
                    monoFrame &= -(monoFrame < 0xC);
                } else {
                    if (stereoTimer < 0x708) {
                        if (stereoFrame < 3) {
                            setEffectFlags(0x65);
                        } else {
                            setEffectFlags(0x64);
                        }
                        stereoTimer++;
                    }
                    setSpriteFrame(0x3A, 0, stereoFrame);
                    drawHudGlyph(0x80, 0x5B + yOfs, 0x3A, 0);
                    stereoFrame += (toggle != 0);
                    stereoFrame &= -(stereoFrame < 8);
                }
                if (blink < 0x14) {
                    if (saveSectorBuffer.sound & 0x80) {
                        addSpriteParticleRect(0x5A, 0x7C + yOfs, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                    } else {
                        addSpriteParticleRect(0xD2, 0x7C + yOfs, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                    }
                }
            }
            if (pos == menuRowY[4]) {
                if (anim != NULL) {
                    digit = *anim;
                    if (toggle == 0) {
                        anim++;
                    }
                    if (*anim == -1) {
                        anim = NULL;
                    }
                }
                if (toggle == 0) {
                    switch (padButtonsCur & 0xF0) {
                    case 0:
                        anim = NULL;
                        break;
                    case 0x40:
                        if (screenPosOffsetY > 0) {
                            if (anim == NULL) {
                                anim = D_8008B1F8;
                            }
                            screenPosOffsetY--;
                        }
                        break;
                    case 0x10:
                        if (screenPosOffsetY < 0x20) {
                            if (anim == NULL) {
                                anim = D_8008B1E4;
                            }
                            screenPosOffsetY++;
                        }
                        break;
                    case 0x20:
                        if (screenPosOffsetX > 0) {
                            if (anim == NULL) {
                                anim = D_8008B1BC;
                            }
                            screenPosOffsetX--;
                        }
                        break;
                    case 0x80:
                        if (screenPosOffsetX < 0x20) {
                            if (anim == NULL) {
                                anim = D_8008B1D0;
                            }
                            screenPosOffsetX++;
                        }
                        break;
                    }
                }
                {
                    s32 panelX;
                    s32 panelY;

                    setSpriteFrame(0x34, 0, digit - 0x34);
                    panelX = 0x60 - screenPosOffsetX * 0x140 / 0x100;
                    {
                        s32 panelYBase = 0x46 - screenPosOffsetY;

                        panelY = panelYBase + yOfs;
                    }
                    drawHudGlyph(panelX, panelY, 0x34, 0);
                    if (blink < 0x14) {
                        if (screenPosOffsetX < 0x20) {
                            addSpriteParticleRect(panelX - 0x18, panelY + 0x30, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                        }
                        if (screenPosOffsetX > 0) {
                            addSpriteParticleRect(panelX + 0x7A, panelY + 0x30, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                        }
                        if (screenPosOffsetY < 0x20) {
                            addSpriteParticleRect(panelX + 0x34, panelY - 0xC, 0x4D, 3, 0x80, 0x80, 0x80, 0x40);
                        }
                        if (screenPosOffsetY > 0) {
                            addSpriteParticleRect(panelX + 0x34, panelY + 0x6C, 0x4D, 2, 0x80, 0x80, 0x80, 0x40);
                        }
                    }
                }
            }
        }
        if (inSub == 0) {
            drawHudGlyph(0x20, 0x4C + yOfs, 0x33, 0);
        }
        noopStepHook();
        saveSectorBuffer.screenX = screenPosOffsetX;
        saveSectorBuffer.screenY = screenPosOffsetY;
        applyTablePairEntry(saveSectorBuffer.sfxVolume, saveSectorBuffer.musicVolume);
    }
    stopAllVoiceHandles();
    initTextureInfoTable();
    D_801D1A78 = 0;
}


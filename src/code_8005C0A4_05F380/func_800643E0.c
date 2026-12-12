#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

void func_80009074();
void func_8000C1F0();
void func_800113D4();
void func_80017D18();
void func_800193AC();
void func_8001CAEC();
void func_8001CB24();
void func_8002F9C8();
void func_8002FA10();
void func_8003BB0C();
void func_8003BC44();
void func_8003BEB8();
void func_8003BFD4();
void func_80063F80();
void func_8006419C();
void func_80064380();

extern s32 D_8008415C;
extern s32 D_80084160;
extern s16 D_8008B1B0[];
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
extern u16 D_8009BFF0;
extern s32 D_801D1A78;
extern u16 D_801D87CA;
extern Settings D_801DCBC8;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s32 D_801DD000;
extern s32 D_801EA24C;

void func_800643E0(void) {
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
    func_8006419C();
    yOfs = -8;
    func_80064380();
    settings = &D_801DCBC8;
#define D_801DCBC8 (*settings)
    if (D_801DCFE4 >= 0) {
        func_8002F9C8(D_801DCFE8 + 4);
    } else {
        func_8002F9C8(0x14);
    }

    while (D_801DD000 == 0 || D_801EA24C != 0) {
        func_800113D4();
        func_8001CB24();
        if (D_801EA24C > 0) {
            D_801EA24C--;
        }
        toggle++;
        toggle &= 1;
        blink++;
        third++;
        third &= -(third < 3);
        blink &= -(blink < 0x28);
        func_8000C1F0(0);
        if (slide > 0) {
            slide++;
            slide &= -(slide < 0x20);
        }
        if (slide < 0) {
            slide--;
            slide &= -(slide >= -0x1F);
        }
        if (inSub == 0) {
            if (pos == D_8008B1B0[cursor]) {
                if ((D_801D87CA & 0x4000) && !(D_8009BFF0 & 0x4000) && D_801DD000 == 0) {
                    inSub = 1;
                    func_8002FA10(0x10, 0xE10, 0x6E, 0x6E);
                    stereoTimer = 0;
                    musicAnim = D_8008B258;
                    musicTimer = 0;
                    musicState = 0;
                } else {
                    if (((D_801D87CA & 0x10) != 0) & (cursor > 0)) {
                        cursor--;
                        slide = -1;
                        func_8002FA10(0xE, 0x1400, 0x6E, 0x6E);
                    }
                    if (((D_801D87CA & 0x40) != 0) & (cursor < 4)) {
                        cursor++;
                        slide = 1;
                        func_8002FA10(0xE, 0x1400, 0x6E, 0x6E);
                    }
                }
            } else {
                pos += (pos < D_8008B1B0[cursor]);
                pos -= (D_8008B1B0[cursor] < pos);
            }
        }
        if ((D_801D87CA & 0x1000) && !(D_8009BFF0 & 0x1000) && ((D_801DD000 == 0) & (inSub == 0))) {
            D_801DD000 = 1;
            D_801EA24C = 0x17;
            func_8001CAEC(0, 0, 0, 6);
            func_8002FA10(0x19, 0xFA0, 0x6E, 0x6E);
        }
        if ((D_801D87CA & 0x1000) && (((D_8009BFF0 >> 12) ^ 1) & 1 & inSub)) {
            inSub = 0;
            func_8002FA10(0x19, 0xFA0, 0x6E, 0x6E);
        }
        if (slide >= 0) {
            s32 ya = pos + yOfs;
            s32 xa = slide / 2;
            func_8003BC44(0x20, ya, 0x32, xa);
            func_8003BC44(0x10B, ya, 0x32, xa);
        } else {
            s32 yb = pos + yOfs;
            s32 xb = (slide + 0x1F) / 2;
            func_8003BC44(0x20, yb, 0x32, xb);
            func_8003BC44(0x10B, yb, 0x32, xb);
        }
        func_80009074(D_8008415C, D_80084160);
        if (inSub == 1) {
            if (pos == D_8008B1B0[0]) {
                if ((D_801D87CA & 0x20) && !(D_8009BFF0 & 0x20) && (D_801DCBC8.sound & 0x7F) < 0xB) {
                    D_801DCBC8.sound++;
                }
                if ((D_801D87CA & 0x80) && !(D_8009BFF0 & 0x80) && (D_801DCBC8.sound & 0x7F)) {
                    D_801DCBC8.sound--;
                }
                func_8003BFD4(0x4B, 0, frameB);
                func_8003BFD4(0x4C, 0, frameA);
                func_8003BC44(0x78, 0x47 + yOfs, 0x4B, 0);
                func_8003BC44(0xA0, 0x5D + yOfs, 0x4C, 0);
                frameA += (third == 0);
                frameA &= -(frameA < 0x12);
                frameB += (toggle == 0);
                frameB &= -(frameB < 0x12);
                func_8003BC44(0x83, 0xA7 + yOfs, (D_8008B284 + (D_801DCBC8.sound & 0x7F))->x, 0);
                func_8003BC44(0xB1, 0xA7 + yOfs, (D_8008B284 + (D_801DCBC8.sound & 0x7F))->y, 0);
                if (blink < 0x14) {
                    if (D_801DCBC8.sound & 0x7F) {
                        func_8003BB0C(0x5A, 0x7C + yOfs, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                    }
                    if ((D_801DCBC8.sound & 0x7F) < 0xB) {
                        func_8003BB0C(0xD2, 0x7C + yOfs, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                    }
                }
            }
            if (pos == D_8008B1B0[1]) {
                if ((D_801D87CA & 0x20) && !(D_8009BFF0 & 0x20) && D_801DCBC8.sfxVolume < 0xF) {
                    D_801DCBC8.sfxVolume++;
                }
                if ((D_801D87CA & 0x80) && !(D_8009BFF0 & 0x80) && D_801DCBC8.sfxVolume != 0) {
                    D_801DCBC8.sfxVolume--;
                }
                {
                    MenuPos *icon = D_8008B20C;
                    func_8003BC44(icon[0].x, icon[0].y + yOfs, 0x37, sfxFrame);
                    for (i = 0; i <= D_801DCBC8.sfxVolume; i++) {
                        s16 *xs = &icon[3].x;
                        s16 *ys = &icon[3].y;

                        func_8003BC44(xs[i * 2], ys[i * 2] + yOfs, i + 0x3B, 0);
                    }
                }
                func_8003BC44(D_8008B20C[2].x, D_8008B20C[2].y + yOfs, 0x36, 0);
                sfxTimer += 6;
                if (sfxTimer >= 0x10) {
                    sfxFrame++;
                    sfxFrame &= -(sfxFrame < 8);
                    do { sfxTimer &= 0xF; } while (0);
                }
                if (blink < 0x14) {
                    if (D_801DCBC8.sfxVolume != 0) {
                        func_8003BB0C(0x5A, 0x7C + yOfs, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                    }
                    if (D_801DCBC8.sfxVolume < 0xF) {
                        func_8003BB0C(0xD2, 0x7C + yOfs, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                    }
                }
            }
            if (pos == D_8008B1B0[2]) {
                if ((D_801D87CA & 0x20) && !(D_8009BFF0 & 0x20) && D_801DCBC8.musicVolume < 0xF) {
                    D_801DCBC8.musicVolume++;
                }
                if ((D_801D87CA & 0x80) && !(D_8009BFF0 & 0x80) && D_801DCBC8.musicVolume != 0) {
                    D_801DCBC8.musicVolume--;
                }
                {
                    MenuPos *icon = &D_8008B20C[1];
                    func_8003BC44(icon[0].x, icon[0].y + yOfs, 0x38, *musicAnim);
                    for (i = 0; i <= D_801DCBC8.musicVolume; i++) {
                        s16 *xs = &icon[2].x;
                        s16 *ys = &icon[2].y;

                        func_8003BC44(xs[i * 2], ys[i * 2] + yOfs, i + 0x3B, 0);
                    }
                }
                func_8003BC44((*__base_D_8008B214).x, (*__base_D_8008B214).y + yOfs, 0x36, 0);
                if (D_801DCBC8.musicVolume == 0) {
                    if (musicState == 1) {
                        musicAnim = D_8008B278;
                        musicState = 2;
                    }
                } else if (musicState != 1) {
                    musicAnim = D_8008B25C;
                    musicState = 1;
                }
                if (*musicAnim >= 4) {
                    musicTimer += D_801DCBC8.musicVolume;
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
                    if (D_801DCBC8.musicVolume != 0) {
                        func_8003BB0C(0x5A, 0x7C + yOfs, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                    }
                    if (D_801DCBC8.musicVolume < 0xF) {
                        func_8003BB0C(0xD2, 0x7C + yOfs, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                    }
                }
            }
            if (pos == D_8008B1B0[3]) {
                if ((D_801D87CA & 0x20) && !(D_801DCBC8.sound & 0x80)) {
                    D_801DCBC8.sound |= 0x80;
                }
                if ((D_801D87CA & 0x80) && (D_801DCBC8.sound & 0x80)) {
                    D_801DCBC8.sound &= 0x7F;
                }
                if (!(D_801DCBC8.sound & 0x80)) {
                    stereoTimer = 0;
                    func_8003BFD4(0x39, 0, monoFrame);
                    func_8003BC44(0x8F, 0x5C + yOfs, 0x39, 0);
                    monoFrame += (toggle != 0);
                    monoFrame &= -(monoFrame < 0xC);
                } else {
                    if (stereoTimer < 0x708) {
                        if (stereoFrame < 3) {
                            func_8000C1F0(0x65);
                        } else {
                            func_8000C1F0(0x64);
                        }
                        stereoTimer++;
                    }
                    func_8003BFD4(0x3A, 0, stereoFrame);
                    func_8003BC44(0x80, 0x5B + yOfs, 0x3A, 0);
                    stereoFrame += (toggle != 0);
                    stereoFrame &= -(stereoFrame < 8);
                }
                if (blink < 0x14) {
                    if (D_801DCBC8.sound & 0x80) {
                        func_8003BB0C(0x5A, 0x7C + yOfs, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                    } else {
                        func_8003BB0C(0xD2, 0x7C + yOfs, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                    }
                }
            }
            if (pos == D_8008B1B0[4]) {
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
                    switch (D_801D87CA & 0xF0) {
                    case 0:
                        anim = NULL;
                        break;
                    case 0x40:
                        if (D_80084160 > 0) {
                            if (anim == NULL) {
                                anim = D_8008B1F8;
                            }
                            D_80084160--;
                        }
                        break;
                    case 0x10:
                        if (D_80084160 < 0x20) {
                            if (anim == NULL) {
                                anim = D_8008B1E4;
                            }
                            D_80084160++;
                        }
                        break;
                    case 0x20:
                        if (D_8008415C > 0) {
                            if (anim == NULL) {
                                anim = D_8008B1BC;
                            }
                            D_8008415C--;
                        }
                        break;
                    case 0x80:
                        if (D_8008415C < 0x20) {
                            if (anim == NULL) {
                                anim = D_8008B1D0;
                            }
                            D_8008415C++;
                        }
                        break;
                    }
                }
                {
                    s32 panelX;
                    s32 panelY;

                    func_8003BFD4(0x34, 0, digit - 0x34);
                    panelX = 0x60 - D_8008415C * 0x140 / 0x100;
                    {
                        s32 panelYBase = 0x46 - D_80084160;

                        panelY = panelYBase + yOfs;
                    }
                    func_8003BC44(panelX, panelY, 0x34, 0);
                    if (blink < 0x14) {
                        if (D_8008415C < 0x20) {
                            func_8003BB0C(panelX - 0x18, panelY + 0x30, 0x4D, 0, 0x80, 0x80, 0x80, 0x40);
                        }
                        if (D_8008415C > 0) {
                            func_8003BB0C(panelX + 0x7A, panelY + 0x30, 0x4D, 1, 0x80, 0x80, 0x80, 0x40);
                        }
                        if (D_80084160 < 0x20) {
                            func_8003BB0C(panelX + 0x34, panelY - 0xC, 0x4D, 3, 0x80, 0x80, 0x80, 0x40);
                        }
                        if (D_80084160 > 0) {
                            func_8003BB0C(panelX + 0x34, panelY + 0x6C, 0x4D, 2, 0x80, 0x80, 0x80, 0x40);
                        }
                    }
                }
            }
        }
        if (inSub == 0) {
            func_8003BC44(0x20, 0x4C + yOfs, 0x33, 0);
        }
        func_8003BEB8();
        D_801DCBC8.screenX = D_8008415C;
        D_801DCBC8.screenY = D_80084160;
        func_800193AC(D_801DCBC8.sfxVolume, D_801DCBC8.musicVolume);
    }
    func_80017D18();
    func_80063F80();
    D_801D1A78 = 0;
}


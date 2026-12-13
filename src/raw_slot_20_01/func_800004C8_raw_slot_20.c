#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef union { struct { u32 w0; u32 w1; } words; long long force_align; } SlotGfx;
#define SLOT_GFX(a, b) { SlotGfx *_g = gfxDlCursor++; _g->words.w0 = (a); _g->words.w1 = (b); }

void drawHudImage(s32, s32, s32, s32, s32);
extern s32 D_80005EA8;
extern s32 D_80005EAC;
extern s32 D_80005EB4;
extern s32 menuHighlightMask;
extern s32 menuCursor;
extern s32 optionCursor;
extern s32 D_80005EC8;
extern s32 D_80005ED0;
extern s8 D_80005F57;
extern s8 D_80005F58;
extern SlotGfx *gfxDlCursor;
extern s32 D_801C1BBC;
extern s32 fadeImage;
extern s32 gHudImages[];
extern s32 gMenuHudImage;
extern s32 menuDirtyFlags;

void func_800004C8_raw_slot_20(void) {
    s32 frame;

    SLOT_GFX(0xB9000201, 4);
    SLOT_GFX(0xEE000000, 0x200000);
    SLOT_GFX(0xBA000C02, 0x2000);
    menuDirtyFlags = menuHighlightMask;
    SLOT_GFX(0xBA000C02, 0);
    if (D_80005EA8 != 0) {
        gMenuHudImage = gHudImages[17];
        drawHudImage(gHudImages[17], 0, 0, 0xC0C0C0FF, -1);
    }
    if (optionCursor != 0) {
        gMenuHudImage = gHudImages[7];
        drawHudImage(gHudImages[7], D_80005F57 * 4 + 0x78, 0x75, -1, 0x1000);
        gMenuHudImage = gHudImages[7];
        drawHudImage(gHudImages[7], D_80005F58 * 4 + 0x78, 0x8F, -1, 0x1000);
        gMenuHudImage = gHudImages[8];
        drawHudImage(gHudImages[8], 0x78, 0x74, -1, 0x1000);
        gMenuHudImage = gHudImages[8];
        drawHudImage(gHudImages[8], 0x78, 0x8E, -1, 0x1000);
    }
    if (menuCursor != 0 && D_80005ED0 == 0) {
        if (menuCursor >= 4) {
            frame = 0xC;
            gMenuHudImage = gHudImages[6];
            drawHudImage(gHudImages[6], menuCursor * 0x50 - 0xF8, 0x84, 0x808080FF, 0x1000);
        } else {
            frame = 3;
            gMenuHudImage = gHudImages[6];
            drawHudImage(gHudImages[6], menuCursor * 0x50 - 8, 0x84, 0x808080FF, 0x1000);
        }
        gMenuHudImage = gHudImages[frame];
        drawHudImage(gHudImages[frame], 0x38, 0x40, 0x808080FF, 0x1000);
        gMenuHudImage = gHudImages[frame + 1];
        drawHudImage(gHudImages[frame + 1], 0x88, 0x40, 0x808080FF, 0x1000);
        gMenuHudImage = gHudImages[frame + 2];
        drawHudImage(gHudImages[frame + 2], 0xD8, 0x40, 0x808080FF, 0x1000);
    }
    if (D_801C1BBC != 0) {
        SLOT_GFX(0xBA000C02, 0x2000);
        gMenuHudImage = gHudImages[15];
        drawHudImage(gHudImages[15], 0, 0, 0x808080FF, -1);
    }
    if (D_80005EC8 != 0) {
        gMenuHudImage = gHudImages[11];
        drawHudImage(gHudImages[11], 0, 0, 0x808080FF, -1);
    } else if (D_80005EB4 != 0) {
        gMenuHudImage = gHudImages[1];
        drawHudImage(gHudImages[1], 0x20, 0xC, -1, 0x1000);
        SLOT_GFX(0xBA000C02, 0x2000);
        gMenuHudImage = gHudImages[10];
        drawHudImage(gHudImages[10], 0, 0, 0x606060FF, -1);
    } else if (D_80005EAC != 0) {
        gMenuHudImage = gHudImages[16];
        drawHudImage(gHudImages[16], 0, 0, 0x808080FF, -1);
    } else {
        gMenuHudImage = gHudImages[1];
        drawHudImage(gHudImages[1], 0x20, 0xC, -1, 0x1000);
        gMenuHudImage = gHudImages[9];
        drawHudImage(gHudImages[9], 0, 0, 0x909090FF, -1);
        gMenuHudImage = fadeImage;
        drawHudImage(fadeImage, 0, 0, 0xFF, -1);
    }
    SLOT_GFX(0xBA000C02, 0);
}


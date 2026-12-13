#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void drawHudImage();
extern s32 D_8009B80C;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
extern Gfx *gfxDlCursor;
extern s32 hudImageTable[];
extern s32 gMenuHudImage;
extern s32 menuDirtyFlags;
extern char runOptionsMenu[];

/* Draws the HUD: sets menuDirtyFlags, brackets the images with RDP mode commands, and draws the images from hudImageTable (only the front one when the game-state flag is set, otherwise the two behind it first). */ /* Draws the HUD by setting menuDirtyFlags and queuing the images in hudImageTable with an RDP mode bracket; the front image is drawn alone when the flag at runOptionsMenu+0x370 is set, otherwise the two background images are drawn first. */ void func_80000580_raw_slot_19(void) {
    menuDirtyFlags = D_8009B80C;
    gRawWords(gfxDlCursor++, 0xBA000C02, 0x2000);
    if (*(s32 *)(runOptionsMenu + 0x370) != 0) {
        gMenuHudImage = hudImageTable[2];
        drawHudImage(hudImageTable[2], 0, 0, 0x808080FF, -1);
    } else {
        gMenuHudImage = hudImageTable[1];
        drawHudImage(hudImageTable[1], 0, 0, 0x808080FF, 0x1000);
        gMenuHudImage = hudImageTable[0];
        drawHudImage(hudImageTable[0], 0, 0, 0x808080FF, 0x1000);
    }
    gRawWords(gfxDlCursor++, 0xBA000C02, 0);
}


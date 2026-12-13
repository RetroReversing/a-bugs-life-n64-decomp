#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
void drawHudImage(s32, s32, s32, s32, s32);
extern Gfx *gfxDlCursor;
extern s32 fadeImage;
extern s32 gMenuHudImage;
extern s32 menuDirtyFlags;
extern s32 D_801EA374;
extern s32 controllerPakCheckAndPrompt;

/* Queues the text-page overlay's display-list setup, then draws the HUD image in the fade colour (or the dimmed colour when the pak flag at +0x80 is set). */ void func_80000400_raw_slot_18(void) {
    gRawWords(gfxDlCursor++, 0xB9000201, 4);
    gRawWords(gfxDlCursor++, 0xEE000000, 0x200000);
    gRawWords(gfxDlCursor++, 0xBA000C02, 0x2000);
    menuDirtyFlags = *(s32 *)((u8 *)&controllerPakCheckAndPrompt + 0x7C);
    if (*(s32 *)((u8 *)&controllerPakCheckAndPrompt + 0x80) != 0) {
        gMenuHudImage = D_801EA374;
        drawHudImage(gMenuHudImage, 0, 0, 0xAAAAAAFF, -1);
    } else {
        gMenuHudImage = fadeImage;
        drawHudImage(gMenuHudImage, 0, 0, 0xFF, -1);
    }
    gRawWords(gfxDlCursor++, 0xBA000C02, 0);
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 x; s16 y; s16 z; s16 flag; s16 s; s16 t; u16 rg; u16 ba; } Vtx;

extern u16 D_8008A71E;
extern Vtx *gVtxCursor;
extern s32 gFadeState;
extern Gfx *gfxDlCursor;
extern u8 *fadeImage;
extern s16 screenFadeLevel;
extern s16 D_801DCFCC;
extern s32 D_801E1788;
extern s16 D_801EA248;

#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Adds the screen fade quad to the display list: alpha follows screenFadeLevel, texture comes from fadeImage. */ void drawScreenFade(void) {
    s32 alpha;
    u8 *texPtr;

    if (screenFadeLevel == 0x80 && D_801EA248 == screenFadeLevel && D_801DCFCC == D_801EA248 && D_801E1788 == 0) {
        gFadeState = 0;
        return;
    }
    gFadeState = 1;
    alpha = (0x80 - screenFadeLevel) * 2;
    gCmd(gfxDlCursor++, 0xB9000201, 4);
    gCmd(gfxDlCursor++, 0xEE000000, D_8008A71E << 16);
    if (alpha < 0x100) {
        gCmd(gfxDlCursor++, 0xB900031D, 0x504B50);
        gCmd(gfxDlCursor++, 0xFC12180F, 0xFFFFFE38);
    } else {
        gCmd(gfxDlCursor++, 0xB900031D, 0x0F0A7038);
        gCmd(gfxDlCursor++, 0xFC127E0F, 0xFFFFF238);
        alpha = 0xFF;
        gFadeState = 2;
        if (D_801E1788 != 0) {
            gFadeState = 1;
        }
    }
    texPtr = fadeImage;
    texPtr += 8;
    gCmd(gfxDlCursor++, 0xFD100000, texPtr);
    texPtr += 0x200;
    gCmd(gfxDlCursor++, 0xE8000000, 0);
    gCmd(gfxDlCursor++, 0xF5000100, 0x07000000);
    gCmd(gfxDlCursor++, 0xE6000000, 0);
    gCmd(gfxDlCursor++, 0xF0000000, 0x073FC000);
    gCmd(gfxDlCursor++, 0xE7000000, 0);
    gCmd(gfxDlCursor++, 0xFD500000, texPtr);
    gCmd(gfxDlCursor++, 0xF5500000, 0x07080200);
    gCmd(gfxDlCursor++, 0xE6000000, 0);
    gCmd(gfxDlCursor++, 0xF3000000, 0x0707F400);
    gCmd(gfxDlCursor++, 0xE7000000, 0);
    gCmd(gfxDlCursor++, 0xF5480400, 0x00080200);
    gCmd(gfxDlCursor++, 0xF2000000, 0x0003C03C);
    gCmd(gfxDlCursor++, 0x04000C2F, gVtxCursor);

    *(s16 *)gVtxCursor = 0;
    gVtxCursor->y = 0;
    gVtxCursor->z = -0x9D;
    gVtxCursor->s = 0;
    gVtxCursor->t = 0;
    gVtxCursor->rg = 0;
    gVtxCursor->ba = alpha;
    gVtxCursor++;
    gVtxCursor->x = 0;
    gVtxCursor->y = 0;
    gVtxCursor->z = -0x9D;
    gVtxCursor->s = 0x10;
    gVtxCursor->t = 0;
    gVtxCursor->rg = 0;
    gVtxCursor->ba = alpha;
    gVtxCursor++;
    gVtxCursor->x = 0;
    gVtxCursor->y = 0;
    gVtxCursor->z = -0x9D;
    gVtxCursor->s = 0x10;
    gVtxCursor->t = 0x10;
    gVtxCursor->rg = 0;
    gVtxCursor->ba = alpha;
    gVtxCursor++;

    gCmd(gfxDlCursor++, 0xB2180000, 0);
    gCmd(gfxDlCursor++, 0xB2180002, 0x0A000000);
    gCmd(gfxDlCursor++, 0xB2180004, 0x00000A00);
    gCmd(gfxDlCursor++, 0xBF000000, 0x204);
}


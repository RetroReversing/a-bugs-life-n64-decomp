#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern s32 frameBufferIndex;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *gfxDlCursor;
#define gRaw(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

/* Appends the display-list commands that reset the RDP to the default render state: sync, geometry and other-mode setup, combine mode, and a colour-mode value chosen by frameBufferIndex. */ void setDefaultRdpState(void) {
    gRaw(gfxDlCursor++, 0xE7000000, 0);
    gRaw(gfxDlCursor++, 0xB6000000, 1);
    gRaw(gfxDlCursor++, 0xB900031D, 0);
    gRaw(gfxDlCursor++, 0xBA001402, 0x300000);
    gRaw(gfxDlCursor++, 0xFF10013F, 0x2CC000);
    gRaw(gfxDlCursor++, 0xF7000000, 0xFFFCFFFC);
    gRaw(gfxDlCursor++, 0xF64FC3BC, 0);
    gRaw(gfxDlCursor++, 0xE7000000, 0);
    gRaw(gfxDlCursor++, 0xB7000000, 1);
    gRaw(gfxDlCursor++, 0xFF10013F, frameBufferIndex ? 0x281000 : 0x2A6800);
}


#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPFillRectangle
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gSetImage
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#endif
#ifndef gDPSetColorImage
#define gDPSetColorImage(pkt, f, s, w, i) gSetImage(pkt, 0xFF, f, s, w, i)
#endif
#ifndef gDPSetColor
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#endif
#ifndef gDPSetFillColor
#define gDPSetFillColor(pkt, d) gDPSetColor(pkt, 0xF7, d)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gfxDlCursor;

/* Appends RDP setup commands to the display list at gfxDlCursor, then fills the 320x240 colour image with a solid colour. */ void appendClearScreenDl(void) {
    void *temp_v0;

    gRawWords(gfxDlCursor++, 0xB6000000, 0xFFFF07);
    gRawWords(gfxDlCursor++, 0xB7000000, 0x800000);
    gRawWords(gfxDlCursor++, 0xBB000000, 0);
    gRawWords(gfxDlCursor++, 0xB900031D, 0);
    gRawWords(gfxDlCursor++, 0xBA001402, 0x300000);
    gDPSetColorImage(gfxDlCursor++, 0, 2, 0x140, 0x2cc000);
    gDPSetFillColor(gfxDlCursor++, 0xFFFCFFFC);
    gDPFillRectangle(gfxDlCursor++, 0, 0, 0x13f, 0xef);
    gDPPipeSync(gfxDlCursor++);
    gRawWords(gfxDlCursor++, 0xBA001402, 0);
    gRawWords(gfxDlCursor++, 0xBA001701, 0x800000);
}


#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gfxDlCursor;

/* Appends display-list commands that set the RDP to a combine mode with a black primary colour, followed by a pipe sync. */ void setPrimColorRdpState(void) {
    void *temp_v0;

    gRawWords(gfxDlCursor++, 0xBA001402, 0x100000);
    gRawWords(gfxDlCursor++, 0xB6000000, 0x10000);
    gRawWords(gfxDlCursor++, 0xB900031D, 0x0C193078);
    gDPSetCombine(gfxDlCursor++, 0x127fff, -0xDC8);
    gRawWords(gfxDlCursor++, 0xBC000404, 2);
    gRawWords(gfxDlCursor++, 0xBC000C04, 2);
    gRawWords(gfxDlCursor++, 0xBC001404, 0xFFFE);
    gRawWords(gfxDlCursor++, 0xBC001C04, 0xFFFE);
    gDPSetPrimColor(gfxDlCursor++, 0, 0, 0, 0, 0, 0);
    gDPPipeSync(gfxDlCursor++);
}


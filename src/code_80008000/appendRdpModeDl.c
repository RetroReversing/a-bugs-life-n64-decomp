#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gfxDlCursor;

/* Appends the default RDP other-mode and color-combiner commands to the display list at gfxDlCursor. */ void appendRdpModeDl(void) {
    void *temp_v0;

    gRawWords(gfxDlCursor++, 0xBB000001, 0x80008000);
    gRawWords(gfxDlCursor++, 0xBA001402, 0);
    gRawWords(gfxDlCursor++, 0xB900031D, 0x552230);
    gDPSetCombine(gfxDlCursor++, 0xffffff, 0xFFFE793C);
}


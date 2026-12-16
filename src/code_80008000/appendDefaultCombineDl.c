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

/* Appends the default RDP setup commands (other-mode words and the combiner mux) to the display list at gfxDlCursor. */ void appendDefaultCombineDl(void) {
    void *temp_v0;

    gRawWords(gfxDlCursor++, 0xB7000000, 0x207);
    gRawWords(gfxDlCursor++, 0xBC000404, 2);
    gRawWords(gfxDlCursor++, 0xBC000C04, 2);
    gRawWords(gfxDlCursor++, 0xBC001404, 0xFFFE);
    gRawWords(gfxDlCursor++, 0xBC001C04, 0xFFFE);
    gRawWords(gfxDlCursor++, 0xB9000002, 1);
    gRawWords(gfxDlCursor++, 0xB900031D, 0x0F0A7038);
    gDPSetCombine(gfxDlCursor++, 0x127e24, -0xC07);
}


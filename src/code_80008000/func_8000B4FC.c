#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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
extern Gfx *D_801BE558;

void func_8000B4FC(void) {
    void *temp_v0;

    gRawWords(D_801BE558++, 0xB7000000, 0x207);
    gRawWords(D_801BE558++, 0xBC000404, 2);
    gRawWords(D_801BE558++, 0xBC000C04, 2);
    gRawWords(D_801BE558++, 0xBC001404, 0xFFFE);
    gRawWords(D_801BE558++, 0xBC001C04, 0xFFFE);
    gRawWords(D_801BE558++, 0xB9000002, 1);
    gRawWords(D_801BE558++, 0xB900031D, 0x0F0A7038);
    gDPSetCombine(D_801BE558++, 0x127e24, -0xC07);
}


#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gfxDlCursor;

/* Appends the RDP state reset used before each dialogue frame: two set-other-modes commands, texture enable off, and a pipe sync. */
void appendRdpDefaultModesDl(void) {
    gRawWords(gfxDlCursor++, 0xB900031D, 0);
    gRawWords(gfxDlCursor++, 0xBB000000, 0);
    gRawWords(gfxDlCursor++, 0xBA001402, 0x300000);
    gDPPipeSync(gfxDlCursor++);
}

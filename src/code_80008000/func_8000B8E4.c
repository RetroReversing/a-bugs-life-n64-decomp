#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 D_800841A0;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *D_801BE558;
#define gRaw(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

void func_8000B8E4(void) {
    gRaw(D_801BE558++, 0xE7000000, 0);
    gRaw(D_801BE558++, 0xB6000000, 1);
    gRaw(D_801BE558++, 0xB900031D, 0);
    gRaw(D_801BE558++, 0xBA001402, 0x300000);
    gRaw(D_801BE558++, 0xFF10013F, 0x2CC000);
    gRaw(D_801BE558++, 0xF7000000, 0xFFFCFFFC);
    gRaw(D_801BE558++, 0xF64FC3BC, 0);
    gRaw(D_801BE558++, 0xE7000000, 0);
    gRaw(D_801BE558++, 0xB7000000, 1);
    gRaw(D_801BE558++, 0xFF10013F, D_800841A0 ? 0x281000 : 0x2A6800);
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_80060384();
extern s32 D_8009B80C;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
extern Gfx *D_801BE558;
extern s32 D_801DDC98[];
extern s32 D_801E0424;
extern s32 D_801E0634;
extern char func_80002EB8_raw_slot_20[];

void func_80000580_raw_slot_19(void) {
    D_801E0634 = D_8009B80C;
    gRawWords(D_801BE558++, 0xBA000C02, 0x2000);
    if (*(s32 *)(func_80002EB8_raw_slot_20 + 0x370) != 0) {
        D_801E0424 = D_801DDC98[2];
        func_80060384(D_801DDC98[2], 0, 0, 0x808080FF, -1);
    } else {
        D_801E0424 = D_801DDC98[1];
        func_80060384(D_801DDC98[1], 0, 0, 0x808080FF, 0x1000);
        D_801E0424 = D_801DDC98[0];
        func_80060384(D_801DDC98[0], 0, 0, 0x808080FF, 0x1000);
    }
    gRawWords(D_801BE558++, 0xBA000C02, 0);
}


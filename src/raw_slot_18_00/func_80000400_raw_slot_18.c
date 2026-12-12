#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
void func_80060384(s32, s32, s32, s32, s32);
extern Gfx *D_801BE558;
extern s32 D_801C43F0;
extern s32 D_801E0424;
extern s32 D_801E0634;
extern s32 D_801EA374;
extern s32 func_800014CC_raw_slot_20;

void func_80000400_raw_slot_18(void) {
    gRawWords(D_801BE558++, 0xB9000201, 4);
    gRawWords(D_801BE558++, 0xEE000000, 0x200000);
    gRawWords(D_801BE558++, 0xBA000C02, 0x2000);
    D_801E0634 = *(s32 *)((u8 *)&func_800014CC_raw_slot_20 + 0x7C);
    if (*(s32 *)((u8 *)&func_800014CC_raw_slot_20 + 0x80) != 0) {
        D_801E0424 = D_801EA374;
        func_80060384(D_801E0424, 0, 0, 0xAAAAAAFF, -1);
    } else {
        D_801E0424 = D_801C43F0;
        func_80060384(D_801E0424, 0, 0, 0xFF, -1);
    }
    gRawWords(D_801BE558++, 0xBA000C02, 0);
}


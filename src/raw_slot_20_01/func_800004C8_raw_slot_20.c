#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef union { struct { u32 w0; u32 w1; } words; long long force_align; } SlotGfx;
#define SLOT_GFX(a, b) { SlotGfx *_g = D_801BE558++; _g->words.w0 = (a); _g->words.w1 = (b); }

void func_80060384(s32, s32, s32, s32, s32);
extern s32 D_80005EA8;
extern s32 D_80005EAC;
extern s32 D_80005EB4;
extern s32 D_80005EBC;
extern s32 D_80005EC0;
extern s32 D_80005EC4;
extern s32 D_80005EC8;
extern s32 D_80005ED0;
extern s8 D_80005F57;
extern s8 D_80005F58;
extern SlotGfx *D_801BE558;
extern s32 D_801C1BBC;
extern s32 D_801C43F0;
extern s32 D_801DDC88[];
extern s32 D_801E0424;
extern s32 D_801E0634;

void func_800004C8_raw_slot_20(void) {
    s32 frame;

    SLOT_GFX(0xB9000201, 4);
    SLOT_GFX(0xEE000000, 0x200000);
    SLOT_GFX(0xBA000C02, 0x2000);
    D_801E0634 = D_80005EBC;
    SLOT_GFX(0xBA000C02, 0);
    if (D_80005EA8 != 0) {
        D_801E0424 = D_801DDC88[17];
        func_80060384(D_801DDC88[17], 0, 0, 0xC0C0C0FF, -1);
    }
    if (D_80005EC4 != 0) {
        D_801E0424 = D_801DDC88[7];
        func_80060384(D_801DDC88[7], D_80005F57 * 4 + 0x78, 0x75, -1, 0x1000);
        D_801E0424 = D_801DDC88[7];
        func_80060384(D_801DDC88[7], D_80005F58 * 4 + 0x78, 0x8F, -1, 0x1000);
        D_801E0424 = D_801DDC88[8];
        func_80060384(D_801DDC88[8], 0x78, 0x74, -1, 0x1000);
        D_801E0424 = D_801DDC88[8];
        func_80060384(D_801DDC88[8], 0x78, 0x8E, -1, 0x1000);
    }
    if (D_80005EC0 != 0 && D_80005ED0 == 0) {
        if (D_80005EC0 >= 4) {
            frame = 0xC;
            D_801E0424 = D_801DDC88[6];
            func_80060384(D_801DDC88[6], D_80005EC0 * 0x50 - 0xF8, 0x84, 0x808080FF, 0x1000);
        } else {
            frame = 3;
            D_801E0424 = D_801DDC88[6];
            func_80060384(D_801DDC88[6], D_80005EC0 * 0x50 - 8, 0x84, 0x808080FF, 0x1000);
        }
        D_801E0424 = D_801DDC88[frame];
        func_80060384(D_801DDC88[frame], 0x38, 0x40, 0x808080FF, 0x1000);
        D_801E0424 = D_801DDC88[frame + 1];
        func_80060384(D_801DDC88[frame + 1], 0x88, 0x40, 0x808080FF, 0x1000);
        D_801E0424 = D_801DDC88[frame + 2];
        func_80060384(D_801DDC88[frame + 2], 0xD8, 0x40, 0x808080FF, 0x1000);
    }
    if (D_801C1BBC != 0) {
        SLOT_GFX(0xBA000C02, 0x2000);
        D_801E0424 = D_801DDC88[15];
        func_80060384(D_801DDC88[15], 0, 0, 0x808080FF, -1);
    }
    if (D_80005EC8 != 0) {
        D_801E0424 = D_801DDC88[11];
        func_80060384(D_801DDC88[11], 0, 0, 0x808080FF, -1);
    } else if (D_80005EB4 != 0) {
        D_801E0424 = D_801DDC88[1];
        func_80060384(D_801DDC88[1], 0x20, 0xC, -1, 0x1000);
        SLOT_GFX(0xBA000C02, 0x2000);
        D_801E0424 = D_801DDC88[10];
        func_80060384(D_801DDC88[10], 0, 0, 0x606060FF, -1);
    } else if (D_80005EAC != 0) {
        D_801E0424 = D_801DDC88[16];
        func_80060384(D_801DDC88[16], 0, 0, 0x808080FF, -1);
    } else {
        D_801E0424 = D_801DDC88[1];
        func_80060384(D_801DDC88[1], 0x20, 0xC, -1, 0x1000);
        D_801E0424 = D_801DDC88[9];
        func_80060384(D_801DDC88[9], 0, 0, 0x909090FF, -1);
        D_801E0424 = D_801C43F0;
        func_80060384(D_801C43F0, 0, 0, 0xFF, -1);
    }
    SLOT_GFX(0xBA000C02, 0);
}


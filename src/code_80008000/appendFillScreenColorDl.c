#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 frameBufferIndex;
extern void *gfxDlCursor;
extern s32 fillColorB;
extern s32 fillColorG;
extern s32 fillColorR;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
} Rec_func_8000B0BC_temp_a3;

/* Appends RDP commands that set up a 320-wide colour image at fbAddr (0x2A6800, or 0x281000 when frameBufferIndex is set) and fill it with the colour from fillColorR/G/B (RGB555). */ void appendFillScreenColorDl(void) {
    s32 packedColor;
    s32 fbAddr;
    void *dl;

    dl = gfxDlCursor;
    gfxDlCursor = dl + 8;
    (((Rec_func_8000B0BC_temp_a3 *) dl)->m0) = 0xBB000000;
    gfxDlCursor = dl + 0x10;
    (((Rec_func_8000B0BC_temp_a3 *) dl)->m4) = 0;
    (((Rec_func_8000B0BC_temp_a3 *) dl)->m8) = 0xB900031D;
    (((Rec_func_8000B0BC_temp_a3 *) dl)->mC) = 0;
    gfxDlCursor = dl + 0x18;
    (((Rec_func_8000B0BC_temp_a3 *) dl)->m10) = 0xBA001402;
    (((Rec_func_8000B0BC_temp_a3 *) dl)->m14) = 0x300000;
    gfxDlCursor = dl + 0x20;
    (((Rec_func_8000B0BC_temp_a3 *) dl)->m18) = 0xFF10013F;
    fbAddr = 0x2A6800;
    if (frameBufferIndex != 0) {
        fbAddr = 0x281000;
    }
    gfxDlCursor = dl + 0x28;
    (((Rec_func_8000B0BC_temp_a3 *) dl)->m28) = 0xF64FC3BC;
    __repair_rows: {
        (((Rec_func_8000B0BC_temp_a3 *) dl)->m20) = 0xF7000000;
        gfxDlCursor = dl + 0x30;
        (((Rec_func_8000B0BC_temp_a3 *) dl)->m1C) = fbAddr;
        gfxDlCursor = dl + 0x38;
        (((Rec_func_8000B0BC_temp_a3 *) dl)->m30) = 0xE7000000;
        (((Rec_func_8000B0BC_temp_a3 *) dl)->m2C) = 0;
        (((Rec_func_8000B0BC_temp_a3 *) dl)->m34) = 0;
        packedColor = ((fillColorR << 8) & 0xF800) | ((fillColorG * 8) & 0x7C0) | (((s32) fillColorB >> 2) & 0x3E);
        (((Rec_func_8000B0BC_temp_a3 *) dl)->m24) = (s32) (((packedColor | 1) << 0x10) | (1 | packedColor));
    }
if (0) goto __repair_rows;
}


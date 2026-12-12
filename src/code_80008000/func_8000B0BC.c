#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800841A0;
extern void *D_801BE558;
extern s32 D_801C4A8C;
extern s32 D_801C53A0;
extern s32 D_801D1A74;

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

void func_8000B0BC(void) {
    s32 temp_a0;
    s32 var_t0;
    void *temp_a3;

    temp_a3 = D_801BE558;
    D_801BE558 = temp_a3 + 8;
    (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m0) = 0xBB000000;
    D_801BE558 = temp_a3 + 0x10;
    (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m4) = 0;
    (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m8) = 0xB900031D;
    (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->mC) = 0;
    D_801BE558 = temp_a3 + 0x18;
    (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m10) = 0xBA001402;
    (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m14) = 0x300000;
    D_801BE558 = temp_a3 + 0x20;
    (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m18) = 0xFF10013F;
    var_t0 = 0x2A6800;
    if (D_800841A0 != 0) {
        var_t0 = 0x281000;
    }
    D_801BE558 = temp_a3 + 0x28;
    (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m28) = 0xF64FC3BC;
    __repair_rows: {
        (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m20) = 0xF7000000;
        D_801BE558 = temp_a3 + 0x30;
        (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m1C) = var_t0;
        D_801BE558 = temp_a3 + 0x38;
        (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m30) = 0xE7000000;
        (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m2C) = 0;
        (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m34) = 0;
        temp_a0 = ((D_801D1A74 << 8) & 0xF800) | ((D_801C53A0 * 8) & 0x7C0) | (((s32) D_801C4A8C >> 2) & 0x3E);
        (((Rec_func_8000B0BC_temp_a3 *) temp_a3)->m24) = (s32) (((temp_a0 | 1) << 0x10) | (1 | temp_a0));
    }
if (0) goto __repair_rows;
}


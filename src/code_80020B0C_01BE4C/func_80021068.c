#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80008FC8(s8 *, s8, s32); /* matched callee */
s32 func_800345DC(s8 *, M2C_UNK);                   /* extern */
extern s16 D_800881A0[];
extern s32 D_80091F24;
extern s32 D_8009232C;
extern s32 D_800990C4;
extern s32 D_80099330;
extern s8 D_8009BBD8;
extern s32 D_801BE0E0;
extern s16 D_801C5748;
extern s32 D_801D1A58;
extern s32 D_801D3E78;
extern s8 D_801D8B68;
extern s32 D_801DDE88;
extern s32 D_801E0018;
extern s32 D_801EA588;
extern s32 D_801ECDF4;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    char pad18[0x2];
    s16 m1A;
    char pad1C[0x2];
    s16 m1E;
    s16 m20;
    s16 m22;
    s16 m24;
} Rec_func_80021068_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x14];
    s32 m20;
} Rec_func_80021068_arg1;

void func_80021068(s8 *arg0, void *arg1) {
    s32 temp_v0;
    s32 temp_v1;

    func_80008FC8(&D_801D8B68, 0, 0x14);
    func_80008FC8(arg0, 0, 0x30);
    func_80008FC8(&D_8009BBD8, 0, 0x30);
    (((Rec_func_80021068_arg0 *) arg0)->m1E) = 0x384;
    (((Rec_func_80021068_arg0 *) arg0)->m24) = 0x20;
    temp_v1 = (((Rec_func_80021068_arg1 *) arg1)->m20);
    (((Rec_func_80021068_arg0 *) arg0)->m20) = (s16) temp_v1;
    (((Rec_func_80021068_arg0 *) arg0)->m1A) = (s16) temp_v1;
    (((Rec_func_80021068_arg0 *) arg0)->m0) = (s32) ((((Rec_func_80021068_arg1 *) arg1)->m0) + ((s32) (D_800881A0[(((((Rec_func_80021068_arg0 *) arg0)->m20) + 0x800) & 0xFFF)] * (((Rec_func_80021068_arg0 *) arg0)->m1E)) >> 9));
    D_801C5748 = 0;
    D_800990C4 = 0;
    (((Rec_func_80021068_arg0 *) arg0)->m8) = (s32) ((((Rec_func_80021068_arg1 *) arg1)->m8) + ((s32) (D_800881A0[(((((Rec_func_80021068_arg0 *) arg0)->m20) + 0xC00) & 0xFFF)] * (((Rec_func_80021068_arg0 *) arg0)->m1E)) >> 9));
    D_801DDE88 = 0x3000;
    (((Rec_func_80021068_arg0 *) arg0)->m4) = (s32) (((Rec_func_80021068_arg1 *) arg1)->m4);
    temp_v0 = func_800345DC(arg0, 0);
    (((Rec_func_80021068_arg0 *) arg0)->m4) = temp_v0;
    if (temp_v0 == 0x80000000) {
        (((Rec_func_80021068_arg0 *) arg0)->m4) = (s32) (((Rec_func_80021068_arg1 *) arg1)->m4);
    }
    (((Rec_func_80021068_arg0 *) arg0)->m4) = (s32) ((((Rec_func_80021068_arg0 *) arg0)->m4) - 0x3200);
    (((Rec_func_80021068_arg0 *) arg0)->m22) = 0x802;
    (((Rec_func_80021068_arg0 *) arg0)->mC) = (s32) (((Rec_func_80021068_arg0 *) arg0)->m0);
    (((Rec_func_80021068_arg0 *) arg0)->m10) = (s32) (((Rec_func_80021068_arg0 *) arg0)->m4);
    (((Rec_func_80021068_arg0 *) arg0)->m14) = (s32) (((Rec_func_80021068_arg0 *) arg0)->m8);
    if (D_801ECDF4 == 8) {
        if (D_801BE0E0 == 0) {
            (((Rec_func_80021068_arg0 *) arg0)->m22) = 0x81E;
        }
    }
    D_801EA588 = 0;
    D_801D1A58 = 0;
    D_801E0018 = 0;
    D_80091F24 = 0;
    D_80099330 = 0x28;
    D_801D3E78 = 0;
    D_8009232C = 0;
}


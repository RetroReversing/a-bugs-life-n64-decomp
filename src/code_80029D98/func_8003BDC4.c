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

extern s32 D_8009BBD4;
extern s32 D_801E1E28;

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    char pad8[0x5];
    s8 mD;
} Rec_func_8003BDC4_temp_v0;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
} Rec_func_8003BDC4_temp_v0_2;

void func_8003BDC4(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u8 arg4, u8 arg5, u8 arg6, f32 unused_parameter, s32 arg8, s32 arg9) {
s32 __repair_operand;

    void *temp_v0;
    void *temp_v0_2;
    s32 temp;

    loop_goto_1:
    {
 __repair_operand = D_801E1E28;
 temp = (D_8009BBD4 * 0x14) + __repair_operand;
    }
    if (0)
    {
        goto loop_goto_1;
    }
    temp_v0 = temp;
    (((Rec_func_8003BDC4_temp_v0 *) temp_v0)->mD) = 1;
    (((Rec_func_8003BDC4_temp_v0 *) temp_v0)->m0) = arg0;
    (((Rec_func_8003BDC4_temp_v0 *) temp_v0)->m2) = arg1;
    (((Rec_func_8003BDC4_temp_v0 *) temp_v0)->m4) = arg2;
    (((Rec_func_8003BDC4_temp_v0 *) temp_v0)->m6) = arg3;
    M2C_FIELD(((D_8009BBD4 * 0x14) + D_801E1E28), u8 *, 0xA) = arg4;
    M2C_FIELD(((D_8009BBD4 * 0x14) + D_801E1E28), u8 *, 0xB) = arg5;
    M2C_FIELD(((D_8009BBD4 * 0x14) + D_801E1E28), u8 *, 0xC) = arg6;
    temp_v0_2 = (D_8009BBD4 * 0x14) + D_801E1E28;
    (((Rec_func_8003BDC4_temp_v0_2 *) temp_v0_2)->m10) = (s16) arg8;
    (((Rec_func_8003BDC4_temp_v0_2 *) temp_v0_2)->m12) = (s16) arg9;
    D_8009BBD4 += 1;
}


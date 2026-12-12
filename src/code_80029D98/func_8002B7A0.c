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

s32 func_8001902C();
s32 func_80019BFC();
s32 func_8002D058();
extern char D_80087C88[];
extern char D_80087C98[];
extern char D_800881A0[];
extern u8 *D_801BE0DC;
extern s16 D_801D8B76;
extern s32 D_801E1998;
extern s32 D_801E199C[];
extern s32 D_801E19A0;

typedef struct { unsigned char pad_0[4]; int field_4; int field_8; int field_C; unsigned char pad_10[86]; short field_66; } __repair_record_arg0;
void func_8002B7A0(void *arg0) {
    s32 temp_a3;
    s32 temp_s3;
    s32 var_s0;
    u8 *temp_v0;
    u8 temp_s2;
    u8 *temp;

    temp_v0 = D_801BE0DC;
    temp = temp_v0 + 1;
    D_801BE0DC = temp;
    var_s0 = 0;
    temp_s3 = *temp_v0 & 0xF;
    temp_s2 = *(D_80087C88 + temp_s3);
    do {
        func_8002D058(((__repair_record_arg0*)arg0)->field_4, ((__repair_record_arg0*)arg0)->field_8 + ((__repair_record_arg0*)arg0)->field_66, ((__repair_record_arg0*)arg0)->field_C, (temp_s2 + (var_s0 & 1)), 0x14);
        var_s0 += 1;
    } while (var_s0 < 8);
    func_80019BFC(D_801E1998 + *(s16 *)(D_800881A0 + (((D_801D8B76 + 0x800) & 0xFFF) * 2)), D_801E199C[0], D_801E19A0 + *(s16 *)(D_800881A0 + (((D_801D8B76 + 0xC00) & 0xFFF) * 2)), *(u32 *)(D_80087C98 + (temp_s3 * 4)), 0x10);
    func_8001902C(0x11, arg0 + 4);
}


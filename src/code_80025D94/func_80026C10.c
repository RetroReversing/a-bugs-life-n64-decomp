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

s32 func_8001902C(s32, s32);                /* extern */
s32 func_8002D058(s32, s32, s32, s32, s32); /* extern */
extern u8 D_801BE0CA[];
extern u8 *D_801BE0DC;

int abs(int);
typedef struct {
    s16 m0;
    char pad2[0x2];
    void *m4;
    s16 m8;
    s16 mA;
} Rec_func_80026C10_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x8];
    s32 m18;
    char pad1C[0x2C];
    u8 m48;
    char pad49[0x37];
    void *m80;
} Rec_func_80026C10_temp_s0;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_80026C10_temp_v1;

s32 func_80026C10(void *arg0) {
  int __repair_call_argument;
    s16 temp_a0;
    s32 var_v0;
    s32 var_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1_2;
    s32 temp_v1_3;
    void *temp_s0;
    void *temp_v1;
    s32 *temp;

    temp = (((Rec_func_80026C10_arg0 *) arg0)->m4);
    temp_s0 = temp;
    if ((((Rec_func_80026C10_arg0 *) arg0)->m0) == 0) {
        func_8001902C(7, temp_s0 + 4);
    }
    if ((((Rec_func_80026C10_temp_s0 *) temp_s0)->m48) == 0) {
        (((Rec_func_80026C10_temp_s0 *) temp_s0)->m4) = (s32) ((*(s32 *)((s8 *)(((Rec_func_80026C10_temp_s0 *) temp_s0)->m80) + 0)) << 5);
        (((Rec_func_80026C10_temp_s0 *) temp_s0)->m8) = (s32) ((*(s32 *)((s8 *)(((Rec_func_80026C10_temp_s0 *) temp_s0)->m80) + 4)) << 5);
        (((Rec_func_80026C10_temp_s0 *) temp_s0)->mC) = (s32) ((*(s32 *)((s8 *)(((Rec_func_80026C10_temp_s0 *) temp_s0)->m80) + 8)) << 5);
        if (D_801BE0CA[0] == 0) {
            {
                u8 a = *D_801BE0DC++;
                u8 b = *D_801BE0DC++;
                func_8002D058((((Rec_func_80026C10_temp_s0 *) temp_s0)->m4) + ((a - 0x80) << 6), (((Rec_func_80026C10_temp_s0 *) temp_s0)->m8) - 0x3200, (((Rec_func_80026C10_temp_s0 *) temp_s0)->mC) + ((b - 0x80) << 6), 0x59, 1);
            }
        }
    }
    temp_a0 = (((Rec_func_80026C10_arg0 *) arg0)->m8);
    var_v0 = (((Rec_func_80026C10_arg0 *) arg0)->mA);
    var_v1 = abs(temp_a0);
    __repair_call_argument = var_v0;
    do {
      var_v0 = abs(__repair_call_argument);
    } while (0);
    if (var_v0 < var_v1) {
        if (temp_a0 <= 0) {
            temp_v1_2 = (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18);
            if (temp_v1_2 < 0x80) {
                (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = (s32) (temp_v1_2 + 8);
            }
            if ((((Rec_func_80026C10_arg0 *) arg0)->m8) > 0) {
                goto block_14;
            }
        } else {
block_14:
            temp_v1_3 = (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18);
            if (temp_v1_3 >= -0x7F) {
                (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = (s32) (temp_v1_3 - 8);
            }
        }
    } else {
        temp_v0 = (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18);
        if (temp_v0 < 0) {
            temp_v0_2 = temp_v0 + 0x10;
            (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = temp_v0_2;
            if (temp_v0_2 > 0) {
                (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = 0;
                goto block_19;
            }
        } else {
block_19:
            if ((((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) > 0) {
                temp_v0_3 = (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) - 0x10;
                (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = temp_v0_3;
                if (temp_v0_3 < 0) {
                    (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = 0;
                }
            }
        }
    }
}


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

M2C_UNK func_80019BFC(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_8002D058(s32, s32, s32, s32, s32);     /* extern */
extern void *D_801BE0DC;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8002AF58_arg0;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
} Rec_func_8002AF58_temp_v1;

void func_8002AF58(void *arg0) {
    s32 var_s0;
    void *temp_v1;

    var_s0 = 0;
    do {
        temp_v1 = D_801BE0DC;
        D_801BE0DC = temp_v1 + 1;
        {
            u8 b0 = ((Rec_func_8002AF58_temp_v1 *) temp_v1)->m0;
            D_801BE0DC = temp_v1 + 2;
            {
                u8 b1 = ((Rec_func_8002AF58_temp_v1 *) temp_v1)->m1;
                D_801BE0DC = temp_v1 + 3;
                {
                    u8 b2 = ((Rec_func_8002AF58_temp_v1 *) temp_v1)->m2;
                    func_8002D058(((((Rec_func_8002AF58_arg0 *) arg0)->m0) + (b0 * 0x10)) - 0x800, ((((Rec_func_8002AF58_arg0 *) arg0)->m4) + (b1 * 0x10)) - 0x800, ((((Rec_func_8002AF58_arg0 *) arg0)->m8) + (b2 + (b2 * 0xF))) - 0x800, ((var_s0 & 1) + 0x13), 3);
                }
            }
        }
        var_s0 += 1;
    } while (var_s0 < 5);
    func_80019BFC((((Rec_func_8002AF58_arg0 *) arg0)->m0), (((Rec_func_8002AF58_arg0 *) arg0)->m4), (((Rec_func_8002AF58_arg0 *) arg0)->m8), 0x4060, 0x10);
}


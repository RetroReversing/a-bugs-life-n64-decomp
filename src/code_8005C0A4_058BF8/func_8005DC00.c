#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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

extern u8 D_80063CD2;
extern s32 D_80084B04;
extern s32 D_80092CC4;
extern s32 D_8009BFFC;
extern s32 D_801C48B8[];

void func_8005DC00(void) {
    u8 __repair_frame[8];
    s32 var_v1;
    u8 *var_a0;
    u8 temp_a1;

    var_a0 = &D_80063CD2;
    if (D_80084B04 != 0) {
        var_v1 = 0;
        if (D_80084B04 > 0) {
            do {
loop_3:
                var_a0 += 1;
                if (M2C_FIELD(var_a0, u8 *, 0) != 0) {
                    if (M2C_FIELD(var_a0, u8 *, 1) != 0) {
                        goto loop_3;
                    }
                }
                var_v1 += 1;
                var_a0 += 2;
            } while (var_v1 < D_80084B04);
        }
    }
    D_80092CC4 = 0;
    D_8009BFFC = 0;
    if (*var_a0 != 0) {
        do {
            D_801C48B8[D_80092CC4] = var_a0;
            D_80092CC4 += 1;
loop_9:
            temp_a1 = *var_a0;
            var_a0 += 1;
            if (temp_a1 >= 0x10 && temp_a1 <= 0x1F) {
                D_8009BFFC |= 1 << (temp_a1 - 0x10);
            }
            if (*var_a0 != 0) {
                goto loop_9;
            }
            var_a0 += 1;
        } while (*var_a0 != 0);
    }
}


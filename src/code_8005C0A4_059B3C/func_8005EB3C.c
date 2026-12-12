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

extern s32 D_80092CC4;
extern M2C_UNK D_801C48B8;
extern s32 D_801D87CC;
extern s32 D_801ECDC4;

void *func_8005EB3C(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_a2;
    u8 *var_a3;
    u8 *var_v1;
    void *temp_v0;
    s32 sentinel;

    if (arg0 < 0) {
        temp_a0 = ~arg0;
        if (temp_a0 < D_80092CC4) {
            var_a3 = *(&D_801C48B8 + temp_a0);
            goto block_6;
        }
        goto block_4;
    }
    if (arg0 >= D_801D87CC) {
block_4:
        return NULL;
    }
    var_a3 = *(s32 *)((arg0 * 4) + D_801ECDC4);
block_6:
    var_a2 = 0;
    sentinel = 0x23;
    var_v1 = var_a3;
    do {
        var_v1 += 1;
        var_a2 += 1;
    } while (*var_v1 != sentinel);
    if (arg1 >= 0xA) {
        *(var_a3 + var_a2) = (arg1 / 10) + 0x30;
    } else {
        *(var_a3 + var_a2) = 0x20;
    }
    temp_v0 = (void *)((s32)var_a2 + (s32)var_a3);
    M2C_FIELD(temp_v0, s8 *, 1) = (s8) ((arg1 % 10) + 0x30);
    return temp_v0;
}



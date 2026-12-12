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

extern u8 *D_801E1EEC;
extern s32 D_801EB8B0;

s32 func_8005E2C8(u8 *arg0) {
    u8 temp_v1;
    s32 var_a3;
    u8 *var_a0;
    u8 *var_a1;
    s32 temp_v1_2;
    u8 temp;

    var_a0 = arg0;
    var_a3 = 0;
    var_a1 = D_801E1EEC;
    temp = *var_a0;
    if (temp == 0x20) {
        do {
            var_a0 += 1;
            var_a3 += *var_a1;
        } while (*var_a0 == 0x20);
    }
    temp_v1 = *var_a0;
    if ((temp_v1 != 0xA) & (temp_v1 != 0)) {
for (;;)
{
        if (temp_v1 != 0x20) {
            switch (temp_v1) {
            case 16:
                var_a1 = (*(u8 **)((s8 *)&D_801EB8B0 + 0));
                break;
            case 17:
                var_a1 = (*(u8 **)((s8 *)&D_801EB8B0 + 4));
                break;
            case 18:
                var_a1 = (*(u8 **)((s8 *)&D_801EB8B0 + 8));
                break;
            case 19:
                var_a1 = (*(u8 **)((s8 *)&D_801EB8B0 + 0xC));
                break;
            case 20:
                var_a1 = (*(u8 **)((s8 *)&D_801EB8B0 + 0x10));
                break;
            case 21:
                var_a1 = (*(u8 **)((s8 *)&D_801EB8B0 + 0x14));
                break;
            case 22:
                var_a1 = (*(u8 **)((s8 *)&D_801EB8B0 + 0x18));
                break;
            case 23:
                var_a1 = (*(u8 **)((s8 *)&D_801EB8B0 + 0x1C));
                break;
            case 24:
                var_a1 = (*(u8 **)((s8 *)&D_801EB8B0 + 0x20));
                break;
            }
            temp_v1_2 = *var_a0;
            var_a0 += 1;
            if (temp_v1_2 >= 0x21U) {
                var_a3 = ((var_a3)) + ((1 + (*(u8 *)((s8 *)((temp_v1_2 * 8) + var_a1) + (-0x100)))));
            }
            temp_v1 = *var_a0;
            if ((temp_v1 != 0xA) & (temp_v1 != 0)) {
                continue;
            }
        }
break;
}
    }
    return var_a3;
}


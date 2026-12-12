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

void func_800113D4(void); /* matched callee */
M2C_UNK func_8001CB24();                            /* extern */
extern s32 D_8009BBD0;
extern u16 D_8009BFF0;
extern u16 D_801D87CA;

s32 func_800009E8_raw_slot_20(void) {
    s32 var_s0;
    s32 var_s1;
    int temp;

    var_s0 = 0;
    var_s1 = 4;
    do {
loop_1:
        if (var_s1 == 0) {
            temp = D_801D87CA & 0x4000;
            if (temp && !(D_8009BFF0 & 0x4000)) {
                var_s0 = 1;
            }
            if (((s16) D_801D87CA & 0x8000) && !((s16) D_8009BFF0 & 0x8000)) {
                var_s0 = 2;
            }
            if ((D_801D87CA & 8) && !(D_8009BFF0 & 8)) {
                var_s0 = 3;
            }
        } else {
            var_s1 -= 1;
        }
        func_8001CB24();
        func_800113D4();
        if (var_s0 == 0) {
            goto loop_1;
        }
    } while (D_8009BBD0 == 1);
    return var_s0;
}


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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800305E4(void *, u8);                      /* extern */
M2C_UNK func_8005D4D4(s32, M2C_UNK, u8);            /* extern */
extern u8 *D_801BE0DC;
extern u8 D_801DDE10[];
extern u8 D_801DDEEC[];
extern u8 D_801EA380;

void func_800247C4(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    s32 var_s1;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *var_s0;
    u8 *var_s2;
    u8 temp_a1;
    u16 *temp;

    var_s2 = &D_801EA380;
    var_s1 = 0;
    var_s0 = &D_801EA380 + 6;
    loop_0: {
        if (*var_s2 != 0) {
            temp_v0 = M2C_FIELD(var_s0, s16 *, -2);
            if (temp_v0 == 0) {
                if (M2C_FIELD(var_s0, u8 *, -4) == 0) {
                    M2C_FIELD(var_s0, s16 *, -2) = 6;
                    M2C_FIELD(var_s0, u8 *, -4) = 1U;
                } else {
                    temp_v1 = D_801BE0DC;
                    D_801BE0DC = temp_v1 + 1;
                    M2C_FIELD(var_s0, s16 *, -2) = (s16) (((*temp_v1 & 0x3F) + 0x1E) * 2);
                    M2C_FIELD(var_s0, u8 *, -4) = 0U;
                }
                func_8005D4D4(var_s1, 0, M2C_FIELD(var_s0, u8 *, -4));
            } else {
                M2C_FIELD(var_s0, s16 *, -2) = (s16) (temp_v0 - 1);
            }
            temp_a1 = *var_s2;
            if (temp_a1 != 0x7F) {
                temp_v0_2 = M2C_FIELD(var_s0, s16 *, 0);
                if (temp_v0_2 == 0) {
                    temp = (u16 *)&D_801DDEEC[((temp_a1 - 1) * 0x84)];
                    if ((*temp & 0x4001) == 0x4001) {
                        if (func_800305E4((temp_a1 * 0x84) + D_801DDE10, temp_a1) != 0) {
                            M2C_FIELD(var_s0, u8 *, -3) = (u8) ((M2C_FIELD(var_s0, u8 *, -3) + 1) & 1);
                        } else {
                            M2C_FIELD(var_s0, u8 *, -3) = 0U;
                        }
                        temp_v1_2 = D_801BE0DC;
                        D_801BE0DC = temp_v1_2 + 1;
                        M2C_FIELD(var_s0, s16 *, 0) = (s16) (((*temp_v1_2 & 7) + 3) * 2);
                        func_8005D4D4(var_s1, 1, M2C_FIELD(var_s0, u8 *, -3));
                        var_s0 += 8;
                    } else {
                        goto block_17;
                    }
                } else {
                    M2C_FIELD(var_s0, s16 *, 0) = (s16) (temp_v0_2 - 1);
                    goto block_17;
                }
            } else {
                goto block_17;
            }
        } else {
block_17:
            var_s0 += 8;
        }
        var_s1 += 1;
        var_s2 += 8;
    } if (var_s1 < 0x40) { goto loop_0; }
}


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

s32 func_80031AC0();    /* extern */

int abs(int);
s32 func_80031FE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, void *arg9) {
    s16 temp_a1;
    s16 temp_a1_2;
    s32 var_a0_2;
    s32 var_a0_3;
    s16 var_v0_2;
    s32 var_v0_3;
    s16 var_v0_4;
    s32 var_v0_5;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_b;
    s32 var_v0;

    temp_a1 = M2C_FIELD(arg9, s16 *, 2);
    var_v0_2 = M2C_FIELD(arg9, s16 *, 0);
    var_a0_2 = abs(temp_a1);
    if (abs(var_v0_2) < var_a0_2) {
        var_v0_3 = abs(M2C_FIELD(arg9, s16 *, 4));
        if (var_v0_3 < var_a0_2) {
            if (temp_a1 < 0) {
                var_v0 = func_80031AC0(arg0, arg2, 0, 0, arg3, arg5) << 0x10;
                if (var_v0 != 0) {
                    var_v0 = func_80031AC0(arg0, arg2, arg6, arg8, 0, 0) << 0x10;
                    do { var_a0 = arg0;
                    if (var_v0 != 0) {
                        var_a1 = arg2;
                        var_a2 = arg3;
                        var_a3 = arg5;
                        return (func_80031AC0(var_a0, var_a1, var_a2, var_a3, arg6, arg8) << 0x10) != 0;
                    } } while (0);
                }
                /* Duplicate return node #38. Try simplifying control flow for better match */
                return var_v0;
            }
            var_v0 = func_80031AC0(arg0, arg2, arg3, arg5, 0, 0) << 0x10;
            if (var_v0 != 0) {
                var_v0 = func_80031AC0(arg0, arg2, 0, 0, arg6, arg8) << 0x10;
                var_a0 = arg0;
                if (var_v0 != 0) {
                    var_a2 = arg6;
                    var_a1 = arg2;
                    do { var_a3 = arg8; } while (0);
                    return (func_80031AC0(var_a0, var_a1, var_a2, var_a3, arg3, arg5) << 0x10) != 0;
                }
            }
            /* Duplicate return node #38. Try simplifying control flow for better match */
            return var_v0;
        }
        goto block_15;
    }
block_15:
    temp_a1_2 = M2C_FIELD(arg9, s16 *, 0);
    var_v0_4 = M2C_FIELD(arg9, s16 *, 2);
    var_a0_3 = abs(temp_a1_2);
    if (abs(var_v0_4) < var_a0_3) {
        if (abs(M2C_FIELD(arg9, s16 *, 4)) < var_a0_3) {
            if (temp_a1_2 < 0) {
                var_v0 = func_80031AC0(arg1, arg2, arg4, arg5, 0, 0) << 0x10;
                if (var_v0 != 0) {
                    do { var_v0 = func_80031AC0(arg1, arg2, 0, 0, arg7, arg8) << 0x10; } while (0);
                    do { var_a0 = arg1;
                    if (var_v0 != 0) {
                        var_a2 = arg7;
                        var_a1 = arg2;
                        do { var_a3 = arg8; } while (0);
                        return (func_80031AC0(var_a0, var_a1, var_a2, var_a3, arg4, arg5) << 0x10) != 0;
                    } } while (0);
                }
                /* Duplicate return node #38. Try simplifying control flow for better match */
                return var_v0;
            }
            var_v0 = func_80031AC0(arg1, arg2, 0, 0, arg4, arg5) << 0x10;
            if (var_v0 != 0) {
                do { var_v0 = func_80031AC0(arg1, arg2, arg7, arg8, 0, 0) << 0x10; } while (0);
                var_a0 = arg1;
                if (var_v0 != 0) {
                    var_a1 = arg2;
                    var_a2 = arg4;
                    var_a3 = arg5;
                    return (func_80031AC0(var_a0, var_a1, var_a2, var_a3, arg7, arg8) << 0x10) != 0;
                }
            }
            /* Duplicate return node #38. Try simplifying control flow for better match */
            return var_v0;
        }
        goto block_30;
    }
block_30:
    if (M2C_FIELD(arg9, s16 *, 4) < 0) {
        var_v0 = func_80031AC0(arg1, arg0, 0, 0, arg4, arg3) << 0x10;
        if (var_v0 != 0) {
            do { var_v0 = func_80031AC0(arg1, arg0, arg7, arg6, 0, 0) << 0x10; } while (0);
            var_a0 = arg1;
            if (var_v0 != 0) {
                var_a1 = arg0;
                var_a2 = arg4;
                var_a3_b = arg3;
                return (func_80031AC0(var_a0, var_a1, var_a2, var_a3_b, arg7, arg6) << 0x10) != 0;
            }
        }
        /* Duplicate return node #38. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = func_80031AC0(arg1, arg0, arg4, arg3, 0, 0) << 0x10;
    do { if (var_v0 != 0) {
        do { var_v0 = func_80031AC0(arg1, arg0, 0, 0, arg7, arg6) << 0x10; } while (0);
        if (var_v0 != 0) {
            do { var_v0 = (func_80031AC0(arg1, arg0, arg7, arg6, arg4, arg3) << 0x10) != 0; } while (0);
        }
    } } while (0);
    return var_v0;
}



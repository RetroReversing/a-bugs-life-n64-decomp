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

void func_8000C204(u8 *, u8 *); /* matched callee */
M2C_UNK func_8000C248(u8 *, s8 *);                  /* extern */
M2C_UNK func_8005D560(u8 *, s32);                   /* extern */
extern u8 D_800828E4;
extern s8 D_800828F0;
extern u8 D_80084674[];
extern s32 D_80085EC0;

void func_8001413C(s32 arg0, s32 arg1, s32 arg2) {
    char sp10[0x40];
    s8 sp50[4];
    s32 *var_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = arg2;
    if (arg1 >= 0x10) {
        var_s0 = arg1;
    } else {
        var_v1 = &D_80085EC0; __repair_rows: { }
if (0) goto __repair_rows;
        var_s0 = 0;
        while (*var_v1 != arg1) {
            if (*var_v1 == -1) {
                goto block_7;
            }
            var_v1++;
            var_s0++;
        }
block_6:
        if ((&D_80085EC0)[var_s0] == -1) {
block_7:
            var_s0 = 1;
        }
    }
    if (var_s1 == -1) {
        var_s1 = D_80084674[var_s0] - 1;
    }
    func_8000C204(sp10, &D_800828E4);
    sp50[2] = var_s1 + 0x41;
    sp50[3] = 0;
    sp50[0] = (var_s0 / 10) + 0x30;
    sp50[1] = (var_s0 % 10) + 0x30;
    func_8000C248(sp10, sp50);
    func_8000C248(sp10, &D_800828F0);
    func_8005D560(sp10, arg0);
}


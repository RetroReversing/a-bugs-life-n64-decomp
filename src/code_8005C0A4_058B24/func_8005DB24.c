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

s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK osInvalICache(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern M2C_UNK D_8009B6C8;

void func_8005DB24(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp20[0x18];
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s2 = arg2;
    osWritebackDCacheAll();
    osInvalICache(0x80000000, 0x400000);
    var_s0 = 0x1000;
    var_s1 = 0;
    do {
        if (var_s2 < var_s0) {
            var_s0 = var_s2;
        }
        osPiStartDma(sp20, 0, 0, arg0 + var_s1, arg1 + var_s1, var_s0, (s32) &D_8009B6C8);
        osRecvMesg(&D_8009B6C8, NULL, 1);
        var_s2 -= var_s0;
        var_s1 += var_s0;
    } while (var_s2 > 0);
    osWritebackDCacheAll();
    osInvalICache(0x80000000, 0x400000);
}


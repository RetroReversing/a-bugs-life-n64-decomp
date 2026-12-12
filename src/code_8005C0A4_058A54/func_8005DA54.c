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

s32 osInvalICache();
s32 osPiStartDma();
s32 osRecvMesg();
s32 osWritebackDCacheAll();
extern char D_8009B6C8[];
extern char D_B00A89A0[];

void func_8005DA54(s32 arg0, s32 arg1, s32 arg2) {
    char sp20[0x18];
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    void *var_s2;

    var_s3 = arg0;
    var_s1 = arg2;
    var_s2 = arg1 + D_B00A89A0;
    osWritebackDCacheAll();
    osInvalICache(0x80000000, 0x400000);
    var_s0 = 0x1000;
    do {
        if (var_s1 < var_s0) {
            var_s0 = var_s1;
        }
        osPiStartDma(sp20, 0, 0, var_s2, var_s3, var_s0, D_8009B6C8);
        osRecvMesg(D_8009B6C8, 0, 1);
        var_s2 += var_s0;
        var_s1 -= var_s0;
        var_s3 += var_s0;
    } while (var_s1 > 0);
    osWritebackDCacheAll();
    osInvalICache(0x80000000, 0x400000);
}


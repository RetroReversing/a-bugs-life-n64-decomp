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

M2C_UNK func_8007A268();           /* extern */
extern s32 D_80084B24;
extern s32 D_80084B28;
extern s32 D_80084B2C;

void func_80017740(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_v1;
    
    s32 var_v0;
    s32 var_v1;

    temp_a2 = arg0 * 0x435;
    temp_v1 = arg1 * 0x435;
    arg0 = D_80084B28;
    D_80084B24 = temp_a2;
    do { D_80084B2C = temp_v1; } while (0);
    if (arg0 < 0x10) {
        if (arg0 < 0) {
            arg0 = -arg0;
        }
        var_v0 = temp_a2 * arg0;
        D_80084B24 = var_v0;
        if (var_v0 < 0) {
            var_v0 += 0xF;
        }
         var_v1 = temp_v1 * arg0; 
        D_80084B24 = var_v0 >> 4;
        D_80084B2C = var_v1;
        D_80084B2C = var_v1 / 0x10;
    }
    func_8007A268(2, D_80084B24, temp_a2);
    func_8007A268(1, D_80084B2C);
}



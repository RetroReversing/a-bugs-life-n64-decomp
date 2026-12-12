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

s32 func_8000EEE4();
extern u8 D_80085B1B[];
extern u8 D_801E1A30[];
extern struct { s16 value; } D_801EA25E;

void func_8001BE70(s32 arg0) {
    s32 var_a0;
    s32 var_s0;
    s32 var_v1;
    s8 temp_a1;

    var_s0 = arg0;
    temp_a1 = ((*(D_801E1A30 + var_s0) + 1) & 7) * 0x11;
    *(D_801E1A30 + var_s0) = temp_a1;
    func_8000EEE4(*(D_80085B1B + var_s0), (temp_a1 & 7) - 1);
    if ((*(D_801E1A30 + var_s0) & 7) == 1) {
        var_a0 = D_801EA25E.value;
        var_v1 = 0;
for (;;)
{
        if (!(var_a0 & 0xF)) {
            D_801EA25E.value = (u16) D_801EA25E.value | var_s0;
            return;
        }
        var_a0 >>= 4;
        var_v1 += 1;
        var_s0 *= 0x10;
        if (var_v1 >= 4) {

        } else {
            continue;
        }
break;
}
    }
}


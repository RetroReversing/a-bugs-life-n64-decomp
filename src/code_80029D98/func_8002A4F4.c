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

s32 func_8000866C();
s32 func_800113D4();
s32 func_80014270();
s32 func_8001CAEC();
s32 func_8001CB24();
s32 func_8003BC44();
s32 func_8003BEB8();
extern s32 D_8009B80C;
extern s32 D_801E0634;

void func_8002A4F4(s32 arg0, s32 arg1) {
    s32 reg_base;
    s32 var_s0;

    reg_base = -0x8;
    if (arg1 == 0) {
        var_s0 = 0x18;
        func_80014270();
        func_8001CAEC(0x80, 0x80, 0x80, 0xC);
        do {
            var_s0 -= 1;
            func_800113D4();
            func_8001CB24();
            if (arg1 == 0) {
                func_8003BC44(0x20, (reg_base + 0xc8), 0x80, 0);
            }
            D_801E0634 |= D_8009B80C;
            func_8003BEB8();
        } while (var_s0 != 0);
        func_8000866C(0, 4);
    }
}


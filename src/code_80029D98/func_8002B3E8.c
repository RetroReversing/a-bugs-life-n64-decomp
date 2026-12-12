#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8000C2A4(s32, s32);
M2C_UNK func_8001902C(M2C_UNK, void *);
M2C_UNK func_8002D058(s32, s32, s32, s32, s32);
extern s32 D_801E1998;
extern s32 D_801E19A0;

void func_8002B3E8(void *arg0) {
    s32 temp_s0;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;

    var_s0 = 0;
    var_s2 = 0;
    do {
        func_8002D058(M2C_FIELD(arg0, const s32 *, 4), M2C_FIELD(arg0, const s32 *, 8), M2C_FIELD(arg0, const s32 *, 0xC), var_s0 + 0x15, 6);
        var_s0 = var_s0 + 1;
        var_s0 &= -(var_s0 < 3);
        var_s2 += 1;
    } while (var_s2 < 8);
    func_8001902C(0x18, arg0 + 4);
    if (M2C_FIELD(arg0, const s32 *, 0) == 0x28) {
        var_v0 = (func_8000C2A4((s32) (M2C_FIELD(arg0, const s32 *, 4) - D_801E1998) >> 5, (s32) (M2C_FIELD(arg0, const s32 *, 0xC) - D_801E19A0) >> 5) + 0x800) & 0xFFF;
    } else {
        var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), u8 *, 0xF) * 0x10;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_v0;
}


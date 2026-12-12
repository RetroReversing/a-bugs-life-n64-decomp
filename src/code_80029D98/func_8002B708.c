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

s32 func_8002D058();
extern char D_80087C88[];
extern u8 *D_801BE0DC;

void func_8002B708(void *arg0) {
    u8 var_a3;
    s32 var_s0;
    u8 *temp_v0;
    u8 temp_s2;
    u8 *temp;

    temp_v0 = D_801BE0DC;
    temp = temp_v0 + 1;
    do { D_801BE0DC = temp; } while (0);
    temp_s2 = *(D_80087C88 + (*temp_v0 & 0xF));
    var_s0 = 0;
    do {
        func_8002D058(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), temp_s2 + (var_s0 & 1), 2);
        var_s0 += 1;
    } while (var_s0 < 5);
}


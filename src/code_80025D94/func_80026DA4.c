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

M2C_UNK func_8001902C(M2C_UNK, void *);             /* extern */

void func_80026DA4(void *arg0) {
    s16 temp_v0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_s0, s32 *, 0x44) == 0) {
        temp_v0 = M2C_FIELD(arg0, s16 *, 0);
        if (((temp_v0 == 0x16) | (temp_v0 == 0xA)) != 0) {
            func_8001902C(0x26, temp_s0 + 4);
        }
    }
    if (M2C_FIELD(temp_s0, s32 *, 0x44) == 1) {
        func_8001902C(0x1A, temp_s0 + 4);
    }
}


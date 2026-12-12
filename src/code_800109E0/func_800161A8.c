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

s32 func_80008FF4(s32);                             /* extern */

void func_800161A8(void *arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;

    temp_v1 = (*(s32 *)((s8 *)arg0 + 0));
    temp_v0 = (*(s32 *)((s8 *)arg0 + 4));
    temp_a0 = (*(s32 *)((s8 *)arg0 + 8));
    temp_v0_2 = func_80008FF4((temp_v1 * temp_v1) + (temp_v0 * temp_v0) + (temp_a0 * temp_a0));
    do { temp_a0_2 = (*(s32 *)((s8 *)arg0 + 0)); } while (0);
    temp_a1 = (temp_v0_2 == 0) + temp_v0_2;
    if (temp_a0_2 != 0) {
        (*(s32 *)((s8 *)arg1 + 0)) = (s32) ((s32) (temp_a0_2 << 0xC) / temp_a1);
    } else {
        (*(s32 *)((s8 *)arg1 + 0)) = 0;
    }
    temp_v0_3 = (*(s32 *)((s8 *)arg0 + 4));
    if (temp_v0_3 != 0) {
        (*(s32 *)((s8 *)arg1 + 4)) = (s32) ((s32) (temp_v0_3 << 0xC) / temp_a1);
    } else {
        (*(s32 *)((s8 *)arg1 + 4)) = 0;
    }
    temp_v0_4 = (*(s32 *)((s8 *)arg0 + 8));
    if (temp_v0_4 != 0) {
        (*(s32 *)((s8 *)arg1 + 8)) = (s32) ((s32) (temp_v0_4 << 0xC) / temp_a1);
        return;
    }
    (*(s32 *)((s8 *)arg1 + 8)) = 0;
}


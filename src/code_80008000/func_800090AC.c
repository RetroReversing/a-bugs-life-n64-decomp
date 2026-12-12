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

void func_800090AC(void *arg0, void *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0) * 0x10;
    M2C_FIELD(arg1, s16 *, 0) = (s16) (temp_v0 >> 0x10);
    M2C_FIELD(arg1, s16 *, 0x20) = temp_v0;
    temp_v0_2 = M2C_FIELD(arg0, s16 *, 2) * 0x10;
    M2C_FIELD(arg1, s16 *, 2) = (s16) (temp_v0_2 >> 0x10);
    M2C_FIELD(arg1, s16 *, 0x22) = temp_v0_2;
    temp_v0_3 = M2C_FIELD(arg0, s16 *, 4) * 0x10;
    M2C_FIELD(arg1, s16 *, 4) = (s16) (temp_v0_3 >> 0x10);
    M2C_FIELD(arg1, s16 *, 0x24) = temp_v0_3;
    temp_v0_4 = M2C_FIELD(arg0, s16 *, 6) * 0x10;
    M2C_FIELD(arg1, s16 *, 8) = (s16) (temp_v0_4 >> 0x10);
    M2C_FIELD(arg1, s16 *, 0x28) = temp_v0_4;
    temp_v0_5 = M2C_FIELD(arg0, s16 *, 8) * 0x10;
    M2C_FIELD(arg1, s16 *, 0xA) = (s16) (temp_v0_5 >> 0x10);
    M2C_FIELD(arg1, s16 *, 0x2A) = temp_v0_5;
    temp_v0_6 = M2C_FIELD(arg0, s16 *, 0xA) * 0x10;
    M2C_FIELD(arg1, s16 *, 0xC) = (s16) (temp_v0_6 >> 0x10);
    M2C_FIELD(arg1, s16 *, 0x2C) = temp_v0_6;
    temp_v0_7 = M2C_FIELD(arg0, s16 *, 0xC) * 0x10;
    M2C_FIELD(arg1, s16 *, 0x10) = (s16) (temp_v0_7 >> 0x10);
    M2C_FIELD(arg1, s16 *, 0x30) = temp_v0_7;
    temp_v0_8 = M2C_FIELD(arg0, s16 *, 0xE) * 0x10;
    M2C_FIELD(arg1, s16 *, 0x12) = (s16) (temp_v0_8 >> 0x10);
    M2C_FIELD(arg1, s16 *, 0x32) = temp_v0_8;
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x10) * 0x10;
    M2C_FIELD(arg1, s16 *, 0x14) = (s16) (temp_v1 >> 0x10);
    M2C_FIELD(arg1, s16 *, 6) = 0;
    M2C_FIELD(arg1, s16 *, 0x26) = 0;
    M2C_FIELD(arg1, s16 *, 0xE) = 0;
    M2C_FIELD(arg1, s16 *, 0x2E) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    M2C_FIELD(arg1, s16 *, 0x36) = 0;
    M2C_FIELD(arg1, s16 *, 0x34) = temp_v1;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, s16 *, 0x38) = 0;
    M2C_FIELD(arg1, s16 *, 0x1A) = 0;
    M2C_FIELD(arg1, s16 *, 0x3A) = 0;
    M2C_FIELD(arg1, s16 *, 0x1C) = 0;
    M2C_FIELD(arg1, s16 *, 0x3C) = 0;
    M2C_FIELD(arg1, s16 *, 0x1E) = 1;
    M2C_FIELD(arg1, s16 *, 0x3E) = 0;
}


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

void * func_800152A8(void *arg0, void *arg1, void *arg2) {
    s32 sp4;
    s32 spC;
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t6;
    s32 temp_t7;
    s32 temp_t8;
    s32 temp_v1;

    temp_a2 = M2C_FIELD(arg0, s16 *, 0);
    temp_t4 = M2C_FIELD(arg1, s16 *, 0);
    temp_s1 = M2C_FIELD(arg0, s16 *, 2);
    temp_s7 = M2C_FIELD(arg1, s16 *, 6);
    sp4 = ((s32) (temp_s1 * temp_s7));
    temp_s0 = M2C_FIELD(arg0, s16 *, 4);
    temp_s6 = M2C_FIELD(arg1, s16 *, 0xC);
    spC = ((s32) (temp_s0 * temp_s6));
    temp_t3 = M2C_FIELD(arg1, s16 *, 2);
    temp_s5 = M2C_FIELD(arg1, s16 *, 8);
    sp14 = ((s32) (temp_s1 * temp_s5));
    temp_s3 = M2C_FIELD(arg1, s16 *, 0xE);
    sp1C = ((s32) (temp_s0 * temp_s3));
    temp_s2 = M2C_FIELD(arg1, s16 *, 4);
    temp_s4 = M2C_FIELD(arg1, s16 *, 0xA);
    temp_t8 = M2C_FIELD(arg1, s16 *, 0x10);
    temp_v1 = M2C_FIELD(arg0, s16 *, 6);
    temp_t6 = M2C_FIELD(arg0, s16 *, 8);
    temp_t5 = M2C_FIELD(arg0, s16 *, 0xA);
    sp34 = ((s32) (temp_t5 * temp_s6));
    sp24 = ((s32) (temp_t6 * temp_s5));
    sp2C = ((s32) (temp_t5 * temp_s3));
    temp_a1 = M2C_FIELD(arg0, s16 *, 0xC);
    temp_t7 = M2C_FIELD(arg0, s16 *, 0xE);
    temp_a0 = M2C_FIELD(arg0, s16 *, 0x10);
    M2C_FIELD(arg2, s16 *, 0) = (s16) ((s32) ((temp_a2 * temp_t4) + ((s32) (temp_s1 * temp_s7)) + ((s32) (temp_s0 * temp_s6))) >> 0xC);
    M2C_FIELD(arg2, s16 *, 2) = (s16) ((s32) ((temp_a2 * temp_t3) + ((s32) (temp_s1 * temp_s5)) + ((s32) (temp_s0 * temp_s3))) >> 0xC);
    M2C_FIELD(arg2, s16 *, 4) = (s16) ((s32) ((temp_a2 * temp_s2) + (temp_s1 * temp_s4) + (temp_s0 * temp_t8)) >> 0xC);
    M2C_FIELD(arg2, s16 *, 6) = (s16) ((s32) ((temp_v1 * temp_t4) + (temp_t6 * temp_s7) + ((s32) (temp_t5 * temp_s6))) >> 0xC);
    M2C_FIELD(arg2, s16 *, 8) = (s16) ((s32) ((temp_v1 * temp_t3) + ((s32) (temp_t6 * temp_s5)) + ((s32) (temp_t5 * temp_s3))) >> 0xC);
    M2C_FIELD(arg2, s16 *, 0xA) = (s16) ((s32) ((temp_v1 * temp_s2) + (temp_t6 * temp_s4) + (temp_t5 * temp_t8)) >> 0xC);
    M2C_FIELD(arg2, s16 *, 0xC) = (s16) ((s32) ((temp_a1 * temp_t4) + (temp_t7 * temp_s7) + (temp_a0 * temp_s6)) >> 0xC);
    M2C_FIELD(arg2, s16 *, 0xE) = (s16) ((s32) ((temp_a1 * temp_t3) + (temp_t7 * temp_s5) + (temp_a0 * temp_s3)) >> 0xC);
    M2C_FIELD(arg2, s16 *, 0x10) = (s16) ((s32) ((temp_a1 * temp_s2) + (temp_t7 * temp_s4) + (temp_a0 * temp_t8)) >> 0xC);
    return arg2;
}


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

/* Multiplies two 3x3 fixed-point matrices (s16 elements, 12 fraction bits): out = a * b. */
void * multiplyMatrix3x3(void *a, void *b, void *out) {
    s32 sp4;
    s32 spC;
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 a00;
    s32 a01;
    s32 a02;
    s32 b00;
    s32 b10;
    s32 b20;
    s32 b01;
    s32 b11;
    s32 b21;
    s32 b02;
    s32 b12;
    s32 b22;
    s32 a10;
    s32 a11;
    s32 a12;
    s32 a20;
    s32 a21;
    s32 a22;
    s32 temp_v1;

    a00 = M2C_FIELD(a, s16 *, 0);
    b00 = M2C_FIELD(b, s16 *, 0);
    a01 = M2C_FIELD(a, s16 *, 2);
    b10 = M2C_FIELD(b, s16 *, 6);
    sp4 = ((s32) (a01 * b10));
    a02 = M2C_FIELD(a, s16 *, 4);
    b20 = M2C_FIELD(b, s16 *, 0xC);
    spC = ((s32) (a02 * b20));
    b01 = M2C_FIELD(b, s16 *, 2);
    b11 = M2C_FIELD(b, s16 *, 8);
    sp14 = ((s32) (a01 * b11));
    b21 = M2C_FIELD(b, s16 *, 0xE);
    sp1C = ((s32) (a02 * b21));
    b02 = M2C_FIELD(b, s16 *, 4);
    b12 = M2C_FIELD(b, s16 *, 0xA);
    b22 = M2C_FIELD(b, s16 *, 0x10);
    temp_v1 = M2C_FIELD(a, s16 *, 6);
    a11 = M2C_FIELD(a, s16 *, 8);
    a12 = M2C_FIELD(a, s16 *, 0xA);
    sp34 = ((s32) (a12 * b20));
    sp24 = ((s32) (a11 * b11));
    sp2C = ((s32) (a12 * b21));
    a20 = M2C_FIELD(a, s16 *, 0xC);
    a21 = M2C_FIELD(a, s16 *, 0xE);
    a22 = M2C_FIELD(a, s16 *, 0x10);
    M2C_FIELD(out, s16 *, 0) = (s16) ((s32) ((a00 * b00) + ((s32) (a01 * b10)) + ((s32) (a02 * b20))) >> 0xC);
    M2C_FIELD(out, s16 *, 2) = (s16) ((s32) ((a00 * b01) + ((s32) (a01 * b11)) + ((s32) (a02 * b21))) >> 0xC);
    M2C_FIELD(out, s16 *, 4) = (s16) ((s32) ((a00 * b02) + (a01 * b12) + (a02 * b22)) >> 0xC);
    M2C_FIELD(out, s16 *, 6) = (s16) ((s32) ((temp_v1 * b00) + (a11 * b10) + ((s32) (a12 * b20))) >> 0xC);
    M2C_FIELD(out, s16 *, 8) = (s16) ((s32) ((temp_v1 * b01) + ((s32) (a11 * b11)) + ((s32) (a12 * b21))) >> 0xC);
    M2C_FIELD(out, s16 *, 0xA) = (s16) ((s32) ((temp_v1 * b02) + (a11 * b12) + (a12 * b22)) >> 0xC);
    M2C_FIELD(out, s16 *, 0xC) = (s16) ((s32) ((a20 * b00) + (a21 * b10) + (a22 * b20)) >> 0xC);
    M2C_FIELD(out, s16 *, 0xE) = (s16) ((s32) ((a20 * b01) + (a21 * b11) + (a22 * b21)) >> 0xC);
    M2C_FIELD(out, s16 *, 0x10) = (s16) ((s32) ((a20 * b02) + (a21 * b12) + (a22 * b22)) >> 0xC);
    return out;
}

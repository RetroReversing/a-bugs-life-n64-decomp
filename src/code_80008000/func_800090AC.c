#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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

/* Converts 9 s16 values from src, scaled by 16, into the integer and fraction halves of an N64 Mtx at dst. */ /* Converts 9 fixed-point 12.4 values from src into an N64 Mtx at dst, storing each as integer and fraction halves. */ void func_800090AC(void *src, void *dst) {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    s32 m4;
    s32 m5;
    s32 m6;
    s32 m7;
    s32 m8;

    x = M2C_FIELD(src, s16 *, 0) * 0x10;
    M2C_FIELD(dst, s16 *, 0) = (s16) (x >> 0x10);
    M2C_FIELD(dst, s16 *, 0x20) = x;
    y = M2C_FIELD(src, s16 *, 2) * 0x10;
    M2C_FIELD(dst, s16 *, 2) = (s16) (y >> 0x10);
    M2C_FIELD(dst, s16 *, 0x22) = y;
    z = M2C_FIELD(src, s16 *, 4) * 0x10;
    M2C_FIELD(dst, s16 *, 4) = (s16) (z >> 0x10);
    M2C_FIELD(dst, s16 *, 0x24) = z;
    w = M2C_FIELD(src, s16 *, 6) * 0x10;
    M2C_FIELD(dst, s16 *, 8) = (s16) (w >> 0x10);
    M2C_FIELD(dst, s16 *, 0x28) = w;
    m4 = M2C_FIELD(src, s16 *, 8) * 0x10;
    M2C_FIELD(dst, s16 *, 0xA) = (s16) (m4 >> 0x10);
    M2C_FIELD(dst, s16 *, 0x2A) = m4;
    m5 = M2C_FIELD(src, s16 *, 0xA) * 0x10;
    M2C_FIELD(dst, s16 *, 0xC) = (s16) (m5 >> 0x10);
    M2C_FIELD(dst, s16 *, 0x2C) = m5;
    m6 = M2C_FIELD(src, s16 *, 0xC) * 0x10;
    M2C_FIELD(dst, s16 *, 0x10) = (s16) (m6 >> 0x10);
    M2C_FIELD(dst, s16 *, 0x30) = m6;
    m7 = M2C_FIELD(src, s16 *, 0xE) * 0x10;
    M2C_FIELD(dst, s16 *, 0x12) = (s16) (m7 >> 0x10);
    M2C_FIELD(dst, s16 *, 0x32) = m7;
    m8 = M2C_FIELD(src, s16 *, 0x10) * 0x10;
    M2C_FIELD(dst, s16 *, 0x14) = (s16) (m8 >> 0x10);
    M2C_FIELD(dst, s16 *, 6) = 0;
    M2C_FIELD(dst, s16 *, 0x26) = 0;
    M2C_FIELD(dst, s16 *, 0xE) = 0;
    M2C_FIELD(dst, s16 *, 0x2E) = 0;
    M2C_FIELD(dst, s16 *, 0x16) = 0;
    M2C_FIELD(dst, s16 *, 0x36) = 0;
    M2C_FIELD(dst, s16 *, 0x34) = m8;
    M2C_FIELD(dst, s16 *, 0x18) = 0;
    M2C_FIELD(dst, s16 *, 0x38) = 0;
    M2C_FIELD(dst, s16 *, 0x1A) = 0;
    M2C_FIELD(dst, s16 *, 0x3A) = 0;
    M2C_FIELD(dst, s16 *, 0x1C) = 0;
    M2C_FIELD(dst, s16 *, 0x3C) = 0;
    M2C_FIELD(dst, s16 *, 0x1E) = 1;
    M2C_FIELD(dst, s16 *, 0x3E) = 0;
}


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

void func_8001D268(void *arg0) {
    s32 var_a1;
    void *var_a2;
    void *var_v0;
    void *var_v1;
    void *var_v1_2;

    var_a1 = 0x12;
    var_v1 = arg0 + 0x12;
    M2C_FIELD(arg0, s8 *, 0) = 5;
    M2C_FIELD(arg0, s8 *, 1) = 1;
    do {
        M2C_FIELD(var_v1, s8 *, 2) = 0;
        var_a1 -= 1;
        var_v1 -= 1;
    } while (var_a1 >= 0);
    for (var_a1 = 0; var_a1 < 0x140; var_a1 += 5) {
        var_v0 = (u8 *)arg0 + var_a1;
        M2C_FIELD(var_v0, s8 *, 0x1C) = 0x64;
        M2C_FIELD(var_v0, u8 *, 0x1D) = 0xFF;
        M2C_FIELD(var_v0, u8 *, 0x1E) = 0xFF;
        M2C_FIELD(var_v0, u8 *, 0x1F) = 0xFF;
        M2C_FIELD(var_v0, u8 *, 0x20) = 0xFF;
    }
    var_a1 = 0;
    var_v1_2 = arg0;
    var_a2 = arg0;
    do {
        M2C_FIELD(var_a2, s16 *, var_a1 * 2 + 0x15C) = 0;
        M2C_FIELD(var_v1_2, s8 *, var_a1 * 3 + 0x1D4) = 0x2D;
        M2C_FIELD(var_v1_2, s8 *, var_a1 * 3 + 0x1D5) = 0x2D;
        M2C_FIELD(var_v1_2, s8 *, var_a1 * 3 + 0x1D6) = 0x2D;
        var_a1 += 1;
    } while (var_a1 < 0x3C);
    M2C_FIELD(arg0, s8 *, 0x288) = 1;
    M2C_FIELD(arg0, s8 *, 0x289) = 1;
    M2C_FIELD(arg0, s8 *, 0x16) = 0xA;
    M2C_FIELD(arg0, s8 *, 0x17) = 0xA;
    M2C_FIELD(arg0, s8 *, 0x28A) = 0;
    M2C_FIELD(arg0, s8 *, 0x28B) = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, s8 *, 0x28C) = 0x41;
    M2C_FIELD(arg0, s8 *, 0x28D) = 0x41;
    M2C_FIELD(arg0, s8 *, 0x28E) = 0x41;
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
}


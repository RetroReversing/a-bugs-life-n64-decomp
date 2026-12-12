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

M2C_UNK func_8003BFD4(M2C_UNK, M2C_UNK, s32);       /* extern */
extern s32 D_8008A61C;
extern s16 D_8009272E;
extern s32 D_8009916C;

void func_8003BEC0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v0;

    if (D_8009272E == 0) {
        temp_v0 = D_8008A61C + D_8009916C;
        temp_s0 = temp_v0 / 2;
        temp_s1 = temp_s0 & 7;
        D_8008A61C = temp_v0;
        temp_s0_2 = temp_s0 & 0xF;
        func_8003BFD4(0x20, 0, temp_s1);
        func_8003BFD4(0x21, 0, temp_s1);
        func_8003BFD4(0x22, 0, temp_s1);
        func_8003BFD4(0x23, 0, temp_s1);
        func_8003BFD4(0x24, 0, temp_s1);
        func_8003BFD4(0x29, 0, temp_s0_2);
        func_8003BFD4(0x2A, 0, temp_s0_2);
        func_8003BFD4(0x2B, 0, temp_s0_2);
        func_8003BFD4(0x2C, 0, temp_s0_2);
        func_8003BFD4(0x2D, 0, temp_s0_2);
        func_8003BFD4(0x14, 0, temp_s0_2);
    }
}


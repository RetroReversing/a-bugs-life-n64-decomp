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
extern s8 D_801E1A3E;
extern s8 D_801E1A3F;

void func_80024784(s8 arg0, s32 arg1) {
    D_801E1A3F = arg1 * 2;
    D_801E1A3E = arg0;
    func_8003BFD4(0x7D, 0, arg0 & 0xFF);
}


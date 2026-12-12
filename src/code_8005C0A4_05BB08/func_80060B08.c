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

extern s32 D_8008A708;
extern s32 D_8008A70C;
extern s32 D_8008A710;
extern s32 D_8008A714;
extern s32 D_8008A718;
extern u8 D_801C33E4;
extern u8 D_801D87D8;
extern u8 D_801E1E60;
extern u8 D_801E1E61;

void func_80060B08(void) {
    D_8008A708 = 0;
    D_8008A710 = D_8008A714;
    D_8008A70C = (s32) D_801E1E60;
    if ((D_801C33E4 == D_801E1E61) && (D_801C33E4 == D_801D87D8) && (D_801C33E4 == 0x80)) {
        D_8008A718 = 0;
        return;
    }
    D_8008A718 = 0xFF;
}


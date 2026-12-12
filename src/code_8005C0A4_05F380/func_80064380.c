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

M2C_UNK func_8000C684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8001CAEC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s16 D_8009BFF0;
extern s16 D_801D87CA;
extern s32 D_801DD000;
extern s32 D_801EA24C;

void func_80064380(void) {
    D_801D87CA = 0;
    D_8009BFF0 = 0;
    D_801EA24C = 0;
    D_801DD000 = 0;
    func_8001CAEC(0x80, 0x80, 0x80, 6);
    func_8000C684(0, -8);
}


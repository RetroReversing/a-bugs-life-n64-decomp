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

M2C_UNK synthDriverInit(s32, M2C_UNK);                /* extern */
M2C_UNK func_80082440(M2C_UNK);                     /* extern */
extern s32 D_8008D7E0;
extern s32 D_801E1A50;

void initSynthDriverOnce(s32 arg0, M2C_UNK arg1) {
    if (D_8008D7E0 == 0) {
        D_8008D7E0 = arg0;
        func_80082440(arg1);
        D_801E1A50 = D_8008D7E0;
        synthDriverInit(D_8008D7E0, arg1);
    }
}


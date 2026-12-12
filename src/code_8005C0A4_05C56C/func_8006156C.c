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

s32 func_80017EDC(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_800614AC();                                /* extern */
extern s32 D_8008A624;
extern s32 D_8008A744;
extern s32 D_80099348;
extern s32 D_801BE0E0;
extern s32 D_801E1E88;

void func_8006156C(s32 arg0) {
    s32 temp_v0;

    if ((D_801BE0E0 == 0) && (D_801E1E88 == 0)) {
        temp_v0 = func_800614AC(arg0);
        if (temp_v0 != -1) {
            D_8008A624 = temp_v0;
        }
        if (D_8008A744 != 0) {
            D_80099348 = func_80017EDC(~D_8008A744, 0x80, 0x80, 0, 0, 0x1000);
            D_8008A744 = 0;
        }
    }
}


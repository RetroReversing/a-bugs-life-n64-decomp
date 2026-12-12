#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to __scAppendList in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK func_80074FA0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80083BA0;
extern M2C_UNK D_80083BA4;

void __scAppendList(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;
    s32 temp_s2;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0x10);
    if ((u32) (temp_s2 - 1) >= 2U) {
        func_80074FA0(&D_80083BA0, &D_80083BA4, 0x19C);
    }
    if (temp_s2 == 2) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x26C);
        if (temp_v0 != NULL) {
            *temp_v0 = arg1;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x264) = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x26C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x280) = 1;
    } else {
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = arg1;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x268) = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x270) = arg1;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 8) & 3);
}


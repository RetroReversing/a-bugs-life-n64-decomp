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

M2C_UNK func_800145B8();                            /* extern */
M2C_UNK func_80014650();                            /* extern */
s32 osPfsReadWriteFile(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_8008F2C8;
extern s32 D_801BE0A8;
extern s32 D_801BE130;
extern s32 D_801C1BB8;

s32 func_800149F0(s32 arg0) {
    s32 temp_v0;

    func_800145B8();
    temp_v0 = osPfsReadWriteFile(&D_8008F2C8, arg0, 0, 0, D_801BE0A8, D_801BE130);
    if (temp_v0 == 2) {
        D_801C1BB8 = 1;
    }
    func_80014650();
    return temp_v0;
}


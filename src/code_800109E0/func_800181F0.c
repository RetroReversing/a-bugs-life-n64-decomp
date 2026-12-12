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

M2C_UNK func_8001782C();                            /* extern */
M2C_UNK func_80017AB0(s32);                         /* extern */
M2C_UNK setVoiceParamByOwner(s32, s32);                    /* extern */
M2C_UNK func_8007AC8C(s32);                         /* extern */
extern s32 D_80084B20;
extern s32 D_80084B28;
extern s32 D_80084B3C;
extern s32 D_80084B40;
extern s32 D_801BEB2C;
extern s32 D_801C22F0;

void func_800181F0(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (D_80084B28 < 0x10) {
        D_80084B28 += 1;
        func_8001782C();
        if (D_80084B28 == 0) {
            D_80084B28 = -1;
        }
    }
    if (((D_80084B40 == 0) || (D_80084B40 = (temp_v0 = D_80084B40 - 1), D_80084B20 = 0, (temp_v0 == 0))) && (D_80084B3C != 0)) {
        func_80017AB0(D_80084B3C);
        D_801C22F0 = 0x20;
    }
    if ((D_801C22F0 != 0) && (D_80084B20 != 0)) {
        temp_v0_2 = D_801BEB2C + D_801C22F0;
        D_801BEB2C = temp_v0_2;
        if ((temp_v0_2 < 0) && (D_80084B40 == 0)) {
            func_8007AC8C(D_80084B20);
            D_801BEB2C = 0;
            D_801C22F0 = 0;
        }
        if (D_801BEB2C >= 0x81) {
            D_801BEB2C = 0x80;
            D_801C22F0 = 0;
        }
        if (D_80084B20 != 0) {
            setVoiceParamByOwner(D_80084B20, D_801BEB2C);
        }
    }
}


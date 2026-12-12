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

s32 func_800305E4();
s32 func_8006156C();
extern char D_8009BAC4[];
extern s16 D_801C5740;
extern s32 D_801DDC50;
extern char D_801E1998[];
extern u16 D_801E1A28;

void func_8001979C(s32 arg0) {
    s16 *temp_v1;
    u32 temp;

    if ((func_800305E4(D_801E1998) == 0) && (D_801C5740 != 2) && !(D_801E1A28 & 4) && (D_801DDC50 == 0)) {
        temp = (u32) (arg0 - 0x52);
        if (temp < 0x14U) {
            { u8 *bp = D_8009BAC4; temp_v1 = bp + arg0 * 2; }
            if (*temp_v1 == 0) {
                *temp_v1 = 0x708;
                goto block_7;
            }
        } else {
block_7:
            func_8006156C(arg0 - 0x10);
        }
    }
}


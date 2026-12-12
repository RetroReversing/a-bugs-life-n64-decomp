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

M2C_UNK func_80011920();                            /* extern */
M2C_UNK func_8001CAEC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s16 D_801C4A84;
extern s16 D_801DCFCC;
extern s16 D_801EA248;

void func_80062CA0(void) {
    if (D_801DCFCC == 0) {
        if (D_801C4A84 == 0) {
            if (D_801EA248 != 0) {
                goto block_3;
            }
        } else {
            goto block_4;
        }
    } else {
block_3:
block_4:
        func_8001CAEC(0, 0, 0, 8);
        func_80011920();
    }
}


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

M2C_UNK func_800143F8(M2C_UNK);                     /* extern */
s32 osMotorInit(M2C_UNK *, M2C_UNK *, M2C_UNK);     /* extern */
extern u8 D_800846B4;
extern u8 D_800846B5;
extern u8 D_800846B6;
extern M2C_UNK D_8008F2C8;
extern s32 D_801DDD58;
extern s32 D_801E1784;
extern M2C_UNK D_801EA2C0;

void func_800142E0(void) {
    if (D_801DDD58 != 0) {
        if (((D_801E1784 == 0) || (D_800846B6 != 0)) && (D_800846B5 != 0)) {
            if (!(D_800846B4 & 7) && (osMotorInit(&D_801EA2C0, &D_8008F2C8, 0) == 0)) {
                func_800143F8(0);
                D_800846B6 = 0;
                D_800846B5 -= 1;
            }
            D_800846B4 -= 1;
        }
        D_801E1784 = 0;
    }
}


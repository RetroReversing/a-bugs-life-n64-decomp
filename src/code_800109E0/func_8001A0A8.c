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

M2C_UNK func_80018FE0(M2C_UNK *);                   /* extern */
M2C_UNK func_8001902C(M2C_UNK, s32 *);              /* extern */
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801E19E0;
extern u8 D_801E1A38;
extern s32 D_801E1E88;
extern M2C_UNK D_801EA250;
extern M2C_UNK D_801ECE00;

void func_8001A0A8(void *arg0) {
    s32 *__base_D_801E1998;
    if (D_801E1E88 == 0) {
        __base_D_801E1998 = &D_801E1998;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (*__base_D_801E1998);
        M2C_FIELD(arg0, s32 *, 4) = (s32) D_801E199C;
        M2C_FIELD(arg0, s32 *, 8) = (s32) D_801E19A0;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) D_801E19E0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x400;
        func_8001902C(-0xB, __base_D_801E1998);
        if ((arg0 == &D_801ECE00) && ((u8) D_801E1A38 < 9U)) {
            D_801E1A38 += 1;
            func_8001902C(-8, __base_D_801E1998);
            func_80018FE0(&D_801EA250);
        }
    }
}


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

extern s32 D_801DDC60;
extern s32 D_801DDC64;
extern s32 D_801DDC68;
extern struct { s32 value; } D_801DDC6C;
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801EB8A0;
extern s32 D_801EB9A4;

void func_80019BFC(s32 arg0, s32 arg1_in, s32 arg2, s32 arg3, s32 arg4) {
    s32 __repair_arg1_in_local;
    s32 arg1;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    
    
    temp_t1 = arg0;
    arg1 = arg1_in;
    __repair_arg1_in_local = 0;

    temp_v0 = (s32) (D_801E1998 - temp_t1) >> 8;
    temp_v0_2 = (s32) (D_801E199C - arg1) >> 8;
    temp_v0_3 = (s32) (D_801E19A0 - arg2) >> 8;
    temp_t1 = (temp_v0 * temp_v0) + (temp_v0_2 * temp_v0_2) + (temp_v0_3 * temp_v0_3);
    if ((temp_t1 <= 0xFE00) && ((D_801DDC6C.value == 0) || (temp_v0_3 = (s32) (D_801E1998 - (D_801DDC60 << 5)) >> 8, temp_v0_2 = (s32) (D_801E199C - (D_801DDC64 << 5)) >> 8, temp_v0 = (s32) (D_801E19A0 - (D_801DDC68 << 5)) >> 8, ((((temp_v0_3 * temp_v0_3) + (temp_v0_2 * temp_v0_2) + (temp_v0 * temp_v0)) < temp_t1) == 0)))) {
        D_801DDC60 = arg0 >> 5;
        D_801DDC64 = arg1 >> 5;
        D_801DDC68 = arg2 >> 5;
        D_801DDC6C.value = arg3;
        D_801EB8A0 = arg4;
        if (D_801EB9A4 > 0) {
            D_801EB9A4 = -D_801EB9A4;
        }
    }
}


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

s16 func_8000C2A4(s32, s32);                        /* extern */
extern s32 D_8009BBD8;
extern s32 D_8009BBDC;
extern s32 D_8009BBE0;
extern s32 D_8009BBE4;
extern s32 D_8009BBE8;
extern s32 D_8009BBEC;
extern s32 D_8009BBF0;
extern s32 D_8009BBF4;
extern s32 D_8009BBF8;
extern s16 D_8009BBFC;
extern s16 D_8009BBFE;
extern s16 D_8009BC00;
extern s16 D_8009BC04;
extern u16 D_8009BC06;

void func_80020E4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6) {
    D_8009BBD8 = arg0;
    D_8009BBF0 = arg0;
    D_8009BBDC = arg1;
    D_8009BBE0 = arg2;
    D_8009BBE4 = arg3;
    D_8009BBF4 = arg1;
    D_8009BBF8 = arg2;
    D_8009BBFC = 0;
    D_8009BBE8 = arg4;
    D_8009BBEC = arg5;
    D_8009BBFE = func_8000C2A4(arg3 - arg0, arg5 - arg2);
    D_8009BC00 = 0;
    D_8009BC04 = 2;
    D_8009BC06 = arg6;
}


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

extern char D_800881A0[];
extern s32 D_8009BBE4;
extern s32 D_8009BBEC;
extern s32 D_8009BBF0;
extern s32 D_8009BBF8;

void func_80020FDC(s16 arg0, s16 arg1) {
    D_8009BBF0 = D_8009BBE4 + ((s32) (*(s16 *)(D_800881A0 + ((arg0 & 0xFFF) * 2)) * arg1) >> 9);
    D_8009BBF8 = D_8009BBEC - ((s32) (*(s16 *)(D_800881A0 + (((arg0 + 0x400) & 0xFFF) * 2)) * arg1) >> 9);
}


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

M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8008ECB0;
extern M2C_UNK D_8008EE60;
extern M2C_UNK D_8008F260;
extern M2C_UNK func_80008154;

void func_800080C8(s32 arg0) {
    osCreateThread(&D_8008ECB0, 4, &func_80008154, arg0, 0x803FF000, 0xA);
    osCreatePiManager(0x96, &D_8008F260, &D_8008EE60, 0x100);
    osStartThread(&D_8008ECB0);
    osSetThreadPri(0, 0);
loop_1:
    goto loop_1;
}


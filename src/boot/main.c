#include "decompdecomp_sync_e631314279c1c2c19aef.h"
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

M2C_UNK func_80070F40();                            /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK mainThread;
extern M2C_UNK bootThreadEntry;

/* Entry point: runs the early hardware setup, then creates and starts the boot thread (bootThreadEntry) with its own stack. */ void main(s32 bootArg) {
    func_80070F40();
    osCreateThread(&mainThread, 3, &bootThreadEntry, bootArg, 0x803FD000, 0xA);
    osStartThread(&mainThread);
}


#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80079314 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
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

s32 osDisableInt();
s32 osRestoreInt();
s32 piWriteWord();
s32 func_800077F0();
extern s8 D_8008E080;
extern s8 D_8008E082;

/* Resets the cartridge interface with interrupts off: runs func_800077F0, clears two PI registers and sets two flags. */ void resetCartInterface(void) {
    s32 intState;

    intState = osDisableInt();
    func_800077F0();
    piWriteWord(0xB1FFFFF0, 0);
    piWriteWord(0xB1FFFFFC, 0);
    D_8008E080 = 1;
    *(u8 *)&D_8008E082 = 0xFF;
    osRestoreInt(intState);
}


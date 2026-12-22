#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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

extern void *perspScaleTable;
extern s32 gameState;

/* Fills perspScaleTable with 0x10000 / i for each index i, using 0xFFFF for the first two entries, and clears gameState. */ void initPerspScaleTable(void) {
    char *entry;
    s32 quotient;
    s32 divisor;

    gameState = 0;
    M2C_FIELD(perspScaleTable, u16 *, 0) = 0xFFFF;
    divisor = 2;
    entry = perspScaleTable + 4;
    M2C_FIELD(perspScaleTable, u16 *, 2) = 0xFFFF;
    do {
        quotient = 0x10000 / divisor;
        divisor += 1;
        *(s16 *)entry = (s16) quotient;
        entry += 2;
    } while (divisor < 0x2000);
}


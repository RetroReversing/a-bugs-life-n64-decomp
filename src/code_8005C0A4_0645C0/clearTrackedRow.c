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

extern char D_801D2374[];
extern struct { s16 value; } currentRowIndex;

/* If a row is tracked (1-based index), sets the first s16 of its 0x344-byte record to -60 and clears the tracked index. */ void clearTrackedRow(void) {
    if (currentRowIndex.value != 0) {
        s16 *temp;
        temp = (s16 *)(D_801D2374 + ((currentRowIndex.value - 1) * 0x344));
        *temp = -0x3C;
        currentRowIndex.value = 0;
    }
}


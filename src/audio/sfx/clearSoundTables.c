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

void resetSoundVoices();
extern s32 D_80092BC4;

/* Zeroes the 256-word sound table that ends at D_80092BC4, then resets the sound voices. */
void clearSoundTables(void) {
    char *entry;
    s32 remaining;

    remaining = 0xFF;
    entry = &D_80092BC4;
    do {
        *(s32 *)entry = 0;
        remaining -= 1;
        entry -= 4;
    } while (remaining >= 0);
    resetSoundVoices();
}


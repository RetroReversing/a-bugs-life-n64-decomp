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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u16 *volatile pageSpecTable;

/* Resets every page spec entry: clears its flag byte and marks its tag word invalid (0x80000000). The table starts with a u16 entry count and entries are 16 bytes each. */ void resetPageSpecEntries(void) {
    u8 __repair_frame[8];
    s32 i;
    char *entry;
    s32 temp;
    s32 temp2;
    s32 invalidTag;

    { unsigned long long phantom_wide = i; }
    {
    temp2 = (s32) *pageSpecTable;
    temp = temp2;
    entry = (void *)((s8 *) pageSpecTable);
    i = 0;
    }
    if (temp > 0) {
        invalidTag = 0x80000000;
        entry += 0x10;
        do {
            M2C_FIELD(entry, s32 *, -8) = invalidTag;
            M2C_FIELD(entry, s8 *, 0) = 0;
            i += 1;
            entry += 0x10;
        } while (i < (s32) *pageSpecTable);
    }
}


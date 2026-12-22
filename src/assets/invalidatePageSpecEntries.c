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

extern u16 *pageSpecTable[];

/* Walks the page spec entries (8 bytes each) and invalidates those whose first byte is not 0x14, by writing a marker word before the entry and clearing its first byte. */ void invalidatePageSpecEntries(void) {
    u8 __repair_frame[8];
    s32 index;
    u16 *entry;
    s32 count;
    s32 firstCount;
    s32 validKind;
    s32 invalidMarker;

    { long long phantom_wide = index; }
    {
    index = 0;
    firstCount = (s32) *pageSpecTable[0];
    count = firstCount;
    entry = (void *)((s8 *) pageSpecTable[0]);
    }
    if (count > 0) {
        validKind = 0x14;
        invalidMarker = 0x80000000;
        entry += 8;
        do {
            if (M2C_FIELD(entry, u8 *, 0) != validKind) {
                M2C_FIELD(entry, s32 *, -8) = invalidMarker;
                M2C_FIELD(entry, u8 *, 0) = 0U;
            }
            index += 1;
            entry += 8;
        } while (index < (s32) *pageSpecTable[0]);
    }
}


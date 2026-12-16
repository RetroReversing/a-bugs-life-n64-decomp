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

/* Clears the page spec entries whose id matches one of the four ids given: each match gets its 0x80000000 word set and its id byte zeroed. */
void clearPageSpecsById(s32 id0, s32 id1, s32 id2, s32 id3) {
    u8 __repair_frame[8];
    s32 var_t0;
    char *var_v1;
    u8 temp_v0;
    s32 temp;
    s32 temp2;
    s32 hi;

    { long long phantom_wide = id0; }
    {
    temp2 = (s32) *pageSpecTable;
    temp = temp2;
    var_v1 = (void *)((s8 *) pageSpecTable);
    var_t0 = 0;
    }
    if (temp > 0) {
        hi = 0x80000000;
        var_v1 += 0x10;
        do {
            temp_v0 = M2C_FIELD(var_v1, u8 *, 0);
            if ((temp_v0 == id0) || (temp_v0 == id1) || (temp_v0 == id2) || (temp_v0 == id3)) {
                M2C_FIELD(var_v1, s32 *, -8) = hi;
                M2C_FIELD(var_v1, u8 *, 0) = 0U;
            }
            var_t0 += 1;
            var_v1 += 0x10;
        } while (var_t0 < (s32) *pageSpecTable);
    }
}

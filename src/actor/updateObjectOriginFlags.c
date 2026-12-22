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

/* Sets flag 0x80 and clears flag 0x02 in the object's flags at +0x5C, then stores its +0x08 value offset by -0x4000 (rounded down to even) at +0x50. */ void updateObjectOriginFlags(void *obj) {
    M2C_FIELD(obj, u16 *, 0x5C) = (u16) ((M2C_FIELD(obj, u16 *, 0x5C) & 0xFFFD) | 0x80);
    M2C_FIELD(obj, s32 *, 0x50) = (s32) ((M2C_FIELD(obj, s32 *, 8) - 0x4000) & ~1);
}


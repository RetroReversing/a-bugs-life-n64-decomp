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

extern f64 D_80083970;

/* Reads one byte from stream, scales it to a float (1/64 steps) into obj's field at 0x6C, sets obj's field at 0x24 from the field at 0x70, and returns the next stream byte. */
void *func_80079EA4(void *obj, u8 *stream) {
    f32 scale;

    scale = (f32) ((f64) (f32) *stream * D_80083970);
    M2C_FIELD(obj, f32 *, 0x6C) = scale;
    M2C_FIELD(obj, f32 *, 0x24) = (f32) (M2C_FIELD(obj, f32 *, 0x70) * scale);
    return stream + 1;
}


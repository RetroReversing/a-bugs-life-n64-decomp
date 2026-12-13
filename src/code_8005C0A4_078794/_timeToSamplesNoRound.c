#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

extern f64 microsPerSecond;
extern f64 roundingBias;

/* Converts a time in microseconds to a sample count, using the sample rate in the object's field at 0x44; adds a half-sample bias so the result rounds to nearest. */
s32 _timeToSamplesNoRound(void *obj, s32 time) {
    return (s32) (f32) (((f64) ((f32) time * (f32) M2C_FIELD(obj, s32 *, 0x44)) / microsPerSecond) + roundingBias);
}


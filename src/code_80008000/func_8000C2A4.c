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

s32 atan2Angle16();                                /* extern */

/* Returns the heading from atan2Angle16 in 16-unit steps, as a signed 12-bit angle. */
s32 func_8000C2A4(void) {
    s32 angle;
    s32 rounded;
    s32 step;

    angle = atan2Angle16();
    rounded = angle + 0xF;
    if (rounded < 0) {
        rounded = angle + 0x1E;
    }
    step = rounded >> 4;
    if (step >= 0x800) {
        step -= 0x1000;
    }
    return step;
}


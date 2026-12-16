#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Converts value to a 0x80-based step with 0x10000 divided by a biased value, clamped at zero, and returns 0 when the divisor is zero. */ s32 computeClampedStep(s32 value) {
    s32 result;
    s32 quotient;
    s32 divisor;
    s32 adjusted;
    s32 biased;

    adjusted = value;
    if (adjusted < 0) {
        adjusted += 3;
    }
    biased = (adjusted >> 2) + 0x200;
    divisor = biased;
    if (divisor == 0) {
        result = 0;
    } else {
    int positiveMask;
    quotient = 0x80 - (0x10000 / divisor);
    positiveMask = -(quotient > 0);
        result = quotient & positiveMask;
    }
    return result;
}


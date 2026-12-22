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

/* Finds how many steps fit in budget, searching step sizes by halving; the cost of each block grows with the step size. */ s32 countStepsWithinBudget(s32 budget) {
    s32 stride;
    s32 sum;
    s32 term;
    s32 count;
    s32 blockCost;
    u32 step;

    term = 2;
    step = 0x8000;
    count = 1;
    sum = 1;
    do {
        blockCost = step * ((term + step) - 1);
        if (sum < (budget - blockCost)) {
            stride = step * 2;
            do {
                sum += blockCost;
                count += step;
                blockCost += stride;
                term += stride;
            } while (sum < (budget - blockCost));
            step = (u32) ((s32) (step + (step >> 0x1F)) >> 1);
        } else {
            step = (u32) ((s32) (step + (step >> 0x1F)) >> 1);
        }
    } while (step != 0);
    return count;
}


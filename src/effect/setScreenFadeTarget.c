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

extern s8 fadeLevelTarget;
extern s8 D_801D87D8;
extern s32 D_801E1788;
extern s8 fadeStep;
extern s8 D_801E1E61;

/* Stores new screen fade targets and step, but only while the fade lock D_801E1788 is clear. */ void setScreenFadeTarget(s8 level, s8 param1, s8 param2, s8 step) {
    if (D_801E1788 == 0) {
        fadeLevelTarget = level;
        D_801E1E61 = param1;
        D_801D87D8 = param2;
        fadeStep = step;
    }
}


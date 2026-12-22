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

s32 clearTrackedRow();
extern char activeObjectPool[];
extern struct { s32 value; } D_801E19F4;
extern s16 D_801E1A12;
extern s8 D_801E1A3B;

/* If a tracked object is set, clears its 0x1C/0x20/0x24 fields and flag bit 0x40 at 0x5C, then calls clearTrackedRow and resets the tracking globals. */ void resetTrackedObject(void) {
    void *obj;
    char *objPtr;

    loop_goto_1:
    {
 if (D_801E19F4.value > 0) {
        objPtr = D_801E19F4.value + activeObjectPool;
        obj = objPtr;
        M2C_FIELD(obj, s32 *, 0x1C) = 0;
        M2C_FIELD(obj, s32 *, 0x20) = 0;
        M2C_FIELD(obj, s32 *, 0x24) = 0;
        M2C_FIELD(obj, u16 *, 0x5C) &= 0xFFBF;
    }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    clearTrackedRow();
    D_801E1A12 = 0;
    D_801E19F4.value = 0;
    D_801E1A3B = 0;
}


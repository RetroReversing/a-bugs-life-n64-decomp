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

extern s32 D_800994D0;
extern s32 D_801DDE84;
extern s16 D_801E1A1A;
extern char objSlotRecords[];

/* Returns 1 + the animSlots index of the tracked object (0 if none), using the current track record and the record base. */ s32 findTrackedSlot(void) {
    s32 base;

    base = 0;
    if (D_801E1A1A < 0x100) {
        return base;
    }
    if (*(s16 *)(objSlotRecords + (D_800994D0 * 0x30)) >= 0x68) {
        base = D_801DDE84 - 1;
        return D_800994D0 - base;
    } else {
        return 0;
    }
}


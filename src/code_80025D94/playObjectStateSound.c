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

M2C_UNK playSoundEvent(M2C_UNK, void *);             /* extern */

/* Plays a sound for the object's child state: sound 0x26 at state 0 for types 0x16 and 0xA, and sound 0x1A at state 1. */ void playObjectStateSound(void *obj) {
    s16 objType;
    void *child;

    child = M2C_FIELD(obj, void **, 4);
    if (M2C_FIELD(child, s32 *, 0x44) == 0) {
        objType = M2C_FIELD(obj, s16 *, 0);
        if (((objType == 0x16) | (objType == 0xA)) != 0) {
            playSoundEvent(0x26, child + 4);
        }
    }
    if (M2C_FIELD(child, s32 *, 0x44) == 1) {
        playSoundEvent(0x1A, child + 4);
    }
}


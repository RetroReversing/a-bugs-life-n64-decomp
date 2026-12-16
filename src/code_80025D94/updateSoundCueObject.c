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

/* Object update callback for spawn type 29: plays sound 0x26 when mode is 1 or 0xA, unless the linked object's word at 0x44 is set. */ void updateSoundCueObject(void *obj) {
    s16 mode;
    void *linked;

    linked = M2C_FIELD(obj, void **, 4);
    if (M2C_FIELD(linked, s32 *, 0x44) == 0) {
        mode = M2C_FIELD(obj, s16 *, 0);
        if (((mode == 1) | (mode == 0xA)) != 0) {
            playSoundEvent(0x26, linked + 4);
        }
    }
}


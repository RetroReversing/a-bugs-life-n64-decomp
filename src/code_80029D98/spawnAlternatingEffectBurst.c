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
M2C_UNK spawnEffect(s32, s32, s32, s32, s32);     /* extern */

/* Spawns five effects at pos (x, y, z as s32 at 0, 4, 8), alternating effect types 9 and 10, then plays sound event 5 at pos. */ void spawnAlternatingEffectBurst(void *pos) {
    s32 effectType;
    s32 i;

    i = 0;
    do {
        effectType = i & 1;
        i += 1;
        spawnEffect(M2C_FIELD(pos, s32 *, 0), M2C_FIELD(pos, s32 *, 4), M2C_FIELD(pos, s32 *, 8), effectType + 9, 2);
    } while (i < 5);
    playSoundEvent(5, pos);
}


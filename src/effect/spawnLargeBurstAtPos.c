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

M2C_UNK playSoundEvent(M2C_UNK, void *);             /* extern */
M2C_UNK setLightSource(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK spawnEffect(s32, s32, s32, s32, s32);     /* extern */

/* Spawns twenty-four effects at pos (x, y, z at offsets 0, 4, 8), adds a light there and plays sound 0xD. */ void spawnLargeBurstAtPos(void *pos) {
    s32 temp_a3;
    s32 i;

    i = 0;
    do {
        spawnEffect(M2C_FIELD(pos, s32 *, 0), M2C_FIELD(pos, s32 *, 4), M2C_FIELD(pos, s32 *, 8), ((i & 1) | 0xC), 0xB);
        i += 1;
    } while (i < 0x18);
    setLightSource(M2C_FIELD(pos, s32 *, 0), M2C_FIELD(pos, s32 *, 4), M2C_FIELD(pos, s32 *, 8), 0x80C0, 0x1E);
    playSoundEvent(0xD, pos);
}


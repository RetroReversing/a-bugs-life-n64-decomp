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

M2C_UNK addSpriteParticle(s16, s16, s16, s16, s32, s32, s32); /* extern */

/* Adds a sprite particle at the given rectangle and RGB colour by forwarding to addSpriteParticle. */ void addSpriteParticleRectAlt(s16 x, s16 y, s16 w, s16 h, u8 r, u8 g, u8 b) {
    addSpriteParticle(x, y, w, h, (s32) r, (s32) g, (s32) b);
}


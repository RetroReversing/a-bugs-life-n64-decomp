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

extern char sinTable[];
extern s32 gOrbitCenterX;
extern s32 orbitCenterY;
extern s32 orbitX;
extern s32 orbitY;

/* Sets orbitX/orbitY to the point at the given angle and radius around gOrbitCenterX/orbitCenterY (sine table; cosine is the sine a quarter turn on). */ void updateOrbitPoint(s16 angle, s16 radius) {
    orbitX = gOrbitCenterX + ((s32) (*(s16 *)(sinTable + ((angle & 0xFFF) * 2)) * radius) >> 9);
    orbitY = orbitCenterY - ((s32) (*(s16 *)(sinTable + (((angle + 0x400) & 0xFFF) * 2)) * radius) >> 9);
}


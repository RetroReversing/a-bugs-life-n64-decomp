#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Partial candidate from function #910533067191 in project #212; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Projects point onto the plane with normal (fixed-point): out = point - (normal . point) * normal, written to out. */ void projectPointOntoPlane(void *normal, void *point, void *out) {
    s16 nx;
    s32 scale;
    s32 prodX;
    s32 px;
    s32 prodY;
    s32 dot;
    s32 prodZ;
    s32 offX;

    px = M2C_FIELD(point, s32 *, 0);
    nx = M2C_FIELD(normal, s16 *, 0);
    dot = (nx * -px) + (M2C_FIELD(normal, s16 *, 2) * -M2C_FIELD(point, s32 *, 4)) + (M2C_FIELD(normal, s16 *, 4) * -M2C_FIELD(point, s32 *, 8));
    if (dot < 0) {
        dot += 0x7FF;
    }
    scale = dot >> 0xB;
    prodX = nx * scale;
    offX = prodX >> 0x11;
    if (prodX < 0) {
        s32 temp;
        prodX += 0x1FFFF;
        temp = (s32) (prodX) >> 0x11;
        offX = temp;
    }
    M2C_FIELD(out, s32 *, 0) = (s32) (offX + px);
    prodY = M2C_FIELD(normal, s16 *, 2) * scale;
    if (prodY < 0) {
        prodY += 0x1FFFF;
    }
    M2C_FIELD(out, s32 *, 4) = (s32) ((prodY >> 0x11) + M2C_FIELD(point, s32 *, 4));
    prodZ = M2C_FIELD(normal, s16 *, 4) * scale;
    if (prodZ < 0) {
        prodZ += 0x1FFFF;
    }
    M2C_FIELD(out, s32 *, 8) = (s32) ((prodZ >> 0x11) + M2C_FIELD(point, s32 *, 8));
}


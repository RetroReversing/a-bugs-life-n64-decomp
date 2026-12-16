#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Partial candidate from function #910533067190 in project #212; rechecked locally. */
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

/* Removes the part of vel pointing into a surface with the given normal, writing the result to out; in-place use (out == vel) is allowed. */ void deflectVelocityAlongNormal(void *normal, void *vel, void *out) {
    s16 velX;
    s16 normalX;
    s32 scale;
    s32 product;
    s32 dot;
    s32 dx;
    s32 dy;
    s32 dz;

    velX = M2C_FIELD(vel, s16 *, 0);
    normalX = M2C_FIELD(normal, s16 *, 0);
    dot = (normalX * -velX) + (M2C_FIELD(normal, s16 *, 2) * -M2C_FIELD(vel, s16 *, 2)) + (M2C_FIELD(normal, s16 *, 4) * -M2C_FIELD(vel, s16 *, 4));
    if (dot < 0) {
        dot += 0x3FF;
    }
    scale = dot >> 0xA;
    product = normalX * scale;
    dx = product >> 0x11;
    if (product < 0) {
        s32 temp;
        product += 0x1FFFF;
        temp = (s32) (product) >> 0x11;
        dx = temp;
    }
    M2C_FIELD(out, s16 *, 0) = (s16) (velX + dx);
    dy = M2C_FIELD(normal, s16 *, 2) * scale;
    if (dy < 0) {
        dy += 0x1FFFF;
    }
    M2C_FIELD(out, s16 *, 2) = (s16) ((u16) M2C_FIELD(vel, s16 *, 2) + (dy >> 0x11));
    dz = M2C_FIELD(normal, s16 *, 4) * scale;
    if (dz < 0) {
        dz += 0x1FFFF;
    }
    M2C_FIELD(out, s16 *, 4) = (s16) ((u16) M2C_FIELD(vel, s16 *, 4) + (dz >> 0x11));
}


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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void projectPointOntoPlane(void *, void *, void *);  /* extern: matched callee, 3 args */
M2C_UNK reflectVelocityOffFace(void *, void *, void *);      /* extern */
s32 pointInFace(s32, s32, s32, s16, s32, s32, s32, s32, s32, void *); /* extern */

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x24];
} IndexedRow;
extern IndexedRow sceneObjects[];

/* Moves the offset vector out of the scene face plane (the face is taken from the scene object record) and returns whether the adjusted point lies inside the face. */ s32 collideWithSceneFace(void *arg0, void *arg1, M2C_UNK arg2, void *arg3) {
    s32 sp28[3];
    s16 temp_a2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_t1;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_s2;
    void *face;

    temp_s2 = M2C_FIELD(arg3, M2C_UNK **, 4);
    projectPointOntoPlane(temp_s2, arg2, arg2);
    reflectVelocityOffFace(temp_s2, arg0, arg0);
    temp_t1 = (M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(arg0, s16 *, 0)) - sceneObjects[M2C_FIELD(arg3, s32 *, 0)].m0;
    sp28[0] = temp_t1;
    temp_t0 = (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg0, s16 *, 2)) - sceneObjects[M2C_FIELD(arg3, s32 *, 0)].m4;
    sp28[1] = temp_t0;
    temp_a3 = (M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg0, s16 *, 4)) - sceneObjects[M2C_FIELD(arg3, s32 *, 0)].m8;
    sp28[2] = temp_a3;
    temp_a2 = M2C_FIELD(temp_s2, s16 *, 0);
    temp_a0 = (s32) ((temp_a2 * (temp_t1 - (M2C_FIELD(temp_s2, s16 *, 6) << 5))) + (M2C_FIELD(temp_s2, s16 *, 2) * (temp_t0 - (M2C_FIELD(temp_s2, s16 *, 8) << 5))) + (M2C_FIELD(temp_s2, s16 *, 4) * (temp_a3 - (M2C_FIELD(temp_s2, s16 *, 0xA) << 5)))) >> 0x10;
    sp28[0] = temp_t1 - ((s32) (temp_a2 * temp_a0) / 4096);
    sp28[1] = temp_t0 - ((s32) (M2C_FIELD(temp_s2, s16 *, 2) * temp_a0) / 4096);
    sp28[2] = temp_a3 - ((s32) (M2C_FIELD(temp_s2, s16 *, 4) * temp_a0) / 4096);
    temp_a0 = temp_a0 - 0x20;
    var_v1 = M2C_FIELD(temp_s2, s16 *, 0) * temp_a0;
    if (var_v1 < 0) {
        var_v1 += 0xFFF;
    }
    face = temp_s2;
    M2C_FIELD(arg0, s16 *, 0) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0) - (var_v1 >> 0xC));
    var_v1_2 = M2C_FIELD(face, s16 *, 2) * temp_a0;
    if (var_v1_2 < 0) {
        var_v1_2 += 0xFFF;
    }
    M2C_FIELD(arg0, s16 *, 2) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 2) - (var_v1_2 >> 0xC));
    var_v1_3 = M2C_FIELD(face, s16 *, 4) * temp_a0;
    if (var_v1_3 < 0) {
        var_v1_3 += 0xFFF;
    }
    M2C_FIELD(arg0, s16 *, 4) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 4) - (var_v1_3 >> 0xC));
    return (pointInFace((sp28[0] >> 5) - M2C_FIELD(face, s16 *, 6), (sp28[1] >> 5) - M2C_FIELD(face, s16 *, 8), (sp28[2] >> 5) - M2C_FIELD(face, s16 *, 0xA), M2C_FIELD(face, s16 *, 0xC), (s32) M2C_FIELD(face, s16 *, 0xE), (s32) M2C_FIELD(face, s16 *, 0x10), (s32) M2C_FIELD(face, s16 *, 0x12), (s32) M2C_FIELD(face, s16 *, 0x14), (s32) M2C_FIELD(face, s16 *, 0x16), face) << 0x10) != 0;
}


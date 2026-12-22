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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void guRotate(void *, f32, f32, f32, f32); /* matched callee */
M2C_UNK guMtxCatL(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern f64 D_80082920;
extern f64 D_80082928;
extern f32 D_80082930;

/* Builds a combined rotation matrix from three angles (4096 units per turn, converted to degrees): rotates around X, Y and Z and multiplies them into outMtx. */ /* Builds a combined rotation matrix from three angles (in 4096-units-per-turn, converted to radians): rotates around X, Y and Z and multiplies them into outMtx. */ void buildEulerMatrix(s16 angleX, s16 angleY, s16 angleZ, M2C_UNK *outMtx) {
    struct { u8 sp18[0x40]; u8 sp58[0x40]; u8 sp98[0x40]; u8 spD8[0x40]; } repair_stack_record;
    f32 radX;
    f32 radY;
    f32 radZ;
    f32 one;

    radX = (f32) (((f64) (f32) angleX * D_80082920) / D_80082928);
    radY = (f32) (((f64) (f32) angleY * D_80082920) / D_80082928);
    radZ = (f32) (((f64) (f32) angleZ * D_80082920) / D_80082928);
    one = D_80082930;
    guRotate(repair_stack_record.sp18, radX, one, 0.0f, 0.0f);
    { { { guRotate(repair_stack_record.sp58, radY, 0.0f, one, 0.0f); } } }
    guRotate(repair_stack_record.sp98, radZ, 0.0f, 0.0f, one);
    guMtxCatL(repair_stack_record.sp98, repair_stack_record.sp58, repair_stack_record.spD8);
    guMtxCatL(repair_stack_record.spD8, repair_stack_record.sp18, outMtx);
}



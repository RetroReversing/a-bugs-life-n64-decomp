#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

/* Moves the s32 point pos along the s16 direction dir, using the dot product of dir with -pos for the step, and writes the result to out. out may alias pos. */
void slidePointAlongDir(void *dir, void *pos, void *out) {
    s16 dirX;
    s32 temp_a3;
    s32 temp_lo;
    s32 temp_t3;
    s32 var_v0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a0;

    temp_t3 = M2C_FIELD(pos, s32 *, 0);
    dirX = M2C_FIELD(dir, s16 *, 0);
    var_a1 = (dirX * -temp_t3) + (M2C_FIELD(dir, s16 *, 2) * -M2C_FIELD(pos, s32 *, 4)) + (M2C_FIELD(dir, s16 *, 4) * -M2C_FIELD(pos, s32 *, 8));
    if (var_a1 < 0) {
        var_a1 += 0x3FF;
    }
    temp_a3 = var_a1 >> 0xA;
    temp_lo = dirX * temp_a3;
    var_v0 = temp_lo >> 0x11;
    if (temp_lo < 0) {
        s32 temp;
        temp_lo += 0x1FFFF;
        temp = (s32) (temp_lo) >> 0x11;
        var_v0 = temp;
    }
    M2C_FIELD(out, s32 *, 0) = (s32) (var_v0 + temp_t3);
    var_a0 = M2C_FIELD(dir, s16 *, 2) * temp_a3;
    if (var_a0 < 0) {
        var_a0 += 0x1FFFF;
    }
    M2C_FIELD(out, s32 *, 4) = (s32) ((var_a0 >> 0x11) + M2C_FIELD(pos, s32 *, 4));
    var_a1_2 = M2C_FIELD(dir, s16 *, 4) * temp_a3;
    if (var_a1_2 < 0) {
        var_a1_2 += 0x1FFFF;
    }
    M2C_FIELD(out, s32 *, 8) = (s32) ((var_a1_2 >> 0x11) + M2C_FIELD(pos, s32 *, 8));
}

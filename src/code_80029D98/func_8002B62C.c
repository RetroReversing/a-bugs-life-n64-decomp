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

M2C_UNK func_8001902C(M2C_UNK, void *);             /* extern */
M2C_UNK func_80019BFC(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_8002D058(s32, s32, s32, s32, s32);     /* extern */
extern u8 D_80087C88[];
extern M2C_UNK D_80087C98;
extern u8 *D_801BE0DC;

void func_8002B62C(void *arg0) {
    s32 temp_a3;
    s32 temp_s3;
    s32 var_s0;
    u8 *temp_v0;
    u8 temp_s2;
    u8 *temp;

    temp_v0 = D_801BE0DC;
    temp = temp_v0 + 1;
    D_801BE0DC = temp;
    var_s0 = 0;
    temp_s3 = *temp_v0 & 0xF;
    temp_s2 = *(D_80087C88 + temp_s3);
    do {
        func_8002D058(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s16 *, 0x66), M2C_FIELD(arg0, s32 *, 0xC), (temp_s2 + (var_s0 & 1)), 5);
        var_s0 += 1;
    } while (var_s0 < 0x10);
    func_8001902C(4, arg0 + 4);
    func_80019BFC(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), *(s32 *)((u8 *)&D_80087C98 + (temp_s3 * 4)), 0x14);
}


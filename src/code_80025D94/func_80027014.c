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

s32 func_8000C2A4();
s32 func_8001902C();
s32 func_8002D2F0();
extern char D_800881A0[];
extern u8 *D_801BE0DC;
extern s32 D_801E1998;
extern s32 D_801E19A0;

void func_80027014(void *arg0) {
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_v1;
    u8 *temp_v1_2;
    u8 temp_v0;
    void *temp_s0;
    void *temp_v1;

    temp_s0 = M2C_FIELD(arg0, void **, 4);
    if ((M2C_FIELD(temp_s0, s16 *, 0x4A) == 0) && ((temp_v1 = M2C_FIELD(temp_s0, void **, 0x80), temp_v0 = M2C_FIELD(temp_v1, u8 *, 0xF), (temp_v0 == 0)) || (M2C_FIELD(temp_v1, u8 *, 0xF) = (u8) (temp_v0 - 1), (M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x80), u8 *, 0xF) == 0)))) {
        temp_v1_2 = D_801BE0DC;
        D_801BE0DC = temp_v1_2 + 1;
        M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x80), u8 *, 0xF) = (u8) ((*temp_v1_2 & 0x3F) + 0x28);
        temp_s1 = M2C_FIELD(temp_s0, s32 *, 4);
        temp_s3 = M2C_FIELD(temp_s0, s32 *, 0xC);
        temp_s2 = M2C_FIELD(temp_s0, s32 *, 8) - 0x4000;
        var_v1 = (func_8000C2A4((s32) (temp_s1 - D_801E1998) >> 8, (s32) (temp_s3 - D_801E19A0) >> 8) - 0x800) & 0xFFF;
        if ((((var_v1 - (M2C_FIELD(temp_s0, s32 *, 0x14))) + 0x100) & 0xFFF) >= 0x201) {
            var_v1 = (M2C_FIELD(temp_s0, s32 *, 0x14));
        }
        func_8002D2F0(temp_s1, temp_s2, temp_s3, (s32) (*(u16 *)(D_800881A0 + (var_v1 * 2)) << 0x10) >> 0x13, -0x100, (s32) (*(u16 *)(D_800881A0 + (((var_v1 + 0x400) & 0xFFF) * 2)) << 0x10) >> 0x13, 0x10, 0x7A);
        func_8001902C(0x19, temp_s0 + 4);
    }
}


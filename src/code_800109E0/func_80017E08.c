#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

f32 func_80017D7C();
s32 setVoiceParamByOwner();
s32 setVoiceChannelsByOwner();
s32 setVoiceGroupVolume(s32, f32);                    /* extern */
extern char D_800927C8[];

void func_80017E08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    char *__base_D_800927C8;
    f32 temp_fs0;
    s32 *temp_s0;
    s32 temp_s1;
    s32 var_s1;
    s32 var_s2;
    s32 temp;

    var_s2 = arg1;
    if (var_s2 < arg2) {
        var_s2 = arg2;
    }
    temp_s1 = ((s32) (arg2 - arg1) / 2) + 0x80;
    var_s1 = temp_s1;
    var_s1 &= (((s32) ~temp_s1 >> 0x1F));
    if (var_s1 >= 0x100) {
        var_s1 = 0xFF;
    }
    temp = (((arg0 - 1) & 0xF) << 7) + 0x100;
    temp_fs0 = func_80017D7C(arg3 - temp);
    __base_D_800927C8 = D_800927C8;
    temp_s0 = (arg0 * 4) + __base_D_800927C8;
    setVoiceParamByOwner(*temp_s0, var_s2);
    setVoiceChannelsByOwner(*temp_s0, var_s1);
    setVoiceGroupVolume(*temp_s0, temp_fs0);
}


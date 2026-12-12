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

f32 func_80017D7C(s32);                             /* extern */
s32 playVoiceClip(s32, s32, s32, s32, s32);         /* extern */
s32 countVoiceChannels(s32);                             /* extern */
s32 setVoiceGroupVolume(s32, f32);                    /* extern */
s32 func_8007AE00(s32);                         /* extern */
extern s32 D_80084B44;
extern s32 D_800927C8;
extern s32 D_801D2364;

s32 func_80017EDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 unused_parameter, s32 arg5) {
    int arg2_flag;
    s32 sp1C;
    f32 var_fs0;
    s32 *temp_s1;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s6;
    s32 temp;

    sp1C = arg3;
    if (arg0 < 0) {
        var_fs0 = 0.0f;
        var_s4 = ~arg0;
        goto block_4;
    }
    if (arg0 >= 0x20) {
        return -1;
    }
    var_s4 = *(s32 *)((u8 *)&D_80084B44 + (arg0 * 4));
    temp = (((arg0 - 1) & 0xF) << 7) + 0x100;
    var_fs0 = func_80017D7C(arg5 - temp);
block_4:
    if (var_s4 != -1) {
        func_8007AE00(D_801D2364);
        if (var_s4 < 0x1B) {
            var_s3 = -1;
            var_s2 = 0;
            var_s6 = var_s4 * 8;
            do {
                var_s0 = var_s6 + var_s2;
                temp_s1 = (var_s0 + (var_s0 * 3)) + (u8 *)&D_800927C8;
                temp_a0 = *temp_s1;
                if (temp_a0 != 0) {
                    if (countVoiceChannels(temp_a0) == 0) {
                        *temp_s1 = 0;
                        var_s3 = var_s0;
                    }
                } else {
                    var_s3 = var_s0;
                }
                var_s2 += 1;
            } while ((var_s2 < 8) & (~var_s3 == 0));
        } else {
            var_s3 = var_s4 + 0xE7;
        }
        var_a1 = arg1;
        if (var_s3 == -1) {
            { return -1; }
        }
        do { arg2_flag = var_a1 < arg2; } while (0);
        if (arg2_flag) {
            var_a1 = arg2;
        }
        var_a2 = ((s32) (arg2 - arg1) / 2) + 0x80; if (var_a2 < 0) { var_a2 = 0; }
        if (var_a2 >= 0x100) {
            var_a2 = 0xFF;
        }
        temp_v0 = playVoiceClip(var_s4, var_a1, var_a2, sp1C, -1);
        *(s32 *)((u8 *)&D_800927C8 + (var_s3 * 4)) = temp_v0;
        setVoiceGroupVolume(temp_v0, var_fs0);
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_s3;
    }
    return var_s3;
}


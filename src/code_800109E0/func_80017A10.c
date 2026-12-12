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

s32 func_800304B8();
s32 setVoiceChannelsForOwner();
extern s32 D_80084B20;
extern s32 D_80084B40;
extern s32 D_800927C8;
extern s32 D_801C22F0;

void func_80017A10(void) {
    char *var_s0;
    s32 temp_a0;
    s32 var_s1;

    if (D_80084B40 == 0) {
        var_s1 = 0;
        var_s0 = &D_800927C8;
        do {
            temp_a0 = *(s32 *)var_s0;
            if (temp_a0 != 0) {
                setVoiceChannelsForOwner(temp_a0, 3);
                *(s32 *)var_s0 = 0;
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < 0x13C);
        func_800304B8();
        if (D_80084B20 != 0) {
            setVoiceChannelsForOwner(D_80084B20, 3);
            D_801C22F0 = -0x20;
            D_80084B40 = 0x10;
        }
    }
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_80091914;
extern void *D_8009191C;

typedef struct {
    s32 m0;
    char pad4[0x40];
    s32 m44;
} Rec_func_8007CB90_var_v1;

void func_8007CB90(s32 arg0, s32 arg1, s32 arg2) {
    u8 __repair_frame[8];
    s32 var_a3;
    void *var_v1;

    var_v1 = D_8009191C;
    var_a3 = 0;
    if (D_80091914 > 0) {
        do {
            var_a3 += 1;
            if ((((Rec_func_8007CB90_var_v1 *) var_v1)->m44) == arg0) {
                (((Rec_func_8007CB90_var_v1 *) var_v1)->m0) = (s32) (((((Rec_func_8007CB90_var_v1 *) var_v1)->m0) & arg1) | arg2);
            }
            var_v1 += 0x13C;
        } while (var_a3 < D_80091914);
    }
}


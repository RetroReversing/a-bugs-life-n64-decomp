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

M2C_UNK func_8000C684(s32, M2C_UNK);                /* extern */
M2C_UNK func_8000C68C(M2C_UNK);                     /* extern */
M2C_UNK func_800113D4();                            /* extern */
M2C_UNK func_8001CAEC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8001CB24();                            /* extern */
M2C_UNK func_8002F9E8(s32);                         /* extern */
M2C_UNK func_8003BC44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8003BEB8();                            /* extern */
M2C_UNK func_80064380();                            /* extern */
extern s16 D_8009BFF0;
extern s16 D_801D87CA;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;

void func_80065364(void) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;

    func_80064380();
    func_8000C68C(2);
    var_s0 = 0x12C;
    var_s1 = 0;
    var_s3 = 0xF0;
    if (D_801DCFE4 >= 0) {
        var_a0 = D_801DCFE8 + 1;
        func_8002F9E8(var_a0);
    } else {
        var_a0 = 0x11;
        func_8002F9E8(var_a0);
    }
    if (var_s0 != 0) {
        do {
            func_800113D4();
            func_8001CB24();
            func_8000C684(var_s1, -8);
            var_s1 += 1;
            func_8003BC44(0, 0, 0x38, 0);
            func_8003BEB8();
            var_s0 -= var_s0 > 0;
            do { if (var_s0 == 0x17) {
                func_8001CAEC(0, 0, 0, 6);
            } } while (0);
join_0:
            if ((D_801D87CA & 0xF000) && (!(D_8009BFF0 & 0xF000) & (var_s0 < var_s3)) && (var_s0 >= 0x18)) {
                var_s0 = 0x18;
            }
        } while (var_s0 != 0);
    }
}


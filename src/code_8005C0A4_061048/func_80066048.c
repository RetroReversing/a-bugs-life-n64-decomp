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

M2C_UNK func_8000C68C(M2C_UNK);                     /* extern */
M2C_UNK func_800113D4();                            /* extern */
M2C_UNK func_8001CAEC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8001CB24();                            /* extern */
M2C_UNK func_8002F9E8(s32);                         /* extern */
M2C_UNK func_8003BEB8();                            /* extern */
M2C_UNK func_80064380();                            /* extern */
extern u16 D_801D87CA;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s32 D_801DD000;
extern s32 D_801EA24C;

s32 func_80066048(void) {
    s32 var_a0;
    s32 var_s0;
    int temp;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    func_80064380();
    func_8000C68C(0);
    var_s0 = 0;
    if (D_801DCFE4 < 0) {
        goto block_2;
    }
    var_a0 = D_801DCFE8; var_a0 += 3;
    goto block_3;
block_2:
    var_a0 = 0x13;
block_3:
    func_8002F9E8(var_a0);
    goto loop_12;
block_4:
    func_800113D4();
    func_8001CB24();
    if (D_801EA24C <= 0) {
        goto block_6;
    }
    D_801EA24C -= 1;
block_6:
    var_s0 += 1;
    func_8003BEB8();
    if (!(D_801D87CA & 1)) {
        goto block_9;
    }
    temp = (D_801DD000 == 0) & (var_s0 >= 0x3D);
    if (!temp) {
        goto block_9;
    }
    D_801DD000 = 2;
    D_801EA24C = 0x17;
    func_8001CAEC(0, 0, 0, 6);
block_9:
    if (var_s0 != 0x12C) {
        goto loop_12;
    }
    if (D_801DD000 != 0) {
        goto block_13;
    }
    D_801DD000 = 1;
    D_801EA24C = 0x17;
    func_8001CAEC(0, 0, 0, 6);
loop_12:
    if (D_801DD000 == 0) {
        goto block_4;
    }
block_13:
    if (D_801EA24C != 0) {
        goto block_4;
    }
    return D_801DD000 - 1;
}


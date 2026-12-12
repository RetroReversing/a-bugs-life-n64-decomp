#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533066911 in project #212; rechecked locally. */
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

s32 osPfsFreeBlocks(void *, s32 *); /* matched callee */
M2C_UNK func_800145B8();                            /* extern */
M2C_UNK func_80014650();                            /* extern */
s32 func_800148EC();                                /* extern */
s32 osPfsInitPak(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK osPfsNumFiles(M2C_UNK *, s32 *, s32 *);     /* extern */
extern s32 D_800846D0;
extern M2C_UNK D_8008F2C8;
extern s32 D_801C1BB8;
extern M2C_UNK D_801EA2C0;

s32 func_80014498(void) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_v0;

    func_800145B8();
    var_s0 = -1;
    if (osPfsInitPak(&D_801EA2C0, &D_8008F2C8, 0) == 0) {
        temp_v0 = osPfsFreeBlocks(&D_8008F2C8, &sp10);
        D_800846D0 = temp_v0;
        if (temp_v0 == 2) {
            D_801C1BB8 = 1;
        }
        if (temp_v0 == 0) {
            osPfsNumFiles(&D_8008F2C8, &sp14, &sp18);
            var_v0 = sp10 + 0xFF;
            if (var_v0 < 0) {
                var_v0 = sp10 + 0x1FE;
            }
            temp_v0_2 = var_v0 >> 8;
            sp10 = temp_v0_2;
            if ((temp_v0_2 < 0xC) || (var_s0 = 0, ((sp18 < sp14) == 0))) {
                var_s0 = ~1;
                var_s0 &= -(func_800148EC() != 0);
            }
        }
    }
    func_80014650();
    return var_s0;
}


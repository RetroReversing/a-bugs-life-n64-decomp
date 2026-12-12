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

s32 countVoiceChannels();
extern s32 D_8008A624;
extern s32 D_8008A628;
extern s32 D_8008A62C;
extern s32 D_8008A630;
extern char D_800927C8[];
extern s32 D_80099348;
extern u8 D_801DCE53;
extern s32 D_801ECDF4;

s32 func_800305E4(void) {
    s16 var_v0;

    if ((D_8008A630 != 0) && (D_80099348 != -1) && (countVoiceChannels(*(s32 *)(D_800927C8 + (D_80099348 * 4))) == 0)) {
        if ((D_8008A62C == D_8008A624) && (D_801DCE53 == 0) && ((D_801ECDF4 != 0x11) || (D_8008A630 <= 0))) {
            D_8008A62C = 0;
            D_8008A624 = 0;
            D_8008A628 = 0x10000;
        }
        D_8008A630 = 0;
    }
    if (D_8008A62C != 0 || D_8008A624 != 0) { return 1; }
    return 0;
}


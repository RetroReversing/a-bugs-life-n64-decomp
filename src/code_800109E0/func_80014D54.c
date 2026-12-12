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

void func_800145B8(void); /* matched callee */
void func_80014650(void); /* matched callee */
s32 osPfsFreeBlocks(void *, s32 *); /* matched callee */
s32 osPfsFileState(M2C_UNK *, s32, M2C_UNK *);      /* extern */
s32 osPfsNumFiles(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8008F2C8;
extern s32 D_801BEB4C;
extern s32 D_801C1BB8;
extern M2C_UNK D_801D2160;
extern M2C_UNK D_801D2164;
extern M2C_UNK D_801D2168;

void func_80014D54(void) {
    M2C_UNK sp10; M2C_UNK sp14;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    func_800145B8();
    if (osPfsFreeBlocks(&D_8008F2C8, &D_801BEB4C) == 2) {
        D_801C1BB8 = 1;
    }
    temp_v0 = osPfsNumFiles(&D_8008F2C8, &sp10, &sp14);
    if (temp_v0 == 2) {
        D_801C1BB8 = 1;
    }
    if (temp_v0 == 0) {
      M2C_UNK *var_s2;
        s32 two, one;
        var_s1 = 0;
        two = 2;
        one = 1;
        var_s2 = &D_801D2160;
        do {
            temp_v0 = osPfsFileState(&D_8008F2C8, var_s1, var_s2);
            if (temp_v0 == two) {
                D_801C1BB8 = one;
            }
            (s8 *)var_s2 += 0x20;
            if (temp_v0 != 0) {
                *((M2C_UNK *)((s8 *)&D_801D2160 + (var_s1 << 5))) = 0;
                *((M2C_UNK *)((s8 *)&D_801D2164 + (var_s1 << 5))) = 0;
                *((s16 *)((s8 *)&D_801D2168 + (var_s1 << 5))) = 0;
            }
            var_s1 += 1;
        } while (var_s1 < 0x10);
    }
    func_80014650();
}


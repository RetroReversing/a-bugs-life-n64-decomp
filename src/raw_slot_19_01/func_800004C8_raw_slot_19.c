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

M2C_UNK func_80060384(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_8009B80C;
extern s32 D_801C43F0;
extern s32 D_801DDC8C[];
extern s32 D_801DDC94;
extern s32 D_801E0424;
extern s32 D_801E0634;

void func_800004C8_raw_slot_19(void) {
    s32 temp;
    D_801E0634 = D_8009B80C;
    temp = D_801DDC8C[0];
    D_801E0424 = temp;
    func_80060384(D_801DDC8C[0], 0x28, 0x10, -1, 0x1000);
    D_801E0424 = D_801DDC94;
    { const s32 *D_801DDC94_ptr = &D_801DDC94; func_80060384(*D_801DDC94_ptr, 0, 0, 0x909090FF, -1); }
    D_801E0424 = D_801C43F0;
    func_80060384(D_801C43F0, 0, 0, 0xFF, -1);
}


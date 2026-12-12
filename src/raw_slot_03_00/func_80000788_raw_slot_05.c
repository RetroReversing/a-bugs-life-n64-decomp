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

s32 func_8000C2A4(s32, s32); /* matched callee */
s32 func_8001902C(s32, void *);             /* extern */
s32 func_8002D058(s32, s32, s32, s32, s32);     /* extern */
extern s32 func_80001674_raw_slot_20;
extern s32 D_801E1998;
extern s32 D_801E19A0;

void func_80000788_raw_slot_05(void *arg0) {
    s16 *temp_v1;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s2;

    var_s0 = 0;
    (*(s32 *)((s8 *)arg0 + 0x14)) = (s32) (func_8000C2A4((D_801E1998 - (*(s32 *)((s8 *)arg0 + 0x28))) >> 5, (D_801E19A0 - (*(s32 *)((s8 *)arg0 + 0x30))) >> 5) & 0xFFF);
    (*(s32 *)((s8 *)arg0 + 0x50)) = (s32) ((*(s32 *)((s8 *)arg0 + 8)) | 1);
    temp_v1 = (void *)(((*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x80)) + 0xF)) * 2)); temp_v1 = (void *)((char *)temp_v1 + (s32)((&func_80001674_raw_slot_20 + 0xe3)));
    if (*temp_v1 == 0) {
        *temp_v1 = 1;
        var_s2 = 0;
        (*(u16 *)((s8 *)arg0 + 0x6A)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x6A)) + 0x960);
        do {
            func_8002D058((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), (*(s32 *)((s8 *)arg0 + 0xC)), var_s0 + 0x15, 0xC);
            var_s0 += 1;
            var_s0 &= -(var_s0 < 3);
            var_s2 += 1;
        } while (var_s2 < 8);
        (*(s32 *)((s8 *)arg0 + 0x20)) = -0x400;
        func_8001902C(0x66, arg0 + 4);
    }
}


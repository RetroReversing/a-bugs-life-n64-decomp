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

extern s8 D_80088090;
extern u16 *D_801C4A7C[];
extern void *D_801DDE90;

typedef struct {
    void *m0;
} Rec_func_8001A88C___fence_var_a1;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_func_8001A88C_var_a1_2;

void func_8001A88C(s32 *arg0) {
int __repair_literal;

    s16 *var_t0;
    s16 *var_t1;
    s16 *var_t2;
    s16 *var_t3;
    s16 *var_t4;
    s32 var_v0;
    s32 *var_a0;
    s32 temp_v0;
    s32 var_a3;
    
    u16 *var_a1_2;
    u8 temp_v0_2;
    u8 temp_v1;
    void **var_a1;
    void **var_a2;
    s8 *temp;
    s32 temp2;

    var_t0 = &D_80088090;
    temp = &D_80088090 + 0xC;
    var_t4 = temp;
    var_t3 = &D_80088090 + 0x1C;
    var_t2 = &D_80088090 + 0x2C;
    var_t1 = &D_80088090 + 0x3C;
    var_a2 = &D_801DDE90;
    *arg0 = 5;
    var_a0 = (s32 *) ((s8 *) arg0 + 4);
    var_a3 = 0;
    var_a1 = (void **)((u8 *)&D_801DDE90 + 0x80);
    do {
        if ((*var_a2 == (void *)0xB) && ((temp_v0 = M2C_FIELD(var_a1, s32 *, -0x40), (((temp_v0 == 1) | (temp_v0 == 4)) != 0)) || (M2C_FIELD(var_a1, u16 *, -0x24) & 0x100))) {
            { void **__fence_var_a1; do { __fence_var_a1 = var_a1; } while (0); temp_v1 = M2C_FIELD((((Rec_func_8001A88C___fence_var_a1 *) __fence_var_a1)->m0), u8 *, 0xF); }
__repair_literal = 4;

            *var_a0 = (s32) *(s16 *)(((((temp_v1 & 0xF) * __repair_literal) + (temp_v1 >> 4)) * 4) + (&D_80088090 - 4));
            /*__repair_update_run*/do { (s8 *)var_a0 += 4;
        var_a1 += 33; } while (0); } else { var_a1 += 33; }
        var_a3 += 1;
        var_a2 += 33;
    } while (var_a3 < 0x40);
    var_a3 = 0;
    var_a1_2 = D_801C4A7C[0] + 2;
    if (var_a3 < *D_801C4A7C[0]) {
        do {
            temp_v0_2 = (((Rec_func_8001A88C_var_a1_2 *) var_a1_2)->mC);
            switch (temp_v0_2) {
            case 41:
                var_v0 = *var_t0;
                (s8 *)var_t0 += 4;
                *var_a0 = (s32) var_v0;
                (s8 *)var_a0 += 4;
                break;
            case 42:
                var_v0 = *var_t4;
                (s8 *)var_t4 += 4;
                *var_a0 = (s32) var_v0;
                (s8 *)var_a0 += 4;
                break;
            case 43:
                var_v0 = *var_t3;
                (s8 *)var_t3 += 4;
                *var_a0 = (s32) var_v0;
                (s8 *)var_a0 += 4;
                break;
            case 44:
                var_v0 = *var_t2;
                (s8 *)var_t2 += 4;
                *var_a0 = (s32) var_v0;
                (s8 *)var_a0 += 4;
                break;
            case 45:
                var_v0 = *var_t1;
                (s8 *)var_t1 += 4;
                *var_a0 = (s32) var_v0;
                (s8 *)var_a0 += 4;
                break;
            }
            var_a3 += 1;
            var_a1_2 += 8;
        } while (var_a3 < (s32) *D_801C4A7C[0]);
    }
    *var_a0 = -1;
}


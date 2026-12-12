#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80000400_raw_slot_05 (matched), with its names changed by decompdecomp */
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

s32 func_8000ECEC();
extern void *D_801C46A0;
extern s32 D_801C489C;
extern s32 D_80000A5C;

void func_80000400_raw_slot_16(void) {
    char *var_v0;
    s32 var_a1;
    
    void **var_a0;
    void **var_a3;
    void *temp_t0;
    void *temp_v1;
    void *var_a2;

    /*__repair_loop_weight*/do { var_a1 = 0x7F; } while (0);
    var_v0 = &D_801C489C;
    do {
        *(s32 *)var_v0 = 0;
        do { var_a1 -= 1; } while (0);
        var_v0 -= 4;
    } while (var_a1 >= 0);
    var_a3 = &D_801C46A0;
    var_a2 = (void *)(&D_80000A5C); var_a2 = (void *)((char *)var_a2 + (s32)(0x230));
    temp_t0 = var_a2 + 0xC0;
    __repair_rows: {
        M2C_FIELD(var_a3, s32 **, 0) = M2C_FIELD(var_a2, s32 **, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, const s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, const s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, const s32 *, 0xC);
        do { var_a2 += 0x10; } while (0);
        do { var_a3 += 4; } while (0);
    }
if (var_a2 != temp_t0) goto __repair_rows;
    M2C_FIELD(var_a3, s32 **, 0) = M2C_FIELD(var_a2, s32 **, 0);
    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, const s32 *, 4);
    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, const s32 *, 8);
    do { var_a1 = 0; } while (0);
    var_a0 = &D_801C46A0;
    do {
        temp_v1 = *var_a0;
        do { var_a1 += 1; } while (0);
        if (temp_v1 != NULL) {
            M2C_FIELD(temp_v1, u16 *, 4) = (u16) M2C_FIELD(temp_v1, const u16 *, 0);
            M2C_FIELD(*var_a0, s16 *, 6) = 0;
        }
        do { var_a0 += 1; } while (0);
    } while (var_a1 < 0x80);
    func_8000ECEC(var_a0, var_a1, var_a2, var_a3);
}


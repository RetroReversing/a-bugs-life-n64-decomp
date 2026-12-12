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

extern s32 *D_801BE5E8;

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    u16 m6;
    char pad8[0x8];
} IndexedRow;
extern IndexedRow D_801BE150[];

void func_8000C584(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_t0_2;
    s32 var_a1;
    s32 var_a3;
    s32 var_v1;
    void *temp_t0;

    temp_t0 = M2C_FIELD(&D_801BE5E8[arg0], void **, 4);
    if ((temp_t0 != NULL) && (*D_801BE5E8 >= arg0)) {
        if (((arg1 == 0) & (arg2 == 0)) && (arg3 == 0)) {
            M2C_FIELD(temp_t0, s16 *, 0xE) = 0;
            return;
        }
        temp_t0_2 = (s32 *) (arg0 * 4 + (s32) D_801BE5E8);
        M2C_FIELD(M2C_FIELD(temp_t0_2, void **, 4), u16 *, 0xE) = (u16) D_801BE150[arg0].m6;
        var_a1 = D_801BE150[arg0].m0 * arg1;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_t0_2, void **, 4), void **, 0x10), s16 *, 0x12) = (s16) (var_a1 / 0x1000);
        var_v1 = D_801BE150[arg0].m2 * arg2;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_t0_2, void **, 4), void **, 0x10), s16 *, 0x14) = (s16) (var_v1 / 0x1000);
        var_a3 = D_801BE150[arg0].m4 * arg3;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_t0_2, void **, 4), void **, 0x10), s16 *, 0x16) = (s16) (var_a3 / 0x1000);
    }
}


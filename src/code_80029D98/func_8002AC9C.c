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

s32 func_8000C2A4();          /* extern */
M2C_UNK func_8002D514(s32, s32, s32, M2C_UNK, void *, s32, s32, s32); /* extern */
extern void *D_8009B6F0;

void func_8002AC9C(void *arg0, s32 arg1, void **arg2) {
    void **__base_D_8009B6F0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 var_a3;
    u16 temp_v1;
    void **var_a2;
    void *var_a1;
    void *var_s1;

    var_a2 = arg2;
    var_s1 = NULL;
    __base_D_8009B6F0 = &D_8009B6F0;
    var_a1 = (*__base_D_8009B6F0);
    var_a3 = 0x7FFFFFFF;
    if (var_a1 != NULL) {
        var_a2 = __base_D_8009B6F0;
        do {
            temp_v1 = M2C_FIELD(var_a1, u16 *, 0x5C);
            if ((temp_v1 & 1) && !(temp_v1 & 0xA0)) {
                temp_a0 = (s32) (M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(var_a1, s32 *, 4)) >> 5;
                temp_v0 = (s32) (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(var_a1, s32 *, 0xC)) >> 5;
                temp_a0_2 = (temp_a0 * temp_a0) + (temp_v0 * temp_v0);
                if (var_a3 >= temp_a0_2) {
                    var_s1 = var_a1;
                    var_a3 = temp_a0_2;
                }
            }
            var_a2 += 1;
            var_a1 = *var_a2;
        } while (var_a1 != NULL);
    }
    if (var_s1 != NULL) {
        if (arg1 == 0) {
            func_8002D514(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, var_s1, 0, func_8000C2A4(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x14), var_a2, var_a3), 0x30);
        }
        if (arg1 == 1) {
            func_8002D514(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, var_s1, 0, func_8000C2A4(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x14)), 0x10);
        }
        if (arg1 == 2) {
            func_8002D514(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, var_s1, 0, func_8000C2A4(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x14)), 0x44);
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0x22) = 0xA0;
        if (arg1 == 0) {
            M2C_FIELD(arg0, s16 *, 0x2C) = 8;
        }
        if (arg1 == 1) {
            M2C_FIELD(arg0, s16 *, 0x2C) = 3;
        }
        if (arg1 == 2) {
            M2C_FIELD(arg0, s16 *, 0x2C) = 0xF;
        }
    }
}


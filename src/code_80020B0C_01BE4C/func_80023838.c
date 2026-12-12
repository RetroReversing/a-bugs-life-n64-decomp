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

s32 func_80009064();
s32 func_80023904();
extern u8 D_80085F03[];
extern s32 D_80099154;
extern char D_801D1A60[];
extern struct { u8 value; } D_801D1A70;
extern s32 D_801D2158;
extern s16 D_801DDE8C;

void func_80023838(void) {
    s32 var_a0;
    s32 var_v1;
    u8 temp_a0;
    u8 temp_v0;

    func_80023904(4, 0x80);
    temp_a0 = *(D_801D1A60 + D_801DDE8C);
    if ((temp_a0 == 7) && (D_80099154 != temp_a0)) {
        if (D_801DDE8C != 0) {
            func_80009064(*(D_80085F03 + D_801DDE8C), -1);
        }
        var_a0 = 0;
        var_v1 = 0;
        do {
            temp_v0 = *(D_801D1A60 + var_v1);
            var_a0 += temp_v0;
            var_v1 += 1;
        } while (var_v1 < 0x10);
        if (var_a0 == 0x70) {
            D_801D1A70.value |= 2;
            func_80009064(0x29U, -1);
        }
        D_801D2158 = 1;
    }
}


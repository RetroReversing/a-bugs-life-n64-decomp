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

s32 func_80018FE0();
s32 func_8001979C();
s32 func_8001A0A8();
extern char D_8009BB50[];
extern void *D_801BE0DC;
extern s16 D_801E1A2C;
extern struct { u8 value; } D_801E1A39;
extern char D_801EA254[];
extern s32 D_801ECDF4;

void func_8001CEA8(void) {
    void *temp_a0;

    temp_a0 = D_801BE0DC;
    D_801BE0DC = temp_a0 + 1;
    if (!(M2C_FIELD(temp_a0, u8 *, 0) & 0xF) && (D_801ECDF4 != 0x11)) {
        D_801BE0DC = temp_a0 + 2;
        func_8001979C((M2C_FIELD(temp_a0, u8 *, 1) & 1) | 0x30);
    }
    D_801E1A39.value += 1;
    func_80018FE0(D_801EA254);
    if (D_801E1A39.value == 0x32) {
        func_8001A0A8(D_8009BB50);
        D_801E1A2C = 4;
        func_80018FE0(D_801EA254 + 4);
    }
}


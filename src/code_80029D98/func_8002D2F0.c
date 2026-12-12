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

s32 func_80009084();
extern char D_8008706C[];
extern u8 *D_801BE0DC;
extern s32 D_801C1BB0;
extern char D_801EA6C0[];
extern char D_801EA6E2[];
extern u8 D_801EA6F3[];

void *func_8002D2F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s16 temp_a0;
    s16 temp_v0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_t0;
    s8 temp_v1_3;
    u8 *temp_v1_2;
    void *temp_a1;
    void *temp_s0;

loop_1:
    temp_v0 = D_801C1BB0 + 1;
    D_801C1BB0 = temp_v0;
    if (temp_v0 >= 0x40) {
        D_801C1BB0 = 0;
    }
    temp_v1 = D_801C1BB0 * 0x38;
    if ((*(D_801EA6F3 + temp_v1) & 0x80) && (*(s16 *)(D_801EA6E2 + temp_v1) != 0)) {
        goto loop_1;
    }
    var_t0 = arg6;
    temp_s0 = temp_v1 + D_801EA6C0;
    M2C_FIELD(temp_s0, s32 *, 0xC) = (s32) (arg3 / 2);
    M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (arg4 / 2);
    M2C_FIELD(temp_s0, s32 *, 4) = arg1;
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) (arg5 / 2);
    temp_a1 = (arg7 * 0x14) + D_8008706C;
    M2C_FIELD(temp_s0, s32 *, 0) = arg0;
    M2C_FIELD(temp_s0, s32 *, 8) = arg2;
    if (var_t0 < 0) {
        var_t0 += 3;
    }
    M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) (var_t0 >> 2);
    M2C_FIELD(temp_s0, s32 *, 0x1C) = -1;
    M2C_FIELD(temp_s0, s8 *, 0x32) = 0x20;
    M2C_FIELD(temp_s0, u8 *, 0x33) = (u8) M2C_FIELD(temp_a1, u8 *, 0x10);
    M2C_FIELD(temp_s0, u16 *, 0x20) = (u16) M2C_FIELD(temp_a1, u16 *, 0);
    temp_a0 = M2C_FIELD(temp_a1, s16 *, 2);
    if (temp_a0 < 3) {
        M2C_FIELD(temp_s0, s16 *, 0x22) = temp_a0;
    } else {
        M2C_FIELD(temp_s0, s16 *, 0x22) = (s16) (temp_a0 * 2);
    }
    M2C_FIELD(temp_s0, u8 *, 0x30) = (u8) M2C_FIELD(temp_a1, u8 *, 7);
    M2C_FIELD(temp_s0, u8 *, 0x31) = (u8) M2C_FIELD(temp_a1, u8 *, 6);
    temp_v0_2 = M2C_FIELD(temp_a1, s16 *, 4);
    if (temp_v0_2 < 0) {
        temp_v1_2 = D_801BE0DC;
        D_801BE0DC = temp_v1_2 + 1;
        temp_v0_3 = (*temp_v1_2 & 3) - M2C_FIELD(temp_a1, s16 *, 4);
        M2C_FIELD(temp_s0, u16 *, 0x24) = (u16) (temp_v0_3 * 2);
        M2C_FIELD(temp_s0, s16 *, 0x22) = (s16) ((s16) (temp_v0_3 * 2) * M2C_FIELD(temp_s0, u8 *, 0x30));
    } else {
        M2C_FIELD(temp_s0, u16 *, 0x24) = (u16) (temp_v0_2 * 2);
    }
    M2C_FIELD(temp_s0, u16 *, 0x26) = (u16) M2C_FIELD(temp_s0, u16 *, 0x24);
    M2C_FIELD(temp_s0, u8 *, 0x34) = (u8) M2C_FIELD(temp_a1, u8 *, 0x11);
    M2C_FIELD(temp_s0, u8 *, 0x35) = (u8) M2C_FIELD(temp_a1, u8 *, 0x12);
    M2C_FIELD(temp_s0, u8 *, 0x36) = (u8) M2C_FIELD(temp_a1, u8 *, 0x13);
    M2C_FIELD(temp_s0, u16 *, 0x28) = (u16) M2C_FIELD(temp_a1, u16 *, 8);
    M2C_FIELD(temp_s0, u16 *, 0x2A) = (u16) M2C_FIELD(temp_a1, u16 *, 0xA);
    M2C_FIELD(temp_s0, u16 *, 0x2C) = (u16) M2C_FIELD(temp_a1, u16 *, 0xC);
    M2C_FIELD(temp_s0, u8 *, 0x2F) = (u8) M2C_FIELD(temp_a1, u8 *, 0xF);
    temp_v1_3 = M2C_FIELD(temp_a1, s8 *, 0xE);
    if (temp_v1_3 != 0) {
        if (temp_v1_3 == 1) {
            M2C_FIELD(temp_s0, s8 *, 0x2E) = (s8) arg7;
        } else {
            M2C_FIELD(temp_s0, s8 *, 0x2E) = (s8) -arg7;
        }
    } else {
        M2C_FIELD(temp_s0, s8 *, 0x2E) = 0;
    }
    func_80009084(temp_s0, temp_a1);
    return temp_s0;
}


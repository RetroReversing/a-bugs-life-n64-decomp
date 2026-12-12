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

s32 func_8001902C();
s32 func_8006156C();
extern u8 D_80085830[];
extern char D_80085831[];
extern char D_8008583C[];
extern char D_8008583D[];
extern char D_80085860[];
extern char D_80085861[];
extern char D_8008586C[];
extern char D_80092CC8[];
extern char D_8009BAC4[];
extern u8 *D_801BE0DC;
extern s32 D_801BEB18;
extern s16 D_801C5740;
extern s32 D_801DDC50;
extern s32 D_801ECDF4;

void func_80019534(s32 arg0) {
    s16 *temp_v1_4;
    s32 *temp_s1;
    s32 temp_a0;
    
    
    s32 temp_s3;
    s32 temp_s4;
    s32 var_s0;
    s32 var_s2;
    u8 *temp_a0_4;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    void *temp_v0;
    u8 *cursor_next;
u8 *__repair_phase_cursor_next;

    var_s0 = arg0;
    var_s2 = 0;
    if (var_s0 < 0) {
        temp_s3 = ~var_s0;
        { u8 *bp = D_80092CC8; temp_s1 = bp + temp_s3 * 4; }
        temp_s4 = *temp_s1;
        switch (var_s0) {                           /* irregular */
        case -1:
            func_8001902C(0xC, 0);
            temp_v1 = D_801BE0DC;
            D_801BE0DC = temp_v1 + 1;
            temp_a0 = M2C_FIELD(temp_v1, u8 *, 0) & 7;
            var_s0 = (s32) *(D_80085830 + temp_a0);
            *temp_s1 = (s32) *((D_80085830 + 0x1) + temp_a0);
        default: goto block_12;
        case -2:
            temp_v1_2 = D_801BE0DC;
            cursor_next = temp_v1_2 + 1;
            D_801BE0DC = cursor_next;
            temp_a0 = M2C_FIELD(temp_v1_2, u8 *, 0) & 7;
            var_s0 = (s32) *((D_80085830 + 0xc) + temp_a0);
            { s32 t = (s32) *((D_80085830 + 0xd) + temp_a0);
            D_801BE0DC = temp_v1_2 + 2;
            *temp_s1 = t; }
            var_s2 = M2C_FIELD(temp_v1_2, u8 *, 1) & 3;
            goto block_12;
        case -3:
            if (D_801ECDF4 != 0x11) {
                temp_v1_3 = D_801BE0DC;
                D_801BE0DC = temp_v1_3 + 1;
                temp_a0 = M2C_FIELD(temp_v1_3, u8 *, 0) & 7;
                var_s0 = (s32) *((D_80085830 + 0x30) + temp_a0);
                *temp_s1 = (s32) *((D_80085830 + 0x31) + temp_a0);
                goto block_12;
            }
            break;
        case -4:
            temp_a0_4 = D_801BE0DC;
            D_801BE0DC = temp_a0_4 + 1;
            temp_a0 = (M2C_FIELD(temp_a0_4, u8 *, 0) & 7); temp_v0 = *(u32 *)(D_8008586C + (D_801ECDF4 * 4)) + temp_a0;
            { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); var_s0 = (s32) M2C_FIELD(__fence_temp_v0, u8 *, 0); }
            *temp_s1 = (s32) M2C_FIELD(temp_v0, u8 *, 1);
            goto block_12;
        }
        goto after_switch_tail;
        block_12:
            if (var_s2 == 0) {
                if (var_s0 == D_801BEB18) {
                    var_s0 = temp_s4;
                    *(s32 *)(D_80092CC8 + (temp_s3 * 4)) = D_801BEB18;
                }
                goto block_15;
            }
        after_switch_tail: ;
    } else {
block_15:
        if ((var_s2 == 0) && (((D_801C5740 != 2) | (var_s0 == 0x49)) != 0) && (((D_801DDC50 == 0) | (var_s0 >= 0x74)) != 0)) {
            if ((u32) (var_s0 - 0x52) < 0x14U) {
                { u8 *bp = D_8009BAC4; temp_v1_4 = bp + var_s0 * 2; }
                if (*temp_v1_4 == 0) {
                    *temp_v1_4 = 0x708;
                    goto block_21;
                }
            } else {
block_21:
                func_8006156C(var_s0 - 0x10);
                D_801BEB18 = var_s0;
            }
        }
    }
}


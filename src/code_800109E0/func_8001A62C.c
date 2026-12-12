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

M2C_UNK func_80018FE0(M2C_UNK *);                   /* extern */
M2C_UNK func_8001902C(M2C_UNK, void *);             /* extern */
M2C_UNK func_80019534(M2C_UNK);                     /* extern */
s32 func_8001AAB4(void *, s32 *, M2C_UNK);          /* extern */
M2C_UNK func_8001E0E0();                            /* extern */
M2C_UNK func_800265C4(s32 *);                       /* extern */
M2C_UNK func_80028DA0(s32 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8002BBCC(s32, s32, s32);               /* extern */
extern s16 D_801C4978;
extern s32 D_801DFF0C;
extern s32 D_801DFF10;
extern s32 D_801DFF14;
extern s32 D_801DFF18;
extern s32 D_801DFF20;
extern s32 D_801DFF34;
extern s32 D_801DFF38;
extern s32 D_801DFF3C;
extern s32 D_801DFF40;
extern s32 D_801DFF44;
extern s32 D_801DFF48;
extern s32 D_801DFF50;
extern s8 D_801DFF54;
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801E19B8;
extern s32 D_801E19D0;
extern s16 D_801E1A14;
extern s16 D_801E1A16;
extern u8 D_801E1A1A[];
extern s16 D_801E1A20;
extern u16 D_801E1A28;
extern s16 D_801E1E50;
extern M2C_UNK D_801EA260;

void func_8001A62C(void) {
    s32 *__base_D_801DFF10;
    s32 *__base_D_801DFF0C;
    s32 var_v1;
    u8 var_v0;
    void *temp_s2;
    int temp;

    if ((D_801E1E50 & 0x8000) && !(D_801C4978 & 0x8000) && ((*(__base_D_801DFF0C = &D_801DFF0C)) == 0x23) && (M2C_FIELD(D_801E1A1A, s16 *, 0) != 0)) {
        temp = D_801E1A28 & 0x80;
        if (!temp) {
            temp_s2 = D_801E1A1A - 0x82;
            if ((func_8001AAB4(temp_s2, __base_D_801DFF0C + 1, 0x28) != 0) && (D_801E1A20 != 0xD) && (D_801E1A14 == 0)) {
                func_80019534(0x32);
                { void *__fence_temp_s2; do { __fence_temp_s2 = temp_s2; } while (0); func_8001902C(-0xC, __fence_temp_s2); }
                func_800265C4(__base_D_801DFF0C);
                M2C_FIELD(D_801E1A1A, s16 *, -4) = 1;
                M2C_FIELD(D_801E1A1A, s16 *, 0x1C) = 0;
                D_801E1A28 |= 0x80;
                func_8001E0E0();
                M2C_FIELD(D_801E1A1A, s32 *, -0x62) = (s32) D_801DFF20;
                func_8002BBCC(M2C_FIELD(D_801E1A1A, s32 *, -0x82), M2C_FIELD(D_801E1A1A, s32 *, -0x7E) - 0x2000, M2C_FIELD(D_801E1A1A, s32 *, -0x7A));
                M2C_FIELD(D_801E1A1A, s16 *, 4) = 0;
            }
            goto block_9;
        }
        goto block_10;
    }
block_9:
    if (D_801E1A28 & 0x80) {
block_10:
        func_80018FE0(&D_801EA260);
        D_801E1A16 = 1;
        __base_D_801DFF10 = &D_801DFF10;
        (*__base_D_801DFF10) = D_801E1998;
        D_801DFF14 = D_801E199C;
        D_801DFF18 = D_801E19A0;
        D_801DFF34 = D_801E1998;
        D_801DFF38 = D_801E199C;
        D_801DFF3C = D_801E19A0;
        D_801DFF40 = D_801E1998;
        D_801DFF44 = D_801E199C;
        D_801DFF48 = D_801E19A0;
        D_801DFF20 = D_801E19B8;
        if (D_801E19D0 == 0) {
            if (D_801DFF50 != 1) {
                func_80028DA0(__base_D_801DFF10 - 1, 1, 2);
            }
            var_v0 = 0xC0;
        } else {
            if (D_801DFF50 != 0) {
                func_80028DA0(__base_D_801DFF10 - 1, 0, 1);
            }
            var_v1 = (s32) (D_801E19D0 * 0x60) >> 0xA;
            if (var_v1 >= 0x41) {
                var_v1 = 0x40;
            }
            var_v1 = var_v1 & ((s32) ~var_v1 >> 0x1F);
            var_v0 = -var_v1;
        }
        D_801DFF54 = var_v0;
    }
}


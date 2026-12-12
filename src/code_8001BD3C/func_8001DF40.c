#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#define F(expr, type, offset) (((struct { __typeof__(*(type *)0) v; } *)((s8 *)(expr) + (offset)))->v)
void func_80008FC8();
s32 func_80034D30();
extern char D_80085B70[];
extern char D_80092340[];
extern s16 D_8009931E;
extern s16 D_801D1A7C;
extern s32 D_801D1A94;
extern s32 D_801DAB80;
extern s32 D_801DCFD0;
extern s32 D_801DCFF8;
typedef struct { s32 x_0; char pad_4[88]; u16 x_5C; char pad_5E[38]; } Rec_D_801DDE90;
extern Rec_D_801DDE90 D_801DDE90[];
extern s32 D_801EA2E8;
extern s32 D_801EA628;

void func_8001DF40(s32 *arg0, s32 arg1) {
    s32 temp_a2;
    s32 var_t1;
    u8 temp_s2;
    s32 *src;

    func_80008FC8(D_80092340, 0, 0x10);
    D_801D1A7C = 0;
    D_8009931E = 0;
    temp_s2 = F(arg0, const u8, 0xA0);
    func_80008FC8(arg0, 0, 0xA8);
    src = (s32 *)((arg1 * 0xC) + D_80085B70);
    F(arg0, s32, 0) = *src++;
    F(arg0, s32, 8) = *src++;
    F(arg0, s32, 4) = 0x80000000;
    F(arg0, s32, 4) = func_80034D30(arg0) - 0x100;
    F(arg0, s32, 0x10) = F(arg0, const s32, 0);
    F(arg0, s32, 0x14) = F(arg0, const s32, 4);
    F(arg0, s32, 0x18) = F(arg0, const s32, 8);
    temp_a2 = *src;
    F(arg0, s32, 0x20) = temp_a2;
    F(arg0, s8, 0x98) = 0x11;
    F(arg0, s32, 0x4C) = 0x80000000;
    F(arg0, u8, 0xA0) = temp_s2;
    F(arg0, s16, 0x94) = 4;
    F(arg0, s32, 0x58) = F(arg0, const s32, 8);
    F(arg0, s32, 0x28) = temp_a2;
    F(arg0, s16, 0x78) = F(arg0, const s32, 0x20);
    F(arg0, s32, 0x50) = F(arg0, const s32, 0);
    F(arg0, s32, 0x54) = F(arg0, const s32, 4);
    F(arg0, s16, 0x9E) = 0;
    F(arg0, u16, 0x8E) = 0;
    D_801DCFF8 = 0;
    for (var_t1 = 0; var_t1 < 0x40; var_t1++) {
        if (D_801DDE90[var_t1].x_0 != 0 && !(D_801DDE90[var_t1].x_5C & 0x8A0)) {
            F(arg0, u16, 0x8E) += 1;
        }
    }
    D_801D1A94 = 0;
    D_801DAB80 = 0;
    D_801EA2E8 = 0;
    D_801DCFD0 = 0;
    D_801EA628 = 0;
}


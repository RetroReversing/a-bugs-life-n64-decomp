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
#define M2C_UNALIGNED32(x) (*(s32 *)&(x))

extern int D_801DCB88;
extern int D_801DCB8C;
extern int D_801DCB90;
extern int D_801DCBB8;
extern int D_801DCB98;
extern int D_801DCB9C;
extern int D_801DCBA0;
extern int D_801DCBBC;
extern int D_801DCBA8;
extern int D_801DCBAC;
extern int D_801DCBB0;
extern int D_801DCBC0;
void func_800151C0();
void func_80015234();
extern char D_80091BE0[];
extern s32 D_80092738;
extern s16 D_80092E48;
extern char D_80092E84[];
extern void *D_80099148;
extern char D_800996C0[];
extern char D_800996C4[];
extern void *D_8009B804;
extern s32 D_801BE0F8;
extern s32 D_801BEB50;
extern s32 D_801C55B0;
extern u16 D_801C55B8;
extern u16 D_801C55F8;
extern u16 D_801C5638;
extern void *D_801DDE30;
extern void *D_801E1EF4;
extern void *D_801EA27C;

void func_80053C9C(void *arg0) {
    s32 sp12;
    s32 spE7;
    s32 spEF;
    s32 spF7;
    s32 spFF;
    s16 sp10;
    s16 sp14;
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    u16 sp26;
    u16 sp2E;
    u16 sp36;
    u16 sp3E;
    u16 sp46;
    u16 sp4E;
    u16 sp56;
    u16 sp5E;
    u16 sp66;
    u16 sp6E;
    u16 sp76;
    u16 sp7E;
    u16 sp86;
    u16 sp8E;
    u16 sp96;
    u16 sp9E;
    u16 spA6;
    u16 spAE;
    u16 spB6;
    u16 spBE;
    u16 spC6;
    u16 spCE;
    u16 spD6;
    u16 spDE;
    s32 sp1A4;
    s32 sp1CC;
    s32 *sp1F0;
    u16 sp1FE;
    s32 *var_t5;
    s32 *var_t5_2;
    s16 temp_a1_10;
    s16 temp_a1_7;
    s16 temp_a2;
    s16 temp_a2_3;
    s16 temp_a2_5;
    s16 temp_a2_7;
    s16 temp_a2_9;
    s16 temp_a3;
    s16 temp_a3_3;
    s16 temp_a3_5;
    s16 temp_a3_7;
    s16 temp_a3_9;
    s16 temp_t0;
    s16 temp_t0_2;
    s16 temp_t0_3;
    s16 temp_v1;
    s16 temp_v1_11;
    s16 temp_v1_12;
    s16 temp_v1_16;
    s16 temp_v1_17;
    s16 temp_v1_21;
    s16 temp_v1_22;
    s16 temp_v1_2;
    s16 temp_v1_6;
    s16 temp_v1_7;
    s32 temp_a0_10;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_6;
    s32 temp_a0_8;
    s32 temp_a1;
    s32 temp_a1_11;
    s32 temp_a1_12;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a1_8;
    s32 temp_a1_9;
    s32 temp_a2_10;
    s32 temp_a2_2;
    s32 temp_a2_4;
    s32 temp_a2_6;
    s32 temp_a2_8;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 temp_v1_18;
    s32 temp_v1_19;
    s32 temp_v1_23;
    s32 temp_v1_24;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_17;
    s32 var_v0_18;
    s32 var_v0_19;
    s32 var_v0_20;
    s32 var_v0_21;
    s32 var_v0_22;
    s32 var_v0_23;
    s32 var_v0_24;
    s32 var_v0_25;
    s32 var_v0_26;
    s32 var_v0_27;
    s32 var_v0_28;
    s32 var_v0_29;
    s32 var_v0_2;
    s32 var_v0_30;
    s32 var_v0_31;
    s32 var_v0_32;
    s32 var_v0_33;
    s32 var_v0_35;
    s32 var_v0_36;
    s32 var_v0_37;
    s32 var_v0_38;
    s32 var_v0_39;
    s32 var_v0_3;
    s32 var_v0_40;
    s32 var_v0_41;
    s32 var_v0_42;
    s32 var_v0_43;
    s32 var_v0_44;
    s32 var_v0_45;
    s32 var_v0_46;
    s32 var_v0_47;
    s32 var_v0_48;
    s32 var_v0_49;
    s32 var_v0_4;
    s32 var_v0_50;
    s32 var_v0_51;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    u16 *temp_t3;
    u16 *temp_t3_3;
    char *var_s0;
    char *var_s0_2;
    char *var_s0_3;
    char *var_s1_4;
    char *var_s1_5;
    char *var_s2;
    char *var_s2_2;
    char *var_s2_3;
    u16 *var_s3;
    char *var_s3_2;
    u16 *var_s3_3;
    char *var_s3_4;
    char *var_s3_5;
    char *var_s3_6;
    char *var_s3_7;
    char *var_s3_8;
    u16 *var_t3;
    u16 *var_t3_2;
    u8 *temp_fp;
    char *var_fp;
    char *var_fp_2;
    char *var_fp_3;
    char *var_fp_4;
    char *var_fp_5;
    char *var_s0_4;
    char *var_s0_5;
    char *var_s1;
    char *var_s1_2;
    char *var_s1_3;
    char *var_t2;
    char *var_t2_2;
    char *var_t2_3;
    u8 temp_t3_2;
    u8 temp_t3_4;
    u8 temp_t3_5;
    u8 temp_t3_6;
    u8 temp_t3_7;
    u8 temp_t4;
    u8 temp_t4_2;
    u8 temp_t4_3;
    u8 temp_t4_4;
    u8 temp_t4_5;
    u8 var_v0_34;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a0_5;
    void *temp_a0_7;
    void *temp_a0_9;
    void *temp_a3_10;
    void *temp_a3_2;
    void *temp_a3_4;
    void *temp_a3_6;
    void *temp_a3_8;
    void *temp_t6;
    void *temp_t6_2;
    void *temp_t6_3;
    void *temp_t6_4;
    void *temp_t6_5;
    void *temp_v1_10;
    void *temp_v1_15;
    void *temp_v1_20;
    void *temp_v1_25;
    void *temp_v1_5;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_3;
    void *var_a3_4;
    void *var_a3_5;
    void *var_t6;
    void *var_t6_2;
    void *var_t6_3;
    void *var_t6_4;

    if (M2C_FIELD(arg0, s16 *, 0x24) < 2) {
        if (M2C_FIELD(arg0, s16 *, 0x26) == 0) {
            func_800151C0((((M2C_FIELD(*(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            func_80015234((((M2C_FIELD(*(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            var_fp = M2C_FIELD(arg0, u8 **, 0x20);
            var_s3 = &D_801C55B8;
            var_t6 = *(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)) + 4;
            if (M2C_FIELD(var_fp, u8 *, 3) != 0) {
                var_t3 = D_801C55B8 + 4;
                do {
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6, s32 *, 0));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6, s32 *, 4));
                    var_v0 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                    if (var_v0 < 0) {
                        var_v0 += 0xFFF;
                    }
                    sp18 = (var_v0 >> 0xC) + D_801DCBB8;
                    var_v0_2 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                    if (var_v0_2 < 0) {
                        var_v0_2 += 0xFFF;
                    }
                    sp1A = (var_v0_2 >> 0xC) + D_801DCBBC;
                    var_v0_3 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                    if (var_v0_3 < 0) {
                        var_v0_3 += 0xFFF;
                    }
                    sp1C = (var_v0_3 >> 0xC) + D_801DCBC0;
                    sp10 = M2C_UNALIGNED32(sp18);
                    sp14 = M2C_UNALIGNED32(sp1C);
                    M2C_FIELD(var_s3, u16 *, 0) = (u16) sp10;
                    M2C_FIELD(var_t3, u16 *, -2) = (u16) sp12;
                    M2C_FIELD(var_t3, u16 *, 0) = (u16) sp14;
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6, s32 *, 8));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6, s32 *, 0xC));
                    var_v0_4 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                    temp_t3 = var_t3 + 8;
                    if (var_v0_4 < 0) {
                        var_v0_4 += 0xFFF;
                    }
                    sp18 = (var_v0_4 >> 0xC) + D_801DCBB8;
                    var_v0_5 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                    if (var_v0_5 < 0) {
                        var_v0_5 += 0xFFF;
                    }
                    sp1A = (var_v0_5 >> 0xC) + D_801DCBBC;
                    var_v0_6 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                    if (var_v0_6 < 0) {
                        var_v0_6 += 0xFFF;
                    }
                    sp1C = (var_v0_6 >> 0xC) + D_801DCBC0;
                    sp10 = M2C_UNALIGNED32(sp18);
                    sp14 = M2C_UNALIGNED32(sp1C);
                    M2C_FIELD(var_s3, u16 *, 8) = (u16) sp10;
                    M2C_FIELD(temp_t3, u16 *, -2) = (u16) sp12;
                    var_t6 += 8;
                    var_fp += 0x30;
                    M2C_FIELD(var_t3, u16 *, 8) = (u16) sp14;
                    var_s3 = var_s3 + 8 + 8;
                    var_t3 = temp_t3 + 8;
                } while (M2C_FIELD(var_fp, u8 *, 3) != 0);
            }
            func_800151C0((((M2C_FIELD(*(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            func_80015234((((M2C_FIELD(*(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            var_s3_2 = &D_801C55B8;
            var_fp_2 = M2C_FIELD(arg0, u8 **, 0x20);
            var_t6_2 = *(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)) + 4;
            if (M2C_FIELD(arg0, s16 *, 0x24) == 0) {
                var_t2 = var_fp_2 + 3;
                if (M2C_FIELD(var_fp_2, u8 *, 3) != 0) {
                    var_s0 = D_801C55B8 + 0xA;
                    do {
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6_2, s32 *, 0));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6_2, s32 *, 4));
                        var_v0_7 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_7 < 0) {
                            var_v0_7 += 0xFFF;
                        }
                        sp18 = (var_v0_7 >> 0xC) + D_801DCBB8;
                        var_v0_8 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_8 < 0) {
                            var_v0_8 += 0xFFF;
                        }
                        sp1A = (var_v0_8 >> 0xC) + D_801DCBBC;
                        var_v0_9 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_9 < 0) {
                            var_v0_9 += 0xFFF;
                        }
                        sp1C = (var_v0_9 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) sp14;
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6_2, s32 *, 8));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6_2, s32 *, 0xC));
                        var_v0_10 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_10 < 0) {
                            var_v0_10 += 0xFFF;
                        }
                        sp18 = (var_v0_10 >> 0xC) + D_801DCBB8;
                        var_v0_11 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_11 < 0) {
                            var_v0_11 += 0xFFF;
                        }
                        sp1A = (var_v0_11 >> 0xC) + D_801DCBBC;
                        var_v0_12 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_12 < 0) {
                            var_v0_12 += 0xFFF;
                        }
                        sp1C = (var_v0_12 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x3A) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3C) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3E) = (u16) sp14;
                        sp36 = M2C_FIELD(var_s0, u16 *, -6);
                        sp66 = M2C_FIELD(var_s0, u16 *, 2);
                        sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_a2 = (s16) M2C_FIELD(var_s0, u16 *, -6);
                        temp_v1 = (s16) M2C_FIELD(var_s0, u16 *, 2);
                        temp_a3 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        temp_t0 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        var_v0_13 = temp_a2 + temp_v1 + temp_a3 + temp_t0;
                        if (var_v0_13 < 0) {
                            var_v0_13 += 0xF;
                        }
                        if (((temp_a2 > 0) & (temp_v1 > 0)) && ((temp_a3 > 0) & (temp_t0 > 0)) && ((var_v0_13 >> 4) < D_801C55B0)) {
                            sp26 = *(u16 *)var_s3_2;
                            sp2E = M2C_FIELD(var_s0, u16 *, -8);
                            sp56 = M2C_FIELD(var_s0, u16 *, -2);
                            sp5E = M2C_FIELD(var_s0, u16 *, 0);
                            sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                            sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                            spB6 = M2C_FIELD(D_801EA27C, u16 *, 0x3A);
                            spBE = M2C_FIELD(D_801EA27C, u16 *, 0x3C);
                            temp_t3_2 = M2C_FIELD(var_t2, u8 *, 7);
                            temp_t4 = M2C_FIELD(var_t2, u8 *, 8);
                            sp1FE = (u16) M2C_FIELD(var_t2, u8 *, 0x10);
                            sp3E = (u16) *(u8 *)var_fp_2;
                            sp46 = (u16) M2C_FIELD(var_t2, u8 *, -2);
                            sp4E = (u16) M2C_FIELD(var_t2, u8 *, -1);
                            sp6E = (u16) M2C_FIELD(var_t2, u8 *, 0x21);
                            sp76 = (u16) M2C_FIELD(var_t2, u8 *, 0x22);
                            sp7E = (u16) M2C_FIELD(var_t2, u8 *, 0x23);
                            sp9E = (u16) M2C_FIELD(var_t2, u8 *, 0x29);
                            spA6 = (u16) M2C_FIELD(var_t2, u8 *, 0x2A);
                            spAE = (u16) M2C_FIELD(var_t2, u8 *, 0x2B);
                            spCE = (u16) M2C_FIELD(var_t2, u8 *, 0x25);
                            var_v1 = temp_t4 & 0xC0;
                            spD6 = (u16) M2C_FIELD(var_t2, u8 *, 0x26);
                            spDE = (u16) M2C_FIELD(var_t2, u8 *, 0x27);
                            if (var_v1 < 0) {
                                var_v1 += 0xF;
                            }
                            var_a1 = temp_t3_2 & 0xC0;
                            if (var_a1 < 0) {
                                var_a1 += 0x3F;
                            }
                            sp1FE = (sp1FE & 0x3F) * 0x10;
                            temp_v1_2 = (var_v1 >> 4) + (var_a1 >> 6) + *(s32 *)(((M2C_FIELD(var_t2, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                            temp_a2_2 = (s32) (temp_v1_2 << 0x10) >> 0xD;
                            if (*(D_800996C4 + temp_a2_2) < 2) {
                                temp_a0 = D_80099148;
                                *(D_800996C4 + temp_a2_2) = 0x10;
                                D_80099148 = temp_a0 - 0x88;
                                if (*(D_800996C0 + temp_a2_2) != 0) {
                                    M2C_FIELD(temp_a0, s32 *, -8) = 0x06010000;
                                    var_a3 = temp_a0 - 0x10;
                                    M2C_FIELD(temp_a0, s32 *, -4) = (s32) (*(D_800996C0 + temp_a2_2) + 8);
                                } else {
                                    var_a3 = temp_a0 - 0x10;
                                    M2C_FIELD(temp_a0, s32 *, -8) = 0xB8000000;
                                    M2C_FIELD(temp_a0, s32 *, -4) = 0;
                                }
                            } else {
                                var_a3 = *(D_800996C0 + temp_a2_2);
                            }
                            if ((temp_v1_2 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                                temp_a1 = ((D_801BEB50 + 2) * 2) & 0xFF;
                                temp_a0_2 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                                temp_a1_2 = D_801BEB50 + 4;
                                M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1 << 0x10) | temp_a0_2 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                                M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_2 | temp_a1);
                                M2C_FIELD(var_a3, s32 *, 0) = (s32) ((((temp_a1_2 << 0xA) | ((temp_a1_2 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                                temp_v1_3 = temp_v1_2 * 8;
                                M2C_FIELD(var_a3, s32 **, 4) = (void *) D_801DDE30;
                                D_801E1EF4 = var_a3;
                                D_801BEB50 = temp_a1_2;
                                *(D_800996C0 + temp_v1_3) = var_a3 - 8;
                                *(D_800996C4 + temp_v1_3) = *(D_800996C4 + temp_v1_3) - 1;
                            } else {
                                temp_a3_2 = var_a3 - 8;
                                M2C_FIELD(var_a3, s32 **, 4) = (void *)0x60204;
                                M2C_FIELD(var_a3, s32 *, 0) = 0xB1040200;
                                M2C_FIELD(temp_a3_2, s32 *, 0) = 0x0400103F;
                                temp_v1_4 = (s32) (temp_v1_2 << 0x10) >> 0xD;
                                M2C_FIELD(temp_a3_2, s32 **, 4) = (void *) D_8009B804;
                                D_801E1EF4 = temp_a3_2;
                                D_80092E48 = temp_v1_2;
                                D_801BEB50 = 4;
                                *(D_800996C0 + temp_v1_4) = temp_a3_2 - 8;
                                D_801DDE30 = D_8009B804;
                                *(D_800996C4 + temp_v1_4) = *(D_800996C4 + temp_v1_4) - 2;
                            }
                            D_80092738 += 1;
                            M2C_FIELD(D_8009B804, u16 *, 0) = sp26;
                            temp_v1_5 = D_8009B804;
                            M2C_FIELD(temp_v1_5, s16 *, 2) = (s16) -(s16) sp2E;
                            M2C_FIELD(temp_v1_5, s16 *, 4) = (s16) -(s16) sp36;
                            M2C_FIELD(temp_v1_5, s16 *, 8) = (s16) ((temp_t3_2 & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_5, s16 *, 0xA) = (s16) ((temp_t4 & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_5, s16 *, 0xC) = (s16) (sp46 + (sp3E << 8));
                            M2C_FIELD(temp_v1_5, s16 *, 0xE) = (s16) (spE7 + (sp4E << 8));
                            D_8009B804 = temp_v1_5 + 0x10;
                            M2C_FIELD(temp_v1_5, u16 *, 0x10) = sp56;
                            M2C_FIELD(temp_v1_5, s16 *, 0x12) = (s16) -(s16) sp5E;
                            M2C_FIELD(temp_v1_5, s16 *, 0x14) = (s16) -(s16) sp66;
                            M2C_FIELD(temp_v1_5, s16 *, 0x18) = (s16) ((M2C_FIELD(var_t2, u8 *, 0xF) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_5, u16 *, 0x1A) = sp1FE;
                            M2C_FIELD(temp_v1_5, s16 *, 0x1C) = (s16) (sp76 + (sp6E << 8));
                            M2C_FIELD(temp_v1_5, s16 *, 0x1E) = (s16) (spEF + (sp7E << 8));
                            D_8009B804 = temp_v1_5 + 0x20;
                            M2C_FIELD(temp_v1_5, u16 *, 0x20) = sp86;
                            M2C_FIELD(temp_v1_5, s16 *, 0x22) = (s16) -(s16) sp8E;
                            M2C_FIELD(temp_v1_5, s16 *, 0x24) = (s16) -(s16) sp96;
                            M2C_FIELD(temp_v1_5, s16 *, 0x28) = (s16) ((M2C_FIELD(var_t2, u8 *, 0x1F) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_5, s16 *, 0x2A) = (s16) ((M2C_FIELD(var_t2, u8 *, 0x20) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_5, s16 *, 0x2C) = (s16) (spA6 + (sp9E << 8));
                            M2C_FIELD(temp_v1_5, s16 *, 0x2E) = (s16) (spF7 + (spAE << 8));
                            D_8009B804 = temp_v1_5 + 0x30;
                            M2C_FIELD(temp_v1_5, u16 *, 0x30) = spB6;
                            M2C_FIELD(temp_v1_5, s16 *, 0x32) = (s16) -(s16) spBE;
                            M2C_FIELD(temp_v1_5, s16 *, 0x34) = (s16) -(s16) spC6;
                            M2C_FIELD(temp_v1_5, s16 *, 0x38) = (s16) ((M2C_FIELD(var_t2, u8 *, 0x17) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_5, s16 *, 0x3A) = (s16) ((M2C_FIELD(var_t2, u8 *, 0x18) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_5, s16 *, 0x3C) = (s16) (spD6 + (spCE << 8));
                            M2C_FIELD(temp_v1_5, s16 *, 0x3E) = (s16) (spFF + (spDE << 8));
                            D_8009B804 = temp_v1_5 + 0x40;
                        }
                        var_s0 += 0x10;
                        var_s3_2 += 0x10;
                        var_t2 += 0x30;
                        var_t6_2 += 8;
                        var_fp_2 += 0x30;
                    } while (*(u8 *)var_t2 != 0);
                }
            }
        } else {
            func_800151C0((((M2C_FIELD(*(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            func_80015234((((M2C_FIELD(*(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            var_fp_3 = M2C_FIELD(arg0, u8 **, 0x20);
            var_s3_3 = &D_801C55B8;
            var_t6_3 = *(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)) + 4;
            if (M2C_FIELD(var_fp_3, u8 *, 3) != 0) {
                var_t3_2 = D_801C55B8 + 4;
                do {
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6_3, s32 *, 8));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6_3, s32 *, 0xC));
                    var_v0_14 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                    if (var_v0_14 < 0) {
                        var_v0_14 += 0xFFF;
                    }
                    sp18 = (var_v0_14 >> 0xC) + D_801DCBB8;
                    var_v0_15 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                    if (var_v0_15 < 0) {
                        var_v0_15 += 0xFFF;
                    }
                    sp1A = (var_v0_15 >> 0xC) + D_801DCBBC;
                    var_v0_16 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                    if (var_v0_16 < 0) {
                        var_v0_16 += 0xFFF;
                    }
                    sp1C = (var_v0_16 >> 0xC) + D_801DCBC0;
                    sp10 = M2C_UNALIGNED32(sp18);
                    sp14 = M2C_UNALIGNED32(sp1C);
                    M2C_FIELD(var_s3_3, u16 *, 0) = (u16) sp10;
                    M2C_FIELD(var_t3_2, u16 *, -2) = (u16) sp12;
                    M2C_FIELD(var_t3_2, u16 *, 0) = (u16) sp14;
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6_3, s32 *, 0));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6_3, s32 *, 4));
                    var_v0_17 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                    temp_t3_3 = var_t3_2 + 8;
                    if (var_v0_17 < 0) {
                        var_v0_17 += 0xFFF;
                    }
                    sp18 = (var_v0_17 >> 0xC) + D_801DCBB8;
                    var_v0_18 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                    if (var_v0_18 < 0) {
                        var_v0_18 += 0xFFF;
                    }
                    sp1A = (var_v0_18 >> 0xC) + D_801DCBBC;
                    var_v0_19 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                    if (var_v0_19 < 0) {
                        var_v0_19 += 0xFFF;
                    }
                    sp1C = (var_v0_19 >> 0xC) + D_801DCBC0;
                    sp10 = M2C_UNALIGNED32(sp18);
                    sp14 = M2C_UNALIGNED32(sp1C);
                    M2C_FIELD(var_s3_3, u16 *, 8) = (u16) sp10;
                    M2C_FIELD(temp_t3_3, u16 *, -2) = (u16) sp12;
                    var_t6_3 += 8;
                    var_fp_3 += 0x30;
                    M2C_FIELD(var_t3_2, u16 *, 8) = (u16) sp14;
                    var_s3_3 = var_s3_3 + 8 + 8;
                    var_t3_2 = temp_t3_3 + 8;
                } while (M2C_FIELD(var_fp_3, u8 *, 3) != 0);
            }
            func_800151C0((((M2C_FIELD(*(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            func_80015234((((M2C_FIELD(*(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            var_s3_4 = &D_801C55B8;
            var_fp_4 = M2C_FIELD(arg0, u8 **, 0x20);
            var_t6_4 = *(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)) + 4;
            if (M2C_FIELD(arg0, s16 *, 0x24) == 0) {
                var_t2_2 = var_fp_4 + 3;
                if (M2C_FIELD(var_fp_4, u8 *, 3) != 0) {
                    var_s0_2 = D_801C55B8 + 0xA;
                    do {
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6_4, s32 *, 8));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6_4, s32 *, 0xC));
                        var_v0_20 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_20 < 0) {
                            var_v0_20 += 0xFFF;
                        }
                        sp18 = (var_v0_20 >> 0xC) + D_801DCBB8;
                        var_v0_21 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_21 < 0) {
                            var_v0_21 += 0xFFF;
                        }
                        sp1A = (var_v0_21 >> 0xC) + D_801DCBBC;
                        var_v0_22 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_22 < 0) {
                            var_v0_22 += 0xFFF;
                        }
                        sp1C = (var_v0_22 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) sp14;
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6_4, s32 *, 0));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6_4, s32 *, 4));
                        var_v0_23 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_23 < 0) {
                            var_v0_23 += 0xFFF;
                        }
                        sp18 = (var_v0_23 >> 0xC) + D_801DCBB8;
                        var_v0_24 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_24 < 0) {
                            var_v0_24 += 0xFFF;
                        }
                        sp1A = (var_v0_24 >> 0xC) + D_801DCBBC;
                        var_v0_25 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_25 < 0) {
                            var_v0_25 += 0xFFF;
                        }
                        sp1C = (var_v0_25 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x3A) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3C) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3E) = (u16) sp14;
                        sp36 = M2C_FIELD(var_s0_2, u16 *, -6);
                        sp66 = M2C_FIELD(var_s0_2, u16 *, 2);
                        sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_a2_3 = (s16) M2C_FIELD(var_s0_2, u16 *, -6);
                        temp_v1_6 = (s16) M2C_FIELD(var_s0_2, u16 *, 2);
                        temp_a3_3 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        temp_t0_2 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        var_v0_26 = temp_a2_3 + temp_v1_6 + temp_a3_3 + temp_t0_2;
                        if (var_v0_26 < 0) {
                            var_v0_26 += 0xF;
                        }
                        if (((temp_a2_3 > 0) & (temp_v1_6 > 0)) && ((temp_a3_3 > 0) & (temp_t0_2 > 0)) && ((var_v0_26 >> 4) < D_801C55B0)) {
                            sp26 = *(u16 *)var_s3_4;
                            sp2E = M2C_FIELD(var_s0_2, u16 *, -8);
                            sp56 = M2C_FIELD(var_s0_2, u16 *, -2);
                            sp5E = M2C_FIELD(var_s0_2, u16 *, 0);
                            sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                            sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                            spB6 = M2C_FIELD(D_801EA27C, u16 *, 0x3A);
                            spBE = M2C_FIELD(D_801EA27C, u16 *, 0x3C);
                            temp_t3_4 = M2C_FIELD(var_t2_2, u8 *, 7);
                            temp_t4_2 = M2C_FIELD(var_t2_2, u8 *, 8);
                            sp1FE = (u16) M2C_FIELD(var_t2_2, u8 *, 0x10);
                            sp3E = (u16) *(u8 *)var_fp_4;
                            sp46 = (u16) M2C_FIELD(var_t2_2, u8 *, -2);
                            sp4E = (u16) M2C_FIELD(var_t2_2, u8 *, -1);
                            sp6E = (u16) M2C_FIELD(var_t2_2, u8 *, 0x21);
                            sp76 = (u16) M2C_FIELD(var_t2_2, u8 *, 0x22);
                            sp7E = (u16) M2C_FIELD(var_t2_2, u8 *, 0x23);
                            sp9E = (u16) M2C_FIELD(var_t2_2, u8 *, 0x29);
                            spA6 = (u16) M2C_FIELD(var_t2_2, u8 *, 0x2A);
                            spAE = (u16) M2C_FIELD(var_t2_2, u8 *, 0x2B);
                            spCE = (u16) M2C_FIELD(var_t2_2, u8 *, 0x25);
                            var_v1_2 = temp_t4_2 & 0xC0;
                            spD6 = (u16) M2C_FIELD(var_t2_2, u8 *, 0x26);
                            spDE = (u16) M2C_FIELD(var_t2_2, u8 *, 0x27);
                            if (var_v1_2 < 0) {
                                var_v1_2 += 0xF;
                            }
                            var_a1_2 = temp_t3_4 & 0xC0;
                            if (var_a1_2 < 0) {
                                var_a1_2 += 0x3F;
                            }
                            sp1FE = (sp1FE & 0x3F) * 0x10;
                            temp_v1_7 = (var_v1_2 >> 4) + (var_a1_2 >> 6) + *(s32 *)(((M2C_FIELD(var_t2_2, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                            temp_a2_4 = (s32) (temp_v1_7 << 0x10) >> 0xD;
                            if (*(D_800996C4 + temp_a2_4) < 2) {
                                temp_a0_3 = D_80099148;
                                *(D_800996C4 + temp_a2_4) = 0x10;
                                D_80099148 = temp_a0_3 - 0x88;
                                if (*(D_800996C0 + temp_a2_4) != 0) {
                                    M2C_FIELD(temp_a0_3, s32 *, -8) = 0x06010000;
                                    var_a3_2 = temp_a0_3 - 0x10;
                                    M2C_FIELD(temp_a0_3, s32 *, -4) = (s32) (*(D_800996C0 + temp_a2_4) + 8);
                                } else {
                                    var_a3_2 = temp_a0_3 - 0x10;
                                    M2C_FIELD(temp_a0_3, s32 *, -8) = 0xB8000000;
                                    M2C_FIELD(temp_a0_3, s32 *, -4) = 0;
                                }
                            } else {
                                var_a3_2 = *(D_800996C0 + temp_a2_4);
                            }
                            if ((temp_v1_7 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                                temp_a1_3 = ((D_801BEB50 + 2) * 2) & 0xFF;
                                temp_a0_4 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                                temp_a1_4 = D_801BEB50 + 4;
                                M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1_3 << 0x10) | temp_a0_4 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                                M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_4 | temp_a1_3);
                                M2C_FIELD(var_a3_2, s32 *, 0) = (s32) ((((temp_a1_4 << 0xA) | ((temp_a1_4 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                                temp_v1_8 = temp_v1_7 * 8;
                                M2C_FIELD(var_a3_2, s32 **, 4) = (void *) D_801DDE30;
                                D_801E1EF4 = var_a3_2;
                                D_801BEB50 = temp_a1_4;
                                *(D_800996C0 + temp_v1_8) = var_a3_2 - 8;
                                *(D_800996C4 + temp_v1_8) = *(D_800996C4 + temp_v1_8) - 1;
                            } else {
                                temp_a3_4 = var_a3_2 - 8;
                                M2C_FIELD(var_a3_2, s32 **, 4) = (void *)0x60204;
                                M2C_FIELD(var_a3_2, s32 *, 0) = 0xB1040200;
                                M2C_FIELD(temp_a3_4, s32 *, 0) = 0x0400103F;
                                temp_v1_9 = (s32) (temp_v1_7 << 0x10) >> 0xD;
                                M2C_FIELD(temp_a3_4, s32 **, 4) = (void *) D_8009B804;
                                D_801E1EF4 = temp_a3_4;
                                D_80092E48 = temp_v1_7;
                                D_801BEB50 = 4;
                                *(D_800996C0 + temp_v1_9) = temp_a3_4 - 8;
                                D_801DDE30 = D_8009B804;
                                *(D_800996C4 + temp_v1_9) = *(D_800996C4 + temp_v1_9) - 2;
                            }
                            D_80092738 += 1;
                            M2C_FIELD(D_8009B804, u16 *, 0) = sp26;
                            temp_v1_10 = D_8009B804;
                            M2C_FIELD(temp_v1_10, s16 *, 2) = (s16) -(s16) sp2E;
                            M2C_FIELD(temp_v1_10, s16 *, 4) = (s16) -(s16) sp36;
                            M2C_FIELD(temp_v1_10, s16 *, 8) = (s16) ((temp_t3_4 & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_10, s16 *, 0xA) = (s16) ((temp_t4_2 & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_10, s16 *, 0xC) = (s16) (sp46 + (sp3E << 8));
                            M2C_FIELD(temp_v1_10, s16 *, 0xE) = (s16) (spE7 + (sp4E << 8));
                            D_8009B804 = temp_v1_10 + 0x10;
                            M2C_FIELD(temp_v1_10, u16 *, 0x10) = sp56;
                            M2C_FIELD(temp_v1_10, s16 *, 0x12) = (s16) -(s16) sp5E;
                            M2C_FIELD(temp_v1_10, s16 *, 0x14) = (s16) -(s16) sp66;
                            M2C_FIELD(temp_v1_10, s16 *, 0x18) = (s16) ((M2C_FIELD(var_t2_2, u8 *, 0xF) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_10, u16 *, 0x1A) = sp1FE;
                            M2C_FIELD(temp_v1_10, s16 *, 0x1C) = (s16) (sp76 + (sp6E << 8));
                            M2C_FIELD(temp_v1_10, s16 *, 0x1E) = (s16) (spEF + (sp7E << 8));
                            D_8009B804 = temp_v1_10 + 0x20;
                            M2C_FIELD(temp_v1_10, u16 *, 0x20) = sp86;
                            M2C_FIELD(temp_v1_10, s16 *, 0x22) = (s16) -(s16) sp8E;
                            M2C_FIELD(temp_v1_10, s16 *, 0x24) = (s16) -(s16) sp96;
                            M2C_FIELD(temp_v1_10, s16 *, 0x28) = (s16) ((M2C_FIELD(var_t2_2, u8 *, 0x1F) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_10, s16 *, 0x2A) = (s16) ((M2C_FIELD(var_t2_2, u8 *, 0x20) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_10, s16 *, 0x2C) = (s16) (spA6 + (sp9E << 8));
                            M2C_FIELD(temp_v1_10, s16 *, 0x2E) = (s16) (spF7 + (spAE << 8));
                            D_8009B804 = temp_v1_10 + 0x30;
                            M2C_FIELD(temp_v1_10, u16 *, 0x30) = spB6;
                            M2C_FIELD(temp_v1_10, s16 *, 0x32) = (s16) -(s16) spBE;
                            M2C_FIELD(temp_v1_10, s16 *, 0x34) = (s16) -(s16) spC6;
                            M2C_FIELD(temp_v1_10, s16 *, 0x38) = (s16) ((M2C_FIELD(var_t2_2, u8 *, 0x17) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_10, s16 *, 0x3A) = (s16) ((M2C_FIELD(var_t2_2, u8 *, 0x18) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_10, s16 *, 0x3C) = (s16) (spD6 + (spCE << 8));
                            M2C_FIELD(temp_v1_10, s16 *, 0x3E) = (s16) (spFF + (spDE << 8));
                            D_8009B804 = temp_v1_10 + 0x40;
                        }
                        var_s0_2 += 0x10;
                        var_s3_4 += 0x10;
                        var_t2_2 += 0x30;
                        var_t6_4 += 8;
                        var_fp_4 += 0x30;
                    } while (*(u8 *)var_t2_2 != 0);
                }
            } else {
                var_t2_3 = var_fp_4 + 3;
                if (M2C_FIELD(var_fp_4, u8 *, 3) != 0) {
                    var_s0_3 = D_801C55B8 + 0xA;
                    do {
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6_4, s32 *, 8));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6_4, s32 *, 0xC));
                        var_v0_27 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_27 < 0) {
                            var_v0_27 += 0xFFF;
                        }
                        sp18 = (var_v0_27 >> 0xC) + D_801DCBB8;
                        var_v0_28 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_28 < 0) {
                            var_v0_28 += 0xFFF;
                        }
                        sp1A = (var_v0_28 >> 0xC) + D_801DCBBC;
                        var_v0_29 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_29 < 0) {
                            var_v0_29 += 0xFFF;
                        }
                        sp1C = (var_v0_29 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) sp14;
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t6_4, s32 *, 0));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t6_4, s32 *, 4));
                        var_v0_30 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_30 < 0) {
                            var_v0_30 += 0xFFF;
                        }
                        sp18 = (var_v0_30 >> 0xC) + D_801DCBB8;
                        var_v0_31 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_31 < 0) {
                            var_v0_31 += 0xFFF;
                        }
                        sp1A = (var_v0_31 >> 0xC) + D_801DCBBC;
                        var_v0_32 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_32 < 0) {
                            var_v0_32 += 0xFFF;
                        }
                        sp1C = (var_v0_32 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x3A) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3C) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3E) = (u16) sp14;
                        sp36 = M2C_FIELD(var_s0_3, u16 *, -6);
                        sp66 = M2C_FIELD(var_s0_3, u16 *, 2);
                        sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_a2_5 = (s16) M2C_FIELD(var_s0_3, u16 *, -6);
                        temp_v1_11 = (s16) M2C_FIELD(var_s0_3, u16 *, 2);
                        temp_a3_5 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        temp_t0_3 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        var_v0_33 = temp_a2_5 + temp_v1_11 + temp_a3_5 + temp_t0_3;
                        if (var_v0_33 < 0) {
                            var_v0_33 += 0xF;
                        }
                        if (((temp_a2_5 > 0) & (temp_v1_11 > 0)) && ((temp_a3_5 > 0) & (temp_t0_3 > 0)) && ((var_v0_33 >> 4) < D_801C55B0)) {
                            sp26 = *(u16 *)var_s3_4;
                            sp2E = M2C_FIELD(var_s0_3, u16 *, -8);
                            sp56 = M2C_FIELD(var_s0_3, u16 *, -2);
                            sp5E = M2C_FIELD(var_s0_3, u16 *, 0);
                            sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                            sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                            spB6 = M2C_FIELD(D_801EA27C, u16 *, 0x3A);
                            spBE = M2C_FIELD(D_801EA27C, u16 *, 0x3C);
                            temp_t3_5 = M2C_FIELD(var_t2_3, u8 *, 7);
                            temp_t4_3 = M2C_FIELD(var_t2_3, u8 *, 8);
                            sp1FE = (u16) M2C_FIELD(var_t2_3, u8 *, 0x10);
                            sp3E = (u16) *(u8 *)var_fp_4;
                            sp46 = (u16) M2C_FIELD(var_t2_3, u8 *, -2);
                            sp4E = (u16) M2C_FIELD(var_t2_3, u8 *, -1);
                            sp6E = (u16) M2C_FIELD(var_t2_3, u8 *, 0x21);
                            sp76 = (u16) M2C_FIELD(var_t2_3, u8 *, 0x22);
                            sp7E = (u16) M2C_FIELD(var_t2_3, u8 *, 0x23);
                            sp9E = (u16) M2C_FIELD(var_t2_3, u8 *, 0x29);
                            spA6 = (u16) M2C_FIELD(var_t2_3, u8 *, 0x2A);
                            spAE = (u16) M2C_FIELD(var_t2_3, u8 *, 0x2B);
                            spCE = (u16) M2C_FIELD(var_t2_3, u8 *, 0x25);
                            var_v1_3 = temp_t4_3 & 0xC0;
                            spD6 = (u16) M2C_FIELD(var_t2_3, u8 *, 0x26);
                            spDE = (u16) M2C_FIELD(var_t2_3, u8 *, 0x27);
                            if (var_v1_3 < 0) {
                                var_v1_3 += 0xF;
                            }
                            var_a1_3 = temp_t3_5 & 0xC0;
                            if (var_a1_3 < 0) {
                                var_a1_3 += 0x3F;
                            }
                            sp1FE = (sp1FE & 0x3F) * 0x10;
                            temp_v1_12 = (var_v1_3 >> 4) + (var_a1_3 >> 6) + *(s32 *)(((M2C_FIELD(var_t2_3, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                            temp_a2_6 = (s32) (temp_v1_12 << 0x10) >> 0xD;
                            if (*(D_800996C4 + temp_a2_6) < 2) {
                                temp_a0_5 = D_80099148;
                                *(D_800996C4 + temp_a2_6) = 0x10;
                                D_80099148 = temp_a0_5 - 0x88;
                                if (*(D_800996C0 + temp_a2_6) != 0) {
                                    M2C_FIELD(temp_a0_5, s32 *, -8) = 0x06010000;
                                    var_a3_3 = temp_a0_5 - 0x10;
                                    M2C_FIELD(temp_a0_5, s32 *, -4) = (s32) (*(D_800996C0 + temp_a2_6) + 8);
                                } else {
                                    var_a3_3 = temp_a0_5 - 0x10;
                                    M2C_FIELD(temp_a0_5, s32 *, -8) = 0xB8000000;
                                    M2C_FIELD(temp_a0_5, s32 *, -4) = 0;
                                }
                            } else {
                                var_a3_3 = *(D_800996C0 + temp_a2_6);
                            }
                            if ((temp_v1_12 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                                temp_a1_5 = ((D_801BEB50 + 2) * 2) & 0xFF;
                                temp_a0_6 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                                temp_a1_6 = D_801BEB50 + 4;
                                M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1_5 << 0x10) | temp_a0_6 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                                M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_6 | temp_a1_5);
                                M2C_FIELD(var_a3_3, s32 *, 0) = (s32) ((((temp_a1_6 << 0xA) | ((temp_a1_6 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                                temp_v1_13 = temp_v1_12 * 8;
                                M2C_FIELD(var_a3_3, s32 **, 4) = (void *) D_801DDE30;
                                D_801E1EF4 = var_a3_3;
                                D_801BEB50 = temp_a1_6;
                                *(D_800996C0 + temp_v1_13) = var_a3_3 - 8;
                                *(D_800996C4 + temp_v1_13) = *(D_800996C4 + temp_v1_13) - 1;
                            } else {
                                temp_a3_6 = var_a3_3 - 8;
                                M2C_FIELD(var_a3_3, s32 **, 4) = (void *)0x60204;
                                M2C_FIELD(var_a3_3, s32 *, 0) = 0xB1040200;
                                M2C_FIELD(temp_a3_6, s32 *, 0) = 0x0400103F;
                                temp_v1_14 = (s32) (temp_v1_12 << 0x10) >> 0xD;
                                M2C_FIELD(temp_a3_6, s32 **, 4) = (void *) D_8009B804;
                                D_801E1EF4 = temp_a3_6;
                                D_80092E48 = temp_v1_12;
                                D_801BEB50 = 4;
                                *(D_800996C0 + temp_v1_14) = temp_a3_6 - 8;
                                D_801DDE30 = D_8009B804;
                                *(D_800996C4 + temp_v1_14) = *(D_800996C4 + temp_v1_14) - 2;
                            }
                            D_80092738 += 1;
                            M2C_FIELD(D_8009B804, u16 *, 0) = sp26;
                            temp_v1_15 = D_8009B804;
                            M2C_FIELD(temp_v1_15, s16 *, 2) = (s16) -(s16) sp2E;
                            M2C_FIELD(temp_v1_15, s16 *, 4) = (s16) -(s16) sp36;
                            M2C_FIELD(temp_v1_15, s16 *, 8) = (s16) ((temp_t3_5 & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_15, s16 *, 0xA) = (s16) ((temp_t4_3 & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_15, s16 *, 0xC) = (s16) (sp46 + (sp3E << 8));
                            M2C_FIELD(temp_v1_15, s16 *, 0xE) = (s16) (spE7 + (sp4E << 8));
                            D_8009B804 = temp_v1_15 + 0x10;
                            M2C_FIELD(temp_v1_15, u16 *, 0x10) = sp56;
                            M2C_FIELD(temp_v1_15, s16 *, 0x12) = (s16) -(s16) sp5E;
                            M2C_FIELD(temp_v1_15, s16 *, 0x14) = (s16) -(s16) sp66;
                            M2C_FIELD(temp_v1_15, s16 *, 0x18) = (s16) ((M2C_FIELD(var_t2_3, u8 *, 0xF) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_15, u16 *, 0x1A) = sp1FE;
                            M2C_FIELD(temp_v1_15, s16 *, 0x1C) = (s16) (sp76 + (sp6E << 8));
                            M2C_FIELD(temp_v1_15, s16 *, 0x1E) = (s16) (spEF + (sp7E << 8));
                            D_8009B804 = temp_v1_15 + 0x20;
                            M2C_FIELD(temp_v1_15, u16 *, 0x20) = sp86;
                            M2C_FIELD(temp_v1_15, s16 *, 0x22) = (s16) -(s16) sp8E;
                            M2C_FIELD(temp_v1_15, s16 *, 0x24) = (s16) -(s16) sp96;
                            M2C_FIELD(temp_v1_15, s16 *, 0x28) = (s16) ((M2C_FIELD(var_t2_3, u8 *, 0x1F) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_15, s16 *, 0x2A) = (s16) ((M2C_FIELD(var_t2_3, u8 *, 0x20) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_15, s16 *, 0x2C) = (s16) (spA6 + (sp9E << 8));
                            M2C_FIELD(temp_v1_15, s16 *, 0x2E) = (s16) (spF7 + (spAE << 8));
                            D_8009B804 = temp_v1_15 + 0x30;
                            M2C_FIELD(temp_v1_15, u16 *, 0x30) = spB6;
                            M2C_FIELD(temp_v1_15, s16 *, 0x32) = (s16) -(s16) spBE;
                            M2C_FIELD(temp_v1_15, s16 *, 0x34) = (s16) -(s16) spC6;
                            M2C_FIELD(temp_v1_15, s16 *, 0x38) = (s16) ((M2C_FIELD(var_t2_3, u8 *, 0x17) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_15, s16 *, 0x3A) = (s16) ((M2C_FIELD(var_t2_3, u8 *, 0x18) & 0x3F) * 0x10);
                            M2C_FIELD(temp_v1_15, s16 *, 0x3C) = (s16) (spD6 + (spCE << 8));
                            M2C_FIELD(temp_v1_15, s16 *, 0x3E) = (s16) (spFF + (spDE << 8));
                            D_8009B804 = temp_v1_15 + 0x40;
                        }
                        var_s0_3 += 0x10;
                        var_s3_4 += 0x10;
                        var_t2_3 += 0x30;
                        var_t6_4 += 8;
                        var_fp_4 += 0x30;
                    } while (*(u8 *)var_t2_3 != 0);
                }
            }
        }
    } else {
        temp_fp = M2C_FIELD(arg0, u8 **, 0x20);
        var_v0_34 = M2C_FIELD(temp_fp, u8 *, 3);
        var_s3_5 = &D_801C55B8;
        if (var_v0_34 != 0) {
            var_s1 = temp_fp + 3;
            var_s2 = D_801C55B8 + 4;
            do {
                func_800151C0((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1, s16 *, 1)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                func_80015234((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1, s16 *, 1)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                temp_t6 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1, s16 *, 1)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s1, s16 *, 3) * 8) + 4);
                sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t6, s32 *, 0));
                sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t6, s32 *, 4));
                var_v0_35 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                if (var_v0_35 < 0) {
                    var_v0_35 += 0xFFF;
                }
                sp18 = (var_v0_35 >> 0xC) + D_801DCBB8;
                var_v0_36 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                if (var_v0_36 < 0) {
                    var_v0_36 += 0xFFF;
                }
                sp1A = (var_v0_36 >> 0xC) + D_801DCBBC;
                var_v0_37 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                if (var_v0_37 < 0) {
                    var_v0_37 += 0xFFF;
                }
                sp1C = (var_v0_37 >> 0xC) + D_801DCBC0;
                sp10 = M2C_UNALIGNED32(sp18);
                sp14 = M2C_UNALIGNED32(sp1C);
                *(u16 *)var_s3_5 = (u16) sp10;
                M2C_FIELD(var_s2, u16 *, -2) = (u16) sp12;
                var_s1 += 0x30;
                M2C_FIELD(var_s2, u16 *, 0) = (u16) sp14;
                var_s3_5 += 8;
                var_s2 += 8;
            } while (*(u8 *)var_s1 != 0);
            var_v0_34 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 *, 3);
        }
        var_s3_6 = &D_801C55F8;
        if (var_v0_34 != 0) {
            var_s1_2 = M2C_FIELD(arg0, u8 **, 0x20) + 3;
            var_s2_2 = D_801C55F8 + 4;
            do {
                func_800151C0((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_2, s16 *, 9)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                func_80015234((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_2, s16 *, 9)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                temp_t6_2 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_2, s16 *, 9)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s1_2, s16 *, 0xB) * 8) + 4);
                sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t6_2, s32 *, 0));
                sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t6_2, s32 *, 4));
                var_v0_38 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                if (var_v0_38 < 0) {
                    var_v0_38 += 0xFFF;
                }
                sp18 = (var_v0_38 >> 0xC) + D_801DCBB8;
                var_v0_39 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                if (var_v0_39 < 0) {
                    var_v0_39 += 0xFFF;
                }
                sp1A = (var_v0_39 >> 0xC) + D_801DCBBC;
                var_v0_40 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                if (var_v0_40 < 0) {
                    var_v0_40 += 0xFFF;
                }
                sp1C = (var_v0_40 >> 0xC) + D_801DCBC0;
                sp10 = M2C_UNALIGNED32(sp18);
                sp14 = M2C_UNALIGNED32(sp1C);
                *(u16 *)var_s3_6 = (u16) sp10;
                M2C_FIELD(var_s2_2, u16 *, -2) = (u16) sp12;
                var_s1_2 += 0x30;
                M2C_FIELD(var_s2_2, u16 *, 0) = (u16) sp14;
                var_s3_6 += 8;
                var_s2_2 += 8;
            } while (*(u8 *)var_s1_2 != 0);
        }
        var_fp_5 = M2C_FIELD(arg0, u8 **, 0x20);
        var_s3_7 = &D_801C5638;
        if (M2C_FIELD(var_fp_5, u8 *, 3) != 0) {
            var_s1_3 = var_fp_5 + 3;
            var_s2_3 = D_801C5638 + 4;
            do {
                func_800151C0((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_3, s16 *, 0x11)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                func_80015234((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_3, s16 *, 0x11)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                temp_t6_3 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_3, s16 *, 0x11)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s1_3, s16 *, 0x13) * 8) + 4);
                sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t6_3, s32 *, 0));
                sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t6_3, s32 *, 4));
                var_v0_41 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                if (var_v0_41 < 0) {
                    var_v0_41 += 0xFFF;
                }
                sp18 = (var_v0_41 >> 0xC) + D_801DCBB8;
                var_v0_42 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                if (var_v0_42 < 0) {
                    var_v0_42 += 0xFFF;
                }
                sp1A = (var_v0_42 >> 0xC) + D_801DCBBC;
                var_v0_43 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                if (var_v0_43 < 0) {
                    var_v0_43 += 0xFFF;
                }
                sp1C = (var_v0_43 >> 0xC) + D_801DCBC0;
                sp10 = M2C_UNALIGNED32(sp18);
                sp14 = M2C_UNALIGNED32(sp1C);
                *(u16 *)var_s3_7 = (u16) sp10;
                M2C_FIELD(var_s2_3, u16 *, -2) = (u16) sp12;
                var_s1_3 += 0x30;
                M2C_FIELD(var_s2_3, u16 *, 0) = (u16) sp14;
                var_s3_7 += 8;
                var_s2_3 += 8;
            } while (*(u8 *)var_s1_3 != 0);
            var_fp_5 = M2C_FIELD(arg0, u8 **, 0x20);
        }
        var_s3_8 = &D_801C55B8;
        if (M2C_FIELD(arg0, s16 *, 0x24) == 2) {
            if (M2C_FIELD(var_fp_5, u8 *, 3) != 0) {
                sp1A4 = 0x51EB851F;
                var_t5 = &D_801DCB88;
                var_s0_4 = var_fp_5 + 3;
                var_s1_4 = D_801C55B8 + 0x102;
                do {
                    sp1F0 = var_t5;
                    func_800151C0(((((u32) MULTU_HI(M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_4, s16 *, 0x19)) * 4) + D_80091BE0), u16 *, 2), sp1A4) >> 5) & 0xFFFF) * 0x54) + D_80092E84);
                    func_80015234(((((u32) MULTU_HI(M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_4, s16 *, 0x19)) * 4) + D_80091BE0), u16 *, 2), sp1A4) >> 5) & 0xFFFF) * 0x54) + D_80092E84);
                    temp_t6_4 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_4, s16 *, 0x19)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s0_4, s16 *, 0x1B) * 8) + 4);
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t6_4, s32 *, 0));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t6_4, s32 *, 4));
                    var_v0_44 = (M2C_FIELD(var_t5, s32 *, 0) * sp10) + (M2C_FIELD(var_t5, s32 *, 4) * sp12) + (M2C_FIELD(var_t5, s32 *, 8) * sp14);
                    if (var_v0_44 < 0) {
                        var_v0_44 += 0xFFF;
                    }
                    sp18 = (var_v0_44 >> 0xC) + M2C_FIELD(var_t5, s32 *, 0x30);
                    var_v0_45 = (M2C_FIELD(var_t5, s32 *, 0x10) * sp10) + (M2C_FIELD(var_t5, s32 *, 0x14) * sp12) + (M2C_FIELD(var_t5, s32 *, 0x18) * sp14);
                    if (var_v0_45 < 0) {
                        var_v0_45 += 0xFFF;
                    }
                    sp1A = (var_v0_45 >> 0xC) + M2C_FIELD(var_t5, s32 *, 0x34);
                    var_v0_46 = (M2C_FIELD(var_t5, s32 *, 0x20) * sp10) + (M2C_FIELD(var_t5, s32 *, 0x24) * sp12) + (M2C_FIELD(var_t5, s32 *, 0x28) * sp14);
                    if (var_v0_46 < 0) {
                        var_v0_46 += 0xFFF;
                    }
                    sp1C = (var_v0_46 >> 0xC) + M2C_FIELD(var_t5, s32 *, 0x38);
                    sp10 = M2C_UNALIGNED32(sp18);
                    sp14 = M2C_UNALIGNED32(sp1C);
                    M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) sp10;
                    M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) sp12;
                    M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) sp14;
                    sp36 = M2C_FIELD(var_s1_4, u16 *, -0xFE);
                    sp66 = M2C_FIELD(var_s1_4, u16 *, -0x7E);
                    sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                    spC6 = M2C_FIELD(var_s1_4, u16 *, 2);
                    temp_a1_7 = (s16) M2C_FIELD(var_s1_4, u16 *, -0xFE);
                    temp_v1_16 = (s16) M2C_FIELD(var_s1_4, u16 *, -0x7E);
                    temp_a2_7 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                    temp_a3_7 = (s16) M2C_FIELD(var_s1_4, u16 *, 2);
                    var_v0_47 = temp_a1_7 + temp_v1_16 + temp_a2_7 + temp_a3_7;
                    if (var_v0_47 < 0) {
                        var_v0_47 += 0xF;
                    }
                    if (((temp_a1_7 > 0) & (temp_v1_16 > 0)) && ((temp_a2_7 > 0) & (temp_a3_7 > 0)) && ((var_v0_47 >> 4) < D_801C55B0)) {
                        sp26 = *(u16 *)var_s3_8;
                        sp2E = M2C_FIELD(var_s1_4, u16 *, -0x100);
                        sp56 = M2C_FIELD(var_s1_4, u16 *, -0x82);
                        sp5E = M2C_FIELD(var_s1_4, u16 *, -0x80);
                        spB6 = M2C_FIELD(var_s1_4, u16 *, -2);
                        spBE = M2C_FIELD(var_s1_4, u16 *, 0);
                        sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                        sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                        temp_t3_6 = M2C_FIELD(var_s0_4, u8 *, 7);
                        temp_t4_4 = M2C_FIELD(var_s0_4, u8 *, 8);
                        sp1FE = (u16) M2C_FIELD(var_s0_4, u8 *, 0x10);
                        sp3E = (u16) *(u8 *)var_fp_5;
                        sp46 = (u16) M2C_FIELD(var_s0_4, u8 *, -2);
                        sp4E = (u16) M2C_FIELD(var_s0_4, u8 *, -1);
                        sp6E = (u16) M2C_FIELD(var_s0_4, u8 *, 0x21);
                        sp76 = (u16) M2C_FIELD(var_s0_4, u8 *, 0x22);
                        sp7E = (u16) M2C_FIELD(var_s0_4, u8 *, 0x23);
                        sp9E = (u16) M2C_FIELD(var_s0_4, u8 *, 0x29);
                        spA6 = (u16) M2C_FIELD(var_s0_4, u8 *, 0x2A);
                        spAE = (u16) M2C_FIELD(var_s0_4, u8 *, 0x2B);
                        spCE = (u16) M2C_FIELD(var_s0_4, u8 *, 0x25);
                        var_v1_4 = temp_t4_4 & 0xC0;
                        spD6 = (u16) M2C_FIELD(var_s0_4, u8 *, 0x26);
                        spDE = (u16) M2C_FIELD(var_s0_4, u8 *, 0x27);
                        if (var_v1_4 < 0) {
                            var_v1_4 += 0xF;
                        }
                        var_a1_4 = temp_t3_6 & 0xC0;
                        if (var_a1_4 < 0) {
                            var_a1_4 += 0x3F;
                        }
                        sp1FE = (sp1FE & 0x3F) * 0x10;
                        temp_v1_17 = (var_v1_4 >> 4) + (var_a1_4 >> 6) + *(s32 *)(((M2C_FIELD(var_s0_4, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                        temp_a2_8 = (s32) (temp_v1_17 << 0x10) >> 0xD;
                        if (*(D_800996C4 + temp_a2_8) < 2) {
                            temp_a0_7 = D_80099148;
                            *(D_800996C4 + temp_a2_8) = 0x10;
                            D_80099148 = temp_a0_7 - 0x88;
                            if (*(D_800996C0 + temp_a2_8) != 0) {
                                M2C_FIELD(temp_a0_7, s32 *, -8) = 0x06010000;
                                var_a3_4 = temp_a0_7 - 0x10;
                                M2C_FIELD(temp_a0_7, s32 *, -4) = (s32) (*(D_800996C0 + temp_a2_8) + 8);
                            } else {
                                var_a3_4 = temp_a0_7 - 0x10;
                                M2C_FIELD(temp_a0_7, s32 *, -8) = 0xB8000000;
                                M2C_FIELD(temp_a0_7, s32 *, -4) = 0;
                            }
                        } else {
                            var_a3_4 = *(D_800996C0 + temp_a2_8);
                        }
                        if ((temp_v1_17 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                            temp_a1_8 = ((D_801BEB50 + 2) * 2) & 0xFF;
                            temp_a0_8 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                            temp_a1_9 = D_801BEB50 + 4;
                            M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1_8 << 0x10) | temp_a0_8 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                            M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_8 | temp_a1_8);
                            M2C_FIELD(var_a3_4, s32 *, 0) = (s32) ((((temp_a1_9 << 0xA) | ((temp_a1_9 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                            temp_v1_18 = temp_v1_17 * 8;
                            M2C_FIELD(var_a3_4, s32 **, 4) = (void *) D_801DDE30;
                            D_801E1EF4 = var_a3_4;
                            D_801BEB50 = temp_a1_9;
                            *(D_800996C0 + temp_v1_18) = var_a3_4 - 8;
                            *(D_800996C4 + temp_v1_18) = *(D_800996C4 + temp_v1_18) - 1;
                        } else {
                            temp_a3_8 = var_a3_4 - 8;
                            M2C_FIELD(var_a3_4, s32 **, 4) = (void *)0x60204;
                            M2C_FIELD(var_a3_4, s32 *, 0) = 0xB1040200;
                            M2C_FIELD(temp_a3_8, s32 *, 0) = 0x0400103F;
                            temp_v1_19 = (s32) (temp_v1_17 << 0x10) >> 0xD;
                            M2C_FIELD(temp_a3_8, s32 **, 4) = (void *) D_8009B804;
                            D_801E1EF4 = temp_a3_8;
                            D_80092E48 = temp_v1_17;
                            D_801BEB50 = 4;
                            *(D_800996C0 + temp_v1_19) = temp_a3_8 - 8;
                            D_801DDE30 = D_8009B804;
                            *(D_800996C4 + temp_v1_19) = *(D_800996C4 + temp_v1_19) - 2;
                        }
                        D_80092738 += 1;
                        M2C_FIELD(D_8009B804, u16 *, 0) = sp26;
                        temp_v1_20 = D_8009B804;
                        M2C_FIELD(temp_v1_20, s16 *, 2) = (s16) -(s16) sp2E;
                        M2C_FIELD(temp_v1_20, s16 *, 4) = (s16) -(s16) sp36;
                        M2C_FIELD(temp_v1_20, s16 *, 8) = (s16) ((temp_t3_6 & 0x3F) * 0x10);
                        M2C_FIELD(temp_v1_20, s16 *, 0xA) = (s16) ((temp_t4_4 & 0x3F) * 0x10);
                        M2C_FIELD(temp_v1_20, s16 *, 0xC) = (s16) (sp46 + (sp3E << 8));
                        M2C_FIELD(temp_v1_20, s16 *, 0xE) = (s16) (spE7 + (sp4E << 8));
                        D_8009B804 = temp_v1_20 + 0x10;
                        M2C_FIELD(temp_v1_20, u16 *, 0x10) = sp56;
                        M2C_FIELD(temp_v1_20, s16 *, 0x12) = (s16) -(s16) sp5E;
                        M2C_FIELD(temp_v1_20, s16 *, 0x14) = (s16) -(s16) sp66;
                        M2C_FIELD(temp_v1_20, s16 *, 0x18) = (s16) ((M2C_FIELD(var_s0_4, u8 *, 0xF) & 0x3F) * 0x10);
                        M2C_FIELD(temp_v1_20, u16 *, 0x1A) = sp1FE;
                        M2C_FIELD(temp_v1_20, s16 *, 0x1C) = (s16) (sp76 + (sp6E << 8));
                        M2C_FIELD(temp_v1_20, s16 *, 0x1E) = (s16) (spEF + (sp7E << 8));
                        D_8009B804 = temp_v1_20 + 0x20;
                        M2C_FIELD(temp_v1_20, u16 *, 0x20) = sp86;
                        M2C_FIELD(temp_v1_20, s16 *, 0x22) = (s16) -(s16) sp8E;
                        M2C_FIELD(temp_v1_20, s16 *, 0x24) = (s16) -(s16) sp96;
                        M2C_FIELD(temp_v1_20, s16 *, 0x28) = (s16) ((M2C_FIELD(var_s0_4, u8 *, 0x1F) & 0x3F) * 0x10);
                        M2C_FIELD(temp_v1_20, s16 *, 0x2A) = (s16) ((M2C_FIELD(var_s0_4, u8 *, 0x20) & 0x3F) * 0x10);
                        M2C_FIELD(temp_v1_20, s16 *, 0x2C) = (s16) (spA6 + (sp9E << 8));
                        M2C_FIELD(temp_v1_20, s16 *, 0x2E) = (s16) (spF7 + (spAE << 8));
                        D_8009B804 = temp_v1_20 + 0x30;
                        M2C_FIELD(temp_v1_20, u16 *, 0x30) = spB6;
                        M2C_FIELD(temp_v1_20, s16 *, 0x32) = (s16) -(s16) spBE;
                        M2C_FIELD(temp_v1_20, s16 *, 0x34) = (s16) -(s16) spC6;
                        M2C_FIELD(temp_v1_20, s16 *, 0x38) = (s16) ((M2C_FIELD(var_s0_4, u8 *, 0x17) & 0x3F) * 0x10);
                        M2C_FIELD(temp_v1_20, s16 *, 0x3A) = (s16) ((M2C_FIELD(var_s0_4, u8 *, 0x18) & 0x3F) * 0x10);
                        M2C_FIELD(temp_v1_20, s16 *, 0x3C) = (s16) (spD6 + (spCE << 8));
                        M2C_FIELD(temp_v1_20, s16 *, 0x3E) = (s16) (spFF + (spDE << 8));
                        D_8009B804 = temp_v1_20 + 0x40;
                    }
                    var_s1_4 += 8;
                    var_s0_4 += 0x30;
                    var_s3_8 += 8;
                    var_fp_5 += 0x30;
                } while (*(u8 *)var_s0_4 != 0);
            }
        } else if (M2C_FIELD(var_fp_5, u8 *, 3) != 0) {
            sp1CC = 0x51EB851F;
            var_t5_2 = &D_801DCB88;
            var_s0_5 = var_fp_5 + 3;
            var_s1_5 = D_801C55B8 + 0x102;
            do {
                sp1F0 = var_t5_2;
                func_800151C0(((((u32) MULTU_HI(M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_5, s16 *, 0x19)) * 4) + D_80091BE0), u16 *, 2), sp1CC) >> 5) & 0xFFFF) * 0x54) + D_80092E84);
                func_80015234(((((u32) MULTU_HI(M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_5, s16 *, 0x19)) * 4) + D_80091BE0), u16 *, 2), sp1CC) >> 5) & 0xFFFF) * 0x54) + D_80092E84);
                temp_t6_5 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_5, s16 *, 0x19)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s0_5, s16 *, 0x1B) * 8) + 4);
                sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t6_5, s32 *, 0));
                sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t6_5, s32 *, 4));
                var_v0_48 = (M2C_FIELD(var_t5_2, s32 *, 0) * sp10) + (M2C_FIELD(var_t5_2, s32 *, 4) * sp12) + (M2C_FIELD(var_t5_2, s32 *, 8) * sp14);
                if (var_v0_48 < 0) {
                    var_v0_48 += 0xFFF;
                }
                sp18 = (var_v0_48 >> 0xC) + M2C_FIELD(var_t5_2, s32 *, 0x30);
                var_v0_49 = (M2C_FIELD(var_t5_2, s32 *, 0x10) * sp10) + (M2C_FIELD(var_t5_2, s32 *, 0x14) * sp12) + (M2C_FIELD(var_t5_2, s32 *, 0x18) * sp14);
                if (var_v0_49 < 0) {
                    var_v0_49 += 0xFFF;
                }
                sp1A = (var_v0_49 >> 0xC) + M2C_FIELD(var_t5_2, s32 *, 0x34);
                var_v0_50 = (M2C_FIELD(var_t5_2, s32 *, 0x20) * sp10) + (M2C_FIELD(var_t5_2, s32 *, 0x24) * sp12) + (M2C_FIELD(var_t5_2, s32 *, 0x28) * sp14);
                if (var_v0_50 < 0) {
                    var_v0_50 += 0xFFF;
                }
                sp1C = (var_v0_50 >> 0xC) + M2C_FIELD(var_t5_2, s32 *, 0x38);
                sp10 = M2C_UNALIGNED32(sp18);
                sp14 = M2C_UNALIGNED32(sp1C);
                M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) sp10;
                M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) sp12;
                M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) sp14;
                sp36 = M2C_FIELD(var_s1_5, u16 *, -0xFE);
                sp66 = M2C_FIELD(var_s1_5, u16 *, -0x7E);
                sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                spC6 = M2C_FIELD(var_s1_5, u16 *, 2);
                temp_a1_10 = (s16) M2C_FIELD(var_s1_5, u16 *, -0xFE);
                temp_v1_21 = (s16) M2C_FIELD(var_s1_5, u16 *, -0x7E);
                temp_a2_9 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                temp_a3_9 = (s16) M2C_FIELD(var_s1_5, u16 *, 2);
                var_v0_51 = temp_a1_10 + temp_v1_21 + temp_a2_9 + temp_a3_9;
                if (var_v0_51 < 0) {
                    var_v0_51 += 0xF;
                }
                if (((temp_a1_10 > 0) & (temp_v1_21 > 0)) && ((temp_a2_9 > 0) & (temp_a3_9 > 0)) && ((var_v0_51 >> 4) < D_801C55B0)) {
                    sp26 = *(u16 *)var_s3_8;
                    sp2E = M2C_FIELD(var_s1_5, u16 *, -0x100);
                    sp56 = M2C_FIELD(var_s1_5, u16 *, -0x82);
                    sp5E = M2C_FIELD(var_s1_5, u16 *, -0x80);
                    spB6 = M2C_FIELD(var_s1_5, u16 *, -2);
                    spBE = M2C_FIELD(var_s1_5, u16 *, 0);
                    sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                    sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                    temp_t3_7 = M2C_FIELD(var_s0_5, u8 *, 7);
                    temp_t4_5 = M2C_FIELD(var_s0_5, u8 *, 8);
                    sp1FE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x10);
                    sp3E = (u16) *(u8 *)var_fp_5;
                    sp46 = (u16) M2C_FIELD(var_s0_5, u8 *, -2);
                    sp4E = (u16) M2C_FIELD(var_s0_5, u8 *, -1);
                    sp6E = (u16) M2C_FIELD(var_s0_5, u8 *, 0x21);
                    sp76 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x22);
                    sp7E = (u16) M2C_FIELD(var_s0_5, u8 *, 0x23);
                    sp9E = (u16) M2C_FIELD(var_s0_5, u8 *, 0x29);
                    spA6 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x2A);
                    spAE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x2B);
                    spCE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x25);
                    var_v1_5 = temp_t4_5 & 0xC0;
                    spD6 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x26);
                    spDE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x27);
                    if (var_v1_5 < 0) {
                        var_v1_5 += 0xF;
                    }
                    var_a1_5 = temp_t3_7 & 0xC0;
                    if (var_a1_5 < 0) {
                        var_a1_5 += 0x3F;
                    }
                    sp1FE = (sp1FE & 0x3F) * 0x10;
                    temp_v1_22 = (var_v1_5 >> 4) + (var_a1_5 >> 6) + *(s32 *)(((M2C_FIELD(var_s0_5, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                    temp_a2_10 = (s32) (temp_v1_22 << 0x10) >> 0xD;
                    if (*(D_800996C4 + temp_a2_10) < 2) {
                        temp_a0_9 = D_80099148;
                        *(D_800996C4 + temp_a2_10) = 0x10;
                        D_80099148 = temp_a0_9 - 0x88;
                        if (*(D_800996C0 + temp_a2_10) != 0) {
                            M2C_FIELD(temp_a0_9, s32 *, -8) = 0x06010000;
                            var_a3_5 = temp_a0_9 - 0x10;
                            M2C_FIELD(temp_a0_9, s32 *, -4) = (s32) (*(D_800996C0 + temp_a2_10) + 8);
                        } else {
                            var_a3_5 = temp_a0_9 - 0x10;
                            M2C_FIELD(temp_a0_9, s32 *, -8) = 0xB8000000;
                            M2C_FIELD(temp_a0_9, s32 *, -4) = 0;
                        }
                    } else {
                        var_a3_5 = *(D_800996C0 + temp_a2_10);
                    }
                    if ((temp_v1_22 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                        temp_a1_11 = ((D_801BEB50 + 2) * 2) & 0xFF;
                        temp_a0_10 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                        temp_a1_12 = D_801BEB50 + 4;
                        M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1_11 << 0x10) | temp_a0_10 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                        M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_10 | temp_a1_11);
                        M2C_FIELD(var_a3_5, s32 *, 0) = (s32) ((((temp_a1_12 << 0xA) | ((temp_a1_12 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                        temp_v1_23 = temp_v1_22 * 8;
                        M2C_FIELD(var_a3_5, s32 **, 4) = (void *) D_801DDE30;
                        D_801E1EF4 = var_a3_5;
                        D_801BEB50 = temp_a1_12;
                        *(D_800996C0 + temp_v1_23) = var_a3_5 - 8;
                        *(D_800996C4 + temp_v1_23) = *(D_800996C4 + temp_v1_23) - 1;
                    } else {
                        temp_a3_10 = var_a3_5 - 8;
                        M2C_FIELD(var_a3_5, s32 **, 4) = (void *)0x60204;
                        M2C_FIELD(var_a3_5, s32 *, 0) = 0xB1040200;
                        M2C_FIELD(temp_a3_10, s32 *, 0) = 0x0400103F;
                        temp_v1_24 = (s32) (temp_v1_22 << 0x10) >> 0xD;
                        M2C_FIELD(temp_a3_10, s32 **, 4) = (void *) D_8009B804;
                        D_801E1EF4 = temp_a3_10;
                        D_80092E48 = temp_v1_22;
                        D_801BEB50 = 4;
                        *(D_800996C0 + temp_v1_24) = temp_a3_10 - 8;
                        D_801DDE30 = D_8009B804;
                        *(D_800996C4 + temp_v1_24) = *(D_800996C4 + temp_v1_24) - 2;
                    }
                    D_80092738 += 1;
                    M2C_FIELD(D_8009B804, u16 *, 0) = sp26;
                    temp_v1_25 = D_8009B804;
                    M2C_FIELD(temp_v1_25, s16 *, 2) = (s16) -(s16) sp2E;
                    M2C_FIELD(temp_v1_25, s16 *, 4) = (s16) -(s16) sp36;
                    M2C_FIELD(temp_v1_25, s16 *, 8) = (s16) ((temp_t3_7 & 0x3F) * 0x10);
                    M2C_FIELD(temp_v1_25, s16 *, 0xA) = (s16) ((temp_t4_5 & 0x3F) * 0x10);
                    M2C_FIELD(temp_v1_25, s16 *, 0xC) = (s16) (sp46 + (sp3E << 8));
                    M2C_FIELD(temp_v1_25, s16 *, 0xE) = (s16) (spE7 + (sp4E << 8));
                    D_8009B804 = temp_v1_25 + 0x10;
                    M2C_FIELD(temp_v1_25, u16 *, 0x10) = sp56;
                    M2C_FIELD(temp_v1_25, s16 *, 0x12) = (s16) -(s16) sp5E;
                    M2C_FIELD(temp_v1_25, s16 *, 0x14) = (s16) -(s16) sp66;
                    M2C_FIELD(temp_v1_25, s16 *, 0x18) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0xF) & 0x3F) * 0x10);
                    M2C_FIELD(temp_v1_25, u16 *, 0x1A) = sp1FE;
                    M2C_FIELD(temp_v1_25, s16 *, 0x1C) = (s16) (sp76 + (sp6E << 8));
                    M2C_FIELD(temp_v1_25, s16 *, 0x1E) = (s16) (spEF + (sp7E << 8));
                    D_8009B804 = temp_v1_25 + 0x20;
                    M2C_FIELD(temp_v1_25, u16 *, 0x20) = sp86;
                    M2C_FIELD(temp_v1_25, s16 *, 0x22) = (s16) -(s16) sp8E;
                    M2C_FIELD(temp_v1_25, s16 *, 0x24) = (s16) -(s16) sp96;
                    M2C_FIELD(temp_v1_25, s16 *, 0x28) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0x1F) & 0x3F) * 0x10);
                    M2C_FIELD(temp_v1_25, s16 *, 0x2A) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0x20) & 0x3F) * 0x10);
                    M2C_FIELD(temp_v1_25, s16 *, 0x2C) = (s16) (spA6 + (sp9E << 8));
                    M2C_FIELD(temp_v1_25, s16 *, 0x2E) = (s16) (spF7 + (spAE << 8));
                    D_8009B804 = temp_v1_25 + 0x30;
                    M2C_FIELD(temp_v1_25, u16 *, 0x30) = spB6;
                    M2C_FIELD(temp_v1_25, s16 *, 0x32) = (s16) -(s16) spBE;
                    M2C_FIELD(temp_v1_25, s16 *, 0x34) = (s16) -(s16) spC6;
                    M2C_FIELD(temp_v1_25, s16 *, 0x38) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0x17) & 0x3F) * 0x10);
                    M2C_FIELD(temp_v1_25, s16 *, 0x3A) = (s16) ((M2C_FIELD(var_s0_5, u8 *, 0x18) & 0x3F) * 0x10);
                    M2C_FIELD(temp_v1_25, s16 *, 0x3C) = (s16) (spD6 + (spCE << 8));
                    M2C_FIELD(temp_v1_25, s16 *, 0x3E) = (s16) (spFF + (spDE << 8));
                    D_8009B804 = temp_v1_25 + 0x40;
                }
                var_s1_5 += 8;
                var_s0_5 += 0x30;
                var_s3_8 += 8;
                var_fp_5 += 0x30;
            } while (*(u8 *)var_s0_5 != 0);
        }
    }
}


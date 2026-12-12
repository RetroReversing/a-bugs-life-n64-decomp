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

void func_800576B8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp12;
    s32 spFF;
    s32 sp107;
    s32 sp10F;
    s32 sp117;
    s16 sp10;
    s16 sp14;
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    void *sp3C;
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
    u16 spE6;
    u16 spEE;
    u16 spF6;
    s32 sp1BC;
    s32 sp1E4;
    s32 *sp208;
    u16 sp216;
    s32 *var_t3_6;
    s32 *var_t3_7;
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
    s16 temp_v1_10;
    s16 temp_v1_13;
    s16 temp_v1_14;
    s16 temp_v1_17;
    s16 temp_v1_18;
    s16 temp_v1_2;
    s16 temp_v1_5;
    s16 temp_v1_6;
    s16 temp_v1_9;
    s32 temp_a0_11;
    s32 temp_a0_14;
    s32 temp_a0_2;
    s32 temp_a0_5;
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
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_18;
    s32 temp_v0_19;
    s32 temp_v0_20;
    s32 temp_v0_21;
    s32 temp_v0_22;
    s32 temp_v0_23;
    s32 temp_v0_24;
    s32 temp_v0_25;
    s32 temp_v0_26;
    s32 temp_v0_27;
    s32 temp_v0_28;
    s32 temp_v0_29;
    s32 temp_v0_2;
    s32 temp_v0_30;
    s32 temp_v0_31;
    s32 temp_v0_32;
    s32 temp_v0_33;
    s32 temp_v0_34;
    s32 temp_v0_35;
    s32 temp_v0_36;
    s32 temp_v0_37;
    s32 temp_v0_38;
    s32 temp_v0_39;
    s32 temp_v0_3;
    s32 temp_v0_40;
    s32 temp_v0_41;
    s32 temp_v0_42;
    s32 temp_v0_43;
    s32 temp_v0_44;
    s32 temp_v0_45;
    s32 temp_v0_46;
    s32 temp_v0_47;
    s32 temp_v0_48;
    s32 temp_v0_49;
    s32 temp_v0_4;
    s32 temp_v0_50;
    s32 temp_v0_51;
    s32 temp_v0_52;
    s32 temp_v0_53;
    s32 temp_v0_54;
    s32 temp_v0_55;
    s32 temp_v0_56;
    s32 temp_v0_57;
    s32 temp_v0_58;
    s32 temp_v0_59;
    s32 temp_v0_5;
    s32 temp_v0_60;
    s32 temp_v0_61;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_15;
    s32 temp_v1_16;
    s32 temp_v1_19;
    s32 temp_v1_20;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_fp;
    s32 var_fp_2;
    s32 var_fp_3;
    s32 var_fp_4;
    s32 var_fp_5;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_7;
    s32 var_s1_8;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 var_s4_4;
    s32 var_s4_5;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_s5_3;
    s32 var_s5_4;
    s32 var_s5_5;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_s6_3;
    s32 var_s6_4;
    s32 var_s6_5;
    s32 var_t6;
    s32 var_t6_2;
    s32 var_t6_3;
    s32 var_t6_4;
    s32 var_t6_5;
    s32 var_t7;
    s32 var_t7_2;
    s32 var_t7_3;
    s32 var_t7_4;
    s32 var_t7_5;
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
    s32 var_v0_34;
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
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    u16 *temp_t3;
    u16 *temp_t3_2;
    char *var_s0;
    char *var_s0_2;
    char *var_s0_3;
    char *var_s2;
    char *var_s2_2;
    char *var_s2_3;
    char *var_s2_4;
    char *var_s2_5;
    u16 *var_s3;
    char *var_s3_2;
    u16 *var_s3_3;
    char *var_s3_4;
    char *var_s3_5;
    char *var_s3_6;
    char *var_s3_7;
    char *var_s3_8;
    u16 *var_t3;
    u16 *var_t3_3;
    char *var_s0_4;
    char *var_s0_5;
    char *var_s1_4;
    char *var_s1_5;
    char *var_s1_6;
    char *var_t3_2;
    char *var_t3_4;
    char *var_t3_5;
    u8 temp_t8;
    u8 temp_t8_2;
    u8 temp_t8_3;
    u8 temp_t8_4;
    u8 temp_t8_5;
    void *temp_a0;
    void *temp_a0_10;
    void *temp_a0_12;
    void *temp_a0_13;
    void *temp_a0_15;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_9;
    void *temp_a3_10;
    void *temp_a3_2;
    void *temp_a3_4;
    void *temp_a3_6;
    void *temp_a3_8;
    void *temp_s7;
    void *temp_s7_2;
    void *temp_t4;
    void *temp_t4_2;
    void *temp_t4_3;
    void *temp_t4_4;
    void *temp_t4_5;
    void *temp_t9;
    void *temp_t9_2;
    void *temp_t9_3;
    void *temp_t9_4;
    void *temp_t9_5;
    void *temp_t9_6;
    void *temp_t9_7;
    void *temp_t9_8;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_3;
    void *var_a3_4;
    void *var_a3_5;
    void *var_t4;
    void *var_t4_2;
    void *var_t4_3;
    void *var_t4_4;

    sp24 = arg1;
    sp2C = arg2;
    sp34 = arg3;
    if (M2C_FIELD(arg0, s16 *, 0x24) < 2) {
        if (M2C_FIELD(arg0, s16 *, 0x26) == 0) {
            func_800151C0((((M2C_FIELD(*(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            func_80015234((((M2C_FIELD(*(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            temp_t9 = M2C_FIELD(arg0, s32 **, 0x20);
            sp3C = temp_t9;
            var_s3 = &D_801C55B8;
            var_t4 = *(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)) + 4;
            if (M2C_FIELD(temp_t9, u8 *, 3) != 0) {
                var_t3 = D_801C55B8 + 4;
                do {
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4, s32 *, 0));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4, s32 *, 4));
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
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4, s32 *, 8));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4, s32 *, 0xC));
                    temp_t3 = var_t3 + 8;
                    var_v0_4 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                    var_t4 += 8;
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
                    temp_t9_2 = sp3C + 0x30;
                    sp3C = temp_t9_2;
                    M2C_FIELD(var_t3, u16 *, 8) = (u16) sp14;
                    var_s3 = var_s3 + 8 + 8;
                    var_t3 = temp_t3 + 8;
                } while (M2C_FIELD(temp_t9_2, u8 *, 3) != 0);
            }
            func_800151C0((((M2C_FIELD(*(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            func_80015234((((M2C_FIELD(*(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            temp_s7 = M2C_FIELD(arg0, s32 **, 0x20);
            var_s3_2 = &D_801C55B8;
            sp3C = temp_s7;
            var_t4_2 = *(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)) + 4;
            if (M2C_FIELD(arg0, s16 *, 0x24) == 0) {
                var_s0 = D_801C55B8 + 0xA;
                if (M2C_FIELD(temp_s7, u8 *, 3) != 0) {
                    var_t3_2 = sp3C + 3;
                    do {
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4_2, s32 *, 0));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4_2, s32 *, 4));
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
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4_2, s32 *, 8));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4_2, s32 *, 0xC));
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
                        sp56 = M2C_FIELD(var_s0, u16 *, -6);
                        sp6E = M2C_FIELD(var_s0, u16 *, 2);
                        sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        spCE = M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_a2 = (s16) M2C_FIELD(var_s0, u16 *, -6);
                        temp_v1 = (s16) M2C_FIELD(var_s0, u16 *, 2);
                        temp_a3 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        temp_t0 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_v0 = temp_a2 + temp_v1 + temp_a3 + temp_t0;
                        var_a0 = temp_v0;
                        if (temp_v0 < 0) {
                            var_a0 = temp_v0 + 0xF;
                        }
                        if (((temp_a2 > 0) & (temp_v1 > 0)) && ((temp_a3 > 0) & (temp_t0 > 0)) && ((var_a0 >> 4) < D_801C55B0)) {
                            sp46 = *(u16 *)var_s3_2;
                            sp4E = M2C_FIELD(var_s0, u16 *, -8);
                            sp5E = M2C_FIELD(var_s0, u16 *, -2);
                            sp66 = M2C_FIELD(var_s0, u16 *, 0);
                            sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                            sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                            spBE = M2C_FIELD(D_801EA27C, u16 *, 0x3A);
                            spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x3C);
                            temp_t8 = M2C_FIELD(var_t3_2, u8 *, 7);
                            sp216 = (u16) M2C_FIELD(var_t3_2, u8 *, 8);
                            sp76 = (u16) M2C_FIELD(var_t3_2, u8 *, 0xF);
                            sp7E = (u16) M2C_FIELD(var_t3_2, u8 *, 0x10);
                            spAE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x1F);
                            spB6 = (u16) M2C_FIELD(var_t3_2, u8 *, 0x20);
                            spEE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x17);
                            spF6 = (u16) M2C_FIELD(var_t3_2, u8 *, 0x18);
                            var_v1 = M2C_FIELD(sp3C, u8 *, 0) * sp24;
                            sp9E = (u16) M2C_FIELD(var_t3_2, u8 *, 0x2A);
                            spA6 = (u16) M2C_FIELD(var_t3_2, u8 *, 0x2B);
                            spD6 = (u16) M2C_FIELD(var_t3_2, u8 *, 0x25);
                            spDE = (u16) M2C_FIELD(var_t3_2, u8 *, 0x26);
                            spE6 = (u16) M2C_FIELD(var_t3_2, u8 *, 0x27);
                            if (var_v1 < 0) {
                                var_v1 += 0xFFF;
                            }
                            temp_v0_2 = var_v1 >> 0xC;
                            var_t6 = temp_v0_2;
                            if ((s16) temp_v0_2 >= 0x100) {
                                var_t6 = 0xFF;
                            }
                            temp_v0_3 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, -2) * sp2C) / 4096;
                            var_t7 = temp_v0_3;
                            if ((s16) temp_v0_3 >= 0x100) {
                                var_t7 = 0xFF;
                            }
                            temp_v0_4 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, -1) * sp34) / 4096;
                            var_s1 = temp_v0_4;
                            if ((s16) temp_v0_4 >= 0x100) {
                                var_s1 = 0xFF;
                            }
                            temp_v0_5 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, 0x21) * sp24) / 4096;
                            var_s4 = temp_v0_5;
                            if ((s16) temp_v0_5 >= 0x100) {
                                var_s4 = 0xFF;
                            }
                            temp_v0_6 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, 0x22) * sp2C) / 4096;
                            var_s5 = temp_v0_6;
                            if ((s16) temp_v0_6 >= 0x100) {
                                var_s5 = 0xFF;
                            }
                            temp_v0_7 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, 0x23) * sp34) / 4096;
                            var_s6 = temp_v0_7;
                            if ((s16) temp_v0_7 >= 0x100) {
                                var_s6 = 0xFF;
                            }
                            temp_v0_8 = (s32) ((s16) M2C_FIELD(var_t3_2, u8 *, 0x29) * sp24) / 4096;
                            var_fp = temp_v0_8;
                            if ((s16) temp_v0_8 >= 0x100) {
                                var_fp = 0xFF;
                            }
                            temp_v0_9 = (s32) ((s16) sp9E * sp2C) / 4096;
                            sp9E = (u16) temp_v0_9;
                            if ((s16) temp_v0_9 >= 0x100) {
                                sp9E = 0xFF;
                            }
                            temp_v0_10 = (s32) ((s16) spA6 * sp34) / 4096;
                            spA6 = (u16) temp_v0_10;
                            if ((s16) temp_v0_10 >= 0x100) {
                                spA6 = 0xFF;
                            }
                            temp_v0_11 = (s32) ((s16) spD6 * sp24) / 4096;
                            spD6 = (u16) temp_v0_11;
                            if ((s16) temp_v0_11 >= 0x100) {
                                spD6 = 0xFF;
                            }
                            temp_v0_12 = (s32) ((s16) spDE * sp2C) / 4096;
                            spDE = (u16) temp_v0_12;
                            if ((s16) temp_v0_12 >= 0x100) {
                                spDE = 0xFF;
                            }
                            temp_v0_13 = (s32) ((s16) spE6 * sp34) / 4096;
                            spE6 = (u16) temp_v0_13;
                            if ((s16) temp_v0_13 >= 0x100) {
                                spE6 = 0xFF;
                            }
                            var_v1_2 = sp216 & 0xC0;
                            if (var_v1_2 < 0) {
                                var_v1_2 += 0xF;
                            }
                            var_a1 = temp_t8 & 0xC0;
                            if (var_a1 < 0) {
                                var_a1 += 0x3F;
                            }
                            sp216 = (sp216 & 0x3F) * 0x10;
                            sp76 = (sp76 & 0x3F) * 0x10;
                            sp7E = (sp7E & 0x3F) * 0x10;
                            spAE = (spAE & 0x3F) * 0x10;
                            spB6 = (spB6 & 0x3F) * 0x10;
                            spEE = (spEE & 0x3F) * 0x10;
                            temp_v1_2 = (var_v1_2 >> 4) + (var_a1 >> 6) + *(s32 *)(((M2C_FIELD(var_t3_2, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                            temp_a2_2 = (s32) (temp_v1_2 << 0x10) >> 0xD;
                            spF6 = (spF6 & 0x3F) * 0x10;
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
                            M2C_FIELD(D_8009B804, u16 *, 0) = sp46;
                            temp_a0_3 = D_8009B804;
                            M2C_FIELD(temp_a0_3, s16 *, 2) = (s16) -(s16) sp4E;
                            M2C_FIELD(temp_a0_3, s16 *, 4) = (s16) -(s16) sp56;
                            M2C_FIELD(temp_a0_3, s16 *, 8) = (s16) ((temp_t8 & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_3, u16 *, 0xA) = sp216;
                            M2C_FIELD(temp_a0_3, s16 *, 0xC) = (s16) (var_t7 + ((s32) (var_t6 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_3, s16 *, 0xE) = (s16) (spFF + ((s32) (var_s1 << 0x10) >> 8));
                            D_8009B804 = temp_a0_3 + 0x10;
                            M2C_FIELD(temp_a0_3, u16 *, 0x10) = sp5E;
                            M2C_FIELD(temp_a0_3, s16 *, 0x12) = (s16) -(s16) sp66;
                            M2C_FIELD(temp_a0_3, s16 *, 0x14) = (s16) -(s16) sp6E;
                            M2C_FIELD(temp_a0_3, u16 *, 0x18) = sp76;
                            M2C_FIELD(temp_a0_3, u16 *, 0x1A) = sp7E;
                            M2C_FIELD(temp_a0_3, s16 *, 0x1C) = (s16) (var_s5 + ((s32) (var_s4 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_3, s16 *, 0x1E) = (s16) (sp107 + ((s32) (var_s6 << 0x10) >> 8));
                            D_8009B804 = temp_a0_3 + 0x20;
                            M2C_FIELD(temp_a0_3, u16 *, 0x20) = sp86;
                            M2C_FIELD(temp_a0_3, s16 *, 0x22) = (s16) -(s16) sp8E;
                            M2C_FIELD(temp_a0_3, s16 *, 0x24) = (s16) -(s16) sp96;
                            M2C_FIELD(temp_a0_3, u16 *, 0x28) = spAE;
                            M2C_FIELD(temp_a0_3, u16 *, 0x2A) = spB6;
                            M2C_FIELD(temp_a0_3, s16 *, 0x2C) = (s16) (sp9E + ((s32) (var_fp << 0x10) >> 8));
                            M2C_FIELD(temp_a0_3, s16 *, 0x2E) = (s16) (sp10F + ((s32) (spA6 << 0x10) >> 8));
                            D_8009B804 = temp_a0_3 + 0x30;
                            M2C_FIELD(temp_a0_3, u16 *, 0x30) = spBE;
                            M2C_FIELD(temp_a0_3, s16 *, 0x32) = (s16) -(s16) spC6;
                            M2C_FIELD(temp_a0_3, s16 *, 0x34) = (s16) -(s16) spCE;
                            M2C_FIELD(temp_a0_3, u16 *, 0x38) = spEE;
                            M2C_FIELD(temp_a0_3, u16 *, 0x3A) = spF6;
                            M2C_FIELD(temp_a0_3, s16 *, 0x3C) = (s16) (spDE + ((s32) (spD6 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_3, s16 *, 0x3E) = (s16) (sp117 + ((s32) (spE6 << 0x10) >> 8));
                            D_8009B804 = temp_a0_3 + 0x40;
                        }
                        var_s0 += 0x10;
                        var_s3_2 += 0x10;
                        var_t3_2 += 0x30;
                        var_t4_2 += 8;
                        sp3C += 0x30;
                    } while (*(u8 *)var_t3_2 != 0);
                }
            }
        } else {
            func_800151C0((((M2C_FIELD(*(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            func_80015234((((M2C_FIELD(*(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            temp_t9_3 = M2C_FIELD(arg0, s32 **, 0x20);
            sp3C = temp_t9_3;
            var_s3_3 = &D_801C55B8;
            var_t4_3 = *(D_80091BE0 + (((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x18) * 4)) + 4;
            if (M2C_FIELD(temp_t9_3, u8 *, 3) != 0) {
                var_t3_3 = D_801C55B8 + 4;
                do {
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4_3, s32 *, 8));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4_3, s32 *, 0xC));
                    var_v0_13 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                    if (var_v0_13 < 0) {
                        var_v0_13 += 0xFFF;
                    }
                    sp18 = (var_v0_13 >> 0xC) + D_801DCBB8;
                    var_v0_14 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                    if (var_v0_14 < 0) {
                        var_v0_14 += 0xFFF;
                    }
                    sp1A = (var_v0_14 >> 0xC) + D_801DCBBC;
                    var_v0_15 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                    if (var_v0_15 < 0) {
                        var_v0_15 += 0xFFF;
                    }
                    sp1C = (var_v0_15 >> 0xC) + D_801DCBC0;
                    sp10 = M2C_UNALIGNED32(sp18);
                    sp14 = M2C_UNALIGNED32(sp1C);
                    M2C_FIELD(var_s3_3, u16 *, 0) = (u16) sp10;
                    M2C_FIELD(var_t3_3, u16 *, -2) = (u16) sp12;
                    M2C_FIELD(var_t3_3, u16 *, 0) = (u16) sp14;
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4_3, s32 *, 0));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4_3, s32 *, 4));
                    var_v0_16 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                    temp_t3_2 = var_t3_3 + 8;
                    if (var_v0_16 < 0) {
                        var_v0_16 += 0xFFF;
                    }
                    sp18 = (var_v0_16 >> 0xC) + D_801DCBB8;
                    var_v0_17 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                    if (var_v0_17 < 0) {
                        var_v0_17 += 0xFFF;
                    }
                    sp1A = (var_v0_17 >> 0xC) + D_801DCBBC;
                    var_v0_18 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                    if (var_v0_18 < 0) {
                        var_v0_18 += 0xFFF;
                    }
                    sp1C = (var_v0_18 >> 0xC) + D_801DCBC0;
                    sp10 = M2C_UNALIGNED32(sp18);
                    sp14 = M2C_UNALIGNED32(sp1C);
                    M2C_FIELD(var_s3_3, u16 *, 8) = (u16) sp10;
                    M2C_FIELD(temp_t3_2, u16 *, -2) = (u16) sp12;
                    var_t4_3 += 8;
                    temp_t9_4 = sp3C + 0x30;
                    sp3C = temp_t9_4;
                    M2C_FIELD(var_t3_3, u16 *, 8) = (u16) sp14;
                    var_s3_3 = var_s3_3 + 8 + 8;
                    var_t3_3 = temp_t3_2 + 8;
                } while (M2C_FIELD(temp_t9_4, u8 *, 3) != 0);
            }
            func_800151C0((((M2C_FIELD(*(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            func_80015234((((M2C_FIELD(*(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
            temp_s7_2 = M2C_FIELD(arg0, s32 **, 0x20);
            var_s3_4 = &D_801C55B8;
            sp3C = temp_s7_2;
            var_t4_4 = *(D_80091BE0 + (M2C_FIELD(arg0, u8 *, 0x29) * 4)) + 4;
            if (M2C_FIELD(arg0, s16 *, 0x24) == 0) {
                var_s0_2 = D_801C55B8 + 0xA;
                if (M2C_FIELD(temp_s7_2, u8 *, 3) != 0) {
                    var_t3_4 = sp3C + 3;
                    do {
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4_4, s32 *, 8));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4_4, s32 *, 0xC));
                        var_v0_19 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_19 < 0) {
                            var_v0_19 += 0xFFF;
                        }
                        sp18 = (var_v0_19 >> 0xC) + D_801DCBB8;
                        var_v0_20 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_20 < 0) {
                            var_v0_20 += 0xFFF;
                        }
                        sp1A = (var_v0_20 >> 0xC) + D_801DCBBC;
                        var_v0_21 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_21 < 0) {
                            var_v0_21 += 0xFFF;
                        }
                        sp1C = (var_v0_21 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) sp14;
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4_4, s32 *, 0));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4_4, s32 *, 4));
                        var_v0_22 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_22 < 0) {
                            var_v0_22 += 0xFFF;
                        }
                        sp18 = (var_v0_22 >> 0xC) + D_801DCBB8;
                        var_v0_23 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_23 < 0) {
                            var_v0_23 += 0xFFF;
                        }
                        sp1A = (var_v0_23 >> 0xC) + D_801DCBBC;
                        var_v0_24 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_24 < 0) {
                            var_v0_24 += 0xFFF;
                        }
                        sp1C = (var_v0_24 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x3A) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3C) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3E) = (u16) sp14;
                        sp56 = M2C_FIELD(var_s0_2, u16 *, -6);
                        sp6E = M2C_FIELD(var_s0_2, u16 *, 2);
                        sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        spCE = M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_a2_3 = (s16) M2C_FIELD(var_s0_2, u16 *, -6);
                        temp_v1_5 = (s16) M2C_FIELD(var_s0_2, u16 *, 2);
                        temp_a3_3 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        temp_t0_2 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        var_v0_25 = temp_a2_3 + temp_v1_5 + temp_a3_3 + temp_t0_2;
                        if (var_v0_25 < 0) {
                            var_v0_25 += 0xF;
                        }
                        if (((temp_a2_3 > 0) & (temp_v1_5 > 0)) && ((temp_a3_3 > 0) & (temp_t0_2 > 0)) && ((var_v0_25 >> 4) < D_801C55B0)) {
                            sp46 = *(u16 *)var_s3_4;
                            sp4E = M2C_FIELD(var_s0_2, u16 *, -8);
                            sp5E = M2C_FIELD(var_s0_2, u16 *, -2);
                            sp66 = M2C_FIELD(var_s0_2, u16 *, 0);
                            sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                            sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                            spBE = M2C_FIELD(D_801EA27C, u16 *, 0x3A);
                            spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x3C);
                            temp_t8_2 = M2C_FIELD(var_t3_4, u8 *, 7);
                            sp216 = (u16) M2C_FIELD(var_t3_4, u8 *, 8);
                            sp76 = (u16) M2C_FIELD(var_t3_4, u8 *, 0xF);
                            sp7E = (u16) M2C_FIELD(var_t3_4, u8 *, 0x10);
                            spAE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x1F);
                            spB6 = (u16) M2C_FIELD(var_t3_4, u8 *, 0x20);
                            spEE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x17);
                            spF6 = (u16) M2C_FIELD(var_t3_4, u8 *, 0x18);
                            var_v1_3 = M2C_FIELD(sp3C, u8 *, 0) * sp24;
                            sp9E = (u16) M2C_FIELD(var_t3_4, u8 *, 0x2A);
                            spA6 = (u16) M2C_FIELD(var_t3_4, u8 *, 0x2B);
                            spD6 = (u16) M2C_FIELD(var_t3_4, u8 *, 0x25);
                            spDE = (u16) M2C_FIELD(var_t3_4, u8 *, 0x26);
                            spE6 = (u16) M2C_FIELD(var_t3_4, u8 *, 0x27);
                            if (var_v1_3 < 0) {
                                var_v1_3 += 0xFFF;
                            }
                            temp_v0_14 = var_v1_3 >> 0xC;
                            var_t6_2 = temp_v0_14;
                            if ((s16) temp_v0_14 >= 0x100) {
                                var_t6_2 = 0xFF;
                            }
                            temp_v0_15 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, -2) * sp2C) / 4096;
                            var_t7_2 = temp_v0_15;
                            if ((s16) temp_v0_15 >= 0x100) {
                                var_t7_2 = 0xFF;
                            }
                            temp_v0_16 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, -1) * sp34) / 4096;
                            var_s1_2 = temp_v0_16;
                            if ((s16) temp_v0_16 >= 0x100) {
                                var_s1_2 = 0xFF;
                            }
                            temp_v0_17 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, 0x21) * sp24) / 4096;
                            var_s4_2 = temp_v0_17;
                            if ((s16) temp_v0_17 >= 0x100) {
                                var_s4_2 = 0xFF;
                            }
                            temp_v0_18 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, 0x22) * sp2C) / 4096;
                            var_s5_2 = temp_v0_18;
                            if ((s16) temp_v0_18 >= 0x100) {
                                var_s5_2 = 0xFF;
                            }
                            temp_v0_19 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, 0x23) * sp34) / 4096;
                            var_s6_2 = temp_v0_19;
                            if ((s16) temp_v0_19 >= 0x100) {
                                var_s6_2 = 0xFF;
                            }
                            temp_v0_20 = (s32) ((s16) M2C_FIELD(var_t3_4, u8 *, 0x29) * sp24) / 4096;
                            var_fp_2 = temp_v0_20;
                            if ((s16) temp_v0_20 >= 0x100) {
                                var_fp_2 = 0xFF;
                            }
                            temp_v0_21 = (s32) ((s16) sp9E * sp2C) / 4096;
                            sp9E = (u16) temp_v0_21;
                            if ((s16) temp_v0_21 >= 0x100) {
                                sp9E = 0xFF;
                            }
                            temp_v0_22 = (s32) ((s16) spA6 * sp34) / 4096;
                            spA6 = (u16) temp_v0_22;
                            if ((s16) temp_v0_22 >= 0x100) {
                                spA6 = 0xFF;
                            }
                            temp_v0_23 = (s32) ((s16) spD6 * sp24) / 4096;
                            spD6 = (u16) temp_v0_23;
                            if ((s16) temp_v0_23 >= 0x100) {
                                spD6 = 0xFF;
                            }
                            temp_v0_24 = (s32) ((s16) spDE * sp2C) / 4096;
                            spDE = (u16) temp_v0_24;
                            if ((s16) temp_v0_24 >= 0x100) {
                                spDE = 0xFF;
                            }
                            temp_v0_25 = (s32) ((s16) spE6 * sp34) / 4096;
                            spE6 = (u16) temp_v0_25;
                            if ((s16) temp_v0_25 >= 0x100) {
                                spE6 = 0xFF;
                            }
                            var_v1_4 = sp216 & 0xC0;
                            if (var_v1_4 < 0) {
                                var_v1_4 += 0xF;
                            }
                            var_a1_2 = temp_t8_2 & 0xC0;
                            if (var_a1_2 < 0) {
                                var_a1_2 += 0x3F;
                            }
                            sp216 = (sp216 & 0x3F) * 0x10;
                            sp76 = (sp76 & 0x3F) * 0x10;
                            sp7E = (sp7E & 0x3F) * 0x10;
                            spAE = (spAE & 0x3F) * 0x10;
                            spB6 = (spB6 & 0x3F) * 0x10;
                            spEE = (spEE & 0x3F) * 0x10;
                            temp_v1_6 = (var_v1_4 >> 4) + (var_a1_2 >> 6) + *(s32 *)(((M2C_FIELD(var_t3_4, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                            temp_a2_4 = (s32) (temp_v1_6 << 0x10) >> 0xD;
                            spF6 = (spF6 & 0x3F) * 0x10;
                            if (*(D_800996C4 + temp_a2_4) < 2) {
                                temp_a0_4 = D_80099148;
                                *(D_800996C4 + temp_a2_4) = 0x10;
                                D_80099148 = temp_a0_4 - 0x88;
                                if (*(D_800996C0 + temp_a2_4) != 0) {
                                    M2C_FIELD(temp_a0_4, s32 *, -8) = 0x06010000;
                                    var_a3_2 = temp_a0_4 - 0x10;
                                    M2C_FIELD(temp_a0_4, s32 *, -4) = (s32) (*(D_800996C0 + temp_a2_4) + 8);
                                } else {
                                    var_a3_2 = temp_a0_4 - 0x10;
                                    M2C_FIELD(temp_a0_4, s32 *, -8) = 0xB8000000;
                                    M2C_FIELD(temp_a0_4, s32 *, -4) = 0;
                                }
                            } else {
                                var_a3_2 = *(D_800996C0 + temp_a2_4);
                            }
                            if ((temp_v1_6 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                                temp_a1_3 = ((D_801BEB50 + 2) * 2) & 0xFF;
                                temp_a0_5 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                                temp_a1_4 = D_801BEB50 + 4;
                                M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1_3 << 0x10) | temp_a0_5 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                                M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_5 | temp_a1_3);
                                M2C_FIELD(var_a3_2, s32 *, 0) = (s32) ((((temp_a1_4 << 0xA) | ((temp_a1_4 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                                temp_v1_7 = temp_v1_6 * 8;
                                M2C_FIELD(var_a3_2, s32 **, 4) = (void *) D_801DDE30;
                                D_801E1EF4 = var_a3_2;
                                D_801BEB50 = temp_a1_4;
                                *(D_800996C0 + temp_v1_7) = var_a3_2 - 8;
                                *(D_800996C4 + temp_v1_7) = *(D_800996C4 + temp_v1_7) - 1;
                            } else {
                                temp_a3_4 = var_a3_2 - 8;
                                M2C_FIELD(var_a3_2, s32 **, 4) = (void *)0x60204;
                                M2C_FIELD(var_a3_2, s32 *, 0) = 0xB1040200;
                                M2C_FIELD(temp_a3_4, s32 *, 0) = 0x0400103F;
                                temp_v1_8 = (s32) (temp_v1_6 << 0x10) >> 0xD;
                                M2C_FIELD(temp_a3_4, s32 **, 4) = (void *) D_8009B804;
                                D_801E1EF4 = temp_a3_4;
                                D_80092E48 = temp_v1_6;
                                D_801BEB50 = 4;
                                *(D_800996C0 + temp_v1_8) = temp_a3_4 - 8;
                                D_801DDE30 = D_8009B804;
                                *(D_800996C4 + temp_v1_8) = *(D_800996C4 + temp_v1_8) - 2;
                            }
                            D_80092738 += 1;
                            M2C_FIELD(D_8009B804, u16 *, 0) = sp46;
                            temp_a0_6 = D_8009B804;
                            M2C_FIELD(temp_a0_6, s16 *, 2) = (s16) -(s16) sp4E;
                            M2C_FIELD(temp_a0_6, s16 *, 4) = (s16) -(s16) sp56;
                            M2C_FIELD(temp_a0_6, s16 *, 8) = (s16) ((temp_t8_2 & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_6, u16 *, 0xA) = sp216;
                            M2C_FIELD(temp_a0_6, s16 *, 0xC) = (s16) (var_t7_2 + ((s32) (var_t6_2 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_6, s16 *, 0xE) = (s16) (spFF + ((s32) (var_s1_2 << 0x10) >> 8));
                            D_8009B804 = temp_a0_6 + 0x10;
                            M2C_FIELD(temp_a0_6, u16 *, 0x10) = sp5E;
                            M2C_FIELD(temp_a0_6, s16 *, 0x12) = (s16) -(s16) sp66;
                            M2C_FIELD(temp_a0_6, s16 *, 0x14) = (s16) -(s16) sp6E;
                            M2C_FIELD(temp_a0_6, u16 *, 0x18) = sp76;
                            M2C_FIELD(temp_a0_6, u16 *, 0x1A) = sp7E;
                            M2C_FIELD(temp_a0_6, s16 *, 0x1C) = (s16) (var_s5_2 + ((s32) (var_s4_2 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_6, s16 *, 0x1E) = (s16) (sp107 + ((s32) (var_s6_2 << 0x10) >> 8));
                            D_8009B804 = temp_a0_6 + 0x20;
                            M2C_FIELD(temp_a0_6, u16 *, 0x20) = sp86;
                            M2C_FIELD(temp_a0_6, s16 *, 0x22) = (s16) -(s16) sp8E;
                            M2C_FIELD(temp_a0_6, s16 *, 0x24) = (s16) -(s16) sp96;
                            M2C_FIELD(temp_a0_6, u16 *, 0x28) = spAE;
                            M2C_FIELD(temp_a0_6, u16 *, 0x2A) = spB6;
                            M2C_FIELD(temp_a0_6, s16 *, 0x2C) = (s16) (sp9E + ((s32) (var_fp_2 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_6, s16 *, 0x2E) = (s16) (sp10F + ((s32) (spA6 << 0x10) >> 8));
                            D_8009B804 = temp_a0_6 + 0x30;
                            M2C_FIELD(temp_a0_6, u16 *, 0x30) = spBE;
                            M2C_FIELD(temp_a0_6, s16 *, 0x32) = (s16) -(s16) spC6;
                            M2C_FIELD(temp_a0_6, s16 *, 0x34) = (s16) -(s16) spCE;
                            M2C_FIELD(temp_a0_6, u16 *, 0x38) = spEE;
                            M2C_FIELD(temp_a0_6, u16 *, 0x3A) = spF6;
                            M2C_FIELD(temp_a0_6, s16 *, 0x3C) = (s16) (spDE + ((s32) (spD6 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_6, s16 *, 0x3E) = (s16) (sp117 + ((s32) (spE6 << 0x10) >> 8));
                            D_8009B804 = temp_a0_6 + 0x40;
                        }
                        var_s0_2 += 0x10;
                        var_s3_4 += 0x10;
                        var_t3_4 += 0x30;
                        var_t4_4 += 8;
                        sp3C += 0x30;
                    } while (*(u8 *)var_t3_4 != 0);
                }
            } else {
                var_t3_5 = sp3C + 3;
                if (M2C_FIELD(sp3C, u8 *, 3) != 0) {
                    var_s0_3 = D_801C55B8 + 0xA;
                    do {
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4_4, s32 *, 8));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4_4, s32 *, 0xC));
                        var_v0_26 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_26 < 0) {
                            var_v0_26 += 0xFFF;
                        }
                        sp18 = (var_v0_26 >> 0xC) + D_801DCBB8;
                        var_v0_27 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_27 < 0) {
                            var_v0_27 += 0xFFF;
                        }
                        sp1A = (var_v0_27 >> 0xC) + D_801DCBBC;
                        var_v0_28 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_28 < 0) {
                            var_v0_28 += 0xFFF;
                        }
                        sp1C = (var_v0_28 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) sp14;
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(var_t4_4, s32 *, 0));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(var_t4_4, s32 *, 4));
                        var_v0_29 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                        if (var_v0_29 < 0) {
                            var_v0_29 += 0xFFF;
                        }
                        sp18 = (var_v0_29 >> 0xC) + D_801DCBB8;
                        var_v0_30 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                        if (var_v0_30 < 0) {
                            var_v0_30 += 0xFFF;
                        }
                        sp1A = (var_v0_30 >> 0xC) + D_801DCBBC;
                        var_v0_31 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                        if (var_v0_31 < 0) {
                            var_v0_31 += 0xFFF;
                        }
                        sp1C = (var_v0_31 >> 0xC) + D_801DCBC0;
                        sp10 = M2C_UNALIGNED32(sp18);
                        sp14 = M2C_UNALIGNED32(sp1C);
                        M2C_FIELD(D_801EA27C, u16 *, 0x3A) = (u16) sp10;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3C) = (u16) sp12;
                        M2C_FIELD(D_801EA27C, u16 *, 0x3E) = (u16) sp14;
                        sp56 = M2C_FIELD(var_s0_3, u16 *, -6);
                        sp6E = M2C_FIELD(var_s0_3, u16 *, 2);
                        sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        spCE = M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        temp_a2_5 = (s16) M2C_FIELD(var_s0_3, u16 *, -6);
                        temp_v1_9 = (s16) M2C_FIELD(var_s0_3, u16 *, 2);
                        temp_a3_5 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                        temp_t0_3 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x3E);
                        var_v0_32 = temp_a2_5 + temp_v1_9 + temp_a3_5 + temp_t0_3;
                        if (var_v0_32 < 0) {
                            var_v0_32 += 0xF;
                        }
                        if (((temp_a2_5 > 0) & (temp_v1_9 > 0)) && ((temp_a3_5 > 0) & (temp_t0_3 > 0)) && ((var_v0_32 >> 4) < D_801C55B0)) {
                            sp46 = *(u16 *)var_s3_4;
                            sp4E = M2C_FIELD(var_s0_3, u16 *, -8);
                            sp5E = M2C_FIELD(var_s0_3, u16 *, -2);
                            sp66 = M2C_FIELD(var_s0_3, u16 *, 0);
                            sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                            sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                            spBE = M2C_FIELD(D_801EA27C, u16 *, 0x3A);
                            spC6 = M2C_FIELD(D_801EA27C, u16 *, 0x3C);
                            temp_t8_3 = M2C_FIELD(var_t3_5, u8 *, 7);
                            sp216 = (u16) M2C_FIELD(var_t3_5, u8 *, 8);
                            sp76 = (u16) M2C_FIELD(var_t3_5, u8 *, 0xF);
                            sp7E = (u16) M2C_FIELD(var_t3_5, u8 *, 0x10);
                            spAE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x1F);
                            spB6 = (u16) M2C_FIELD(var_t3_5, u8 *, 0x20);
                            spEE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x17);
                            spF6 = (u16) M2C_FIELD(var_t3_5, u8 *, 0x18);
                            var_v1_5 = M2C_FIELD(sp3C, u8 *, 0) * sp24;
                            sp9E = (u16) M2C_FIELD(var_t3_5, u8 *, 0x2A);
                            spA6 = (u16) M2C_FIELD(var_t3_5, u8 *, 0x2B);
                            spD6 = (u16) M2C_FIELD(var_t3_5, u8 *, 0x25);
                            spDE = (u16) M2C_FIELD(var_t3_5, u8 *, 0x26);
                            spE6 = (u16) M2C_FIELD(var_t3_5, u8 *, 0x27);
                            if (var_v1_5 < 0) {
                                var_v1_5 += 0xFFF;
                            }
                            temp_v0_26 = var_v1_5 >> 0xC;
                            var_t6_3 = temp_v0_26;
                            if ((s16) temp_v0_26 >= 0x100) {
                                var_t6_3 = 0xFF;
                            }
                            temp_v0_27 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, -2) * sp2C) / 4096;
                            var_t7_3 = temp_v0_27;
                            if ((s16) temp_v0_27 >= 0x100) {
                                var_t7_3 = 0xFF;
                            }
                            temp_v0_28 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, -1) * sp34) / 4096;
                            var_s1_3 = temp_v0_28;
                            if ((s16) temp_v0_28 >= 0x100) {
                                var_s1_3 = 0xFF;
                            }
                            temp_v0_29 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, 0x21) * sp24) / 4096;
                            var_s4_3 = temp_v0_29;
                            if ((s16) temp_v0_29 >= 0x100) {
                                var_s4_3 = 0xFF;
                            }
                            temp_v0_30 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, 0x22) * sp2C) / 4096;
                            var_s5_3 = temp_v0_30;
                            if ((s16) temp_v0_30 >= 0x100) {
                                var_s5_3 = 0xFF;
                            }
                            temp_v0_31 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, 0x23) * sp34) / 4096;
                            var_s6_3 = temp_v0_31;
                            if ((s16) temp_v0_31 >= 0x100) {
                                var_s6_3 = 0xFF;
                            }
                            temp_v0_32 = (s32) ((s16) M2C_FIELD(var_t3_5, u8 *, 0x29) * sp24) / 4096;
                            var_fp_3 = temp_v0_32;
                            if ((s16) temp_v0_32 >= 0x100) {
                                var_fp_3 = 0xFF;
                            }
                            temp_v0_33 = (s32) ((s16) sp9E * sp2C) / 4096;
                            sp9E = (u16) temp_v0_33;
                            if ((s16) temp_v0_33 >= 0x100) {
                                sp9E = 0xFF;
                            }
                            temp_v0_34 = (s32) ((s16) spA6 * sp34) / 4096;
                            spA6 = (u16) temp_v0_34;
                            if ((s16) temp_v0_34 >= 0x100) {
                                spA6 = 0xFF;
                            }
                            temp_v0_35 = (s32) ((s16) spD6 * sp24) / 4096;
                            spD6 = (u16) temp_v0_35;
                            if ((s16) temp_v0_35 >= 0x100) {
                                spD6 = 0xFF;
                            }
                            temp_v0_36 = (s32) ((s16) spDE * sp2C) / 4096;
                            spDE = (u16) temp_v0_36;
                            if ((s16) temp_v0_36 >= 0x100) {
                                spDE = 0xFF;
                            }
                            temp_v0_37 = (s32) ((s16) spE6 * sp34) / 4096;
                            spE6 = (u16) temp_v0_37;
                            if ((s16) temp_v0_37 >= 0x100) {
                                spE6 = 0xFF;
                            }
                            var_v1_6 = sp216 & 0xC0;
                            if (var_v1_6 < 0) {
                                var_v1_6 += 0xF;
                            }
                            var_a1_3 = temp_t8_3 & 0xC0;
                            if (var_a1_3 < 0) {
                                var_a1_3 += 0x3F;
                            }
                            sp216 = (sp216 & 0x3F) * 0x10;
                            sp76 = (sp76 & 0x3F) * 0x10;
                            sp7E = (sp7E & 0x3F) * 0x10;
                            spAE = (spAE & 0x3F) * 0x10;
                            spB6 = (spB6 & 0x3F) * 0x10;
                            spEE = (spEE & 0x3F) * 0x10;
                            temp_v1_10 = (var_v1_6 >> 4) + (var_a1_3 >> 6) + *(s32 *)(((M2C_FIELD(var_t3_5, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                            temp_a2_6 = (s32) (temp_v1_10 << 0x10) >> 0xD;
                            spF6 = (spF6 & 0x3F) * 0x10;
                            if (*(D_800996C4 + temp_a2_6) < 2) {
                                temp_a0_7 = D_80099148;
                                *(D_800996C4 + temp_a2_6) = 0x10;
                                D_80099148 = temp_a0_7 - 0x88;
                                if (*(D_800996C0 + temp_a2_6) != 0) {
                                    M2C_FIELD(temp_a0_7, s32 *, -8) = 0x06010000;
                                    var_a3_3 = temp_a0_7 - 0x10;
                                    M2C_FIELD(temp_a0_7, s32 *, -4) = (s32) (*(D_800996C0 + temp_a2_6) + 8);
                                } else {
                                    var_a3_3 = temp_a0_7 - 0x10;
                                    M2C_FIELD(temp_a0_7, s32 *, -8) = 0xB8000000;
                                    M2C_FIELD(temp_a0_7, s32 *, -4) = 0;
                                }
                            } else {
                                var_a3_3 = *(D_800996C0 + temp_a2_6);
                            }
                            if ((temp_v1_10 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                                temp_a1_5 = ((D_801BEB50 + 2) * 2) & 0xFF;
                                temp_a0_8 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                                temp_a1_6 = D_801BEB50 + 4;
                                M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1_5 << 0x10) | temp_a0_8 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                                M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_8 | temp_a1_5);
                                M2C_FIELD(var_a3_3, s32 *, 0) = (s32) ((((temp_a1_6 << 0xA) | ((temp_a1_6 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                                temp_v1_11 = temp_v1_10 * 8;
                                M2C_FIELD(var_a3_3, s32 **, 4) = (void *) D_801DDE30;
                                D_801E1EF4 = var_a3_3;
                                D_801BEB50 = temp_a1_6;
                                *(D_800996C0 + temp_v1_11) = var_a3_3 - 8;
                                *(D_800996C4 + temp_v1_11) = *(D_800996C4 + temp_v1_11) - 1;
                            } else {
                                temp_a3_6 = var_a3_3 - 8;
                                M2C_FIELD(var_a3_3, s32 **, 4) = (void *)0x60204;
                                M2C_FIELD(var_a3_3, s32 *, 0) = 0xB1040200;
                                M2C_FIELD(temp_a3_6, s32 *, 0) = 0x0400103F;
                                temp_v1_12 = (s32) (temp_v1_10 << 0x10) >> 0xD;
                                M2C_FIELD(temp_a3_6, s32 **, 4) = (void *) D_8009B804;
                                D_801E1EF4 = temp_a3_6;
                                D_80092E48 = temp_v1_10;
                                D_801BEB50 = 4;
                                *(D_800996C0 + temp_v1_12) = temp_a3_6 - 8;
                                D_801DDE30 = D_8009B804;
                                *(D_800996C4 + temp_v1_12) = *(D_800996C4 + temp_v1_12) - 2;
                            }
                            D_80092738 += 1;
                            M2C_FIELD(D_8009B804, u16 *, 0) = sp46;
                            temp_a0_9 = D_8009B804;
                            M2C_FIELD(temp_a0_9, s16 *, 2) = (s16) -(s16) sp4E;
                            M2C_FIELD(temp_a0_9, s16 *, 4) = (s16) -(s16) sp56;
                            M2C_FIELD(temp_a0_9, s16 *, 8) = (s16) ((temp_t8_3 & 0x3F) * 0x10);
                            M2C_FIELD(temp_a0_9, u16 *, 0xA) = sp216;
                            M2C_FIELD(temp_a0_9, s16 *, 0xC) = (s16) (var_t7_3 + ((s32) (var_t6_3 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_9, s16 *, 0xE) = (s16) (spFF + ((s32) (var_s1_3 << 0x10) >> 8));
                            D_8009B804 = temp_a0_9 + 0x10;
                            M2C_FIELD(temp_a0_9, u16 *, 0x10) = sp5E;
                            M2C_FIELD(temp_a0_9, s16 *, 0x12) = (s16) -(s16) sp66;
                            M2C_FIELD(temp_a0_9, s16 *, 0x14) = (s16) -(s16) sp6E;
                            M2C_FIELD(temp_a0_9, u16 *, 0x18) = sp76;
                            M2C_FIELD(temp_a0_9, u16 *, 0x1A) = sp7E;
                            M2C_FIELD(temp_a0_9, s16 *, 0x1C) = (s16) (var_s5_3 + ((s32) (var_s4_3 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_9, s16 *, 0x1E) = (s16) (sp107 + ((s32) (var_s6_3 << 0x10) >> 8));
                            D_8009B804 = temp_a0_9 + 0x20;
                            M2C_FIELD(temp_a0_9, u16 *, 0x20) = sp86;
                            M2C_FIELD(temp_a0_9, s16 *, 0x22) = (s16) -(s16) sp8E;
                            M2C_FIELD(temp_a0_9, s16 *, 0x24) = (s16) -(s16) sp96;
                            M2C_FIELD(temp_a0_9, u16 *, 0x28) = spAE;
                            M2C_FIELD(temp_a0_9, u16 *, 0x2A) = spB6;
                            M2C_FIELD(temp_a0_9, s16 *, 0x2C) = (s16) (sp9E + ((s32) (var_fp_3 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_9, s16 *, 0x2E) = (s16) (sp10F + ((s32) (spA6 << 0x10) >> 8));
                            D_8009B804 = temp_a0_9 + 0x30;
                            M2C_FIELD(temp_a0_9, u16 *, 0x30) = spBE;
                            M2C_FIELD(temp_a0_9, s16 *, 0x32) = (s16) -(s16) spC6;
                            M2C_FIELD(temp_a0_9, s16 *, 0x34) = (s16) -(s16) spCE;
                            M2C_FIELD(temp_a0_9, u16 *, 0x38) = spEE;
                            M2C_FIELD(temp_a0_9, u16 *, 0x3A) = spF6;
                            M2C_FIELD(temp_a0_9, s16 *, 0x3C) = (s16) (spDE + ((s32) (spD6 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_9, s16 *, 0x3E) = (s16) (sp117 + ((s32) (spE6 << 0x10) >> 8));
                            D_8009B804 = temp_a0_9 + 0x40;
                        }
                        var_s0_3 += 0x10;
                        var_s3_4 += 0x10;
                        var_t3_5 += 0x30;
                        var_t4_4 += 8;
                        sp3C += 0x30;
                    } while (*(u8 *)var_t3_5 != 0);
                }
            }
        }
    } else {
        temp_t9_5 = M2C_FIELD(arg0, s32 **, 0x20);
        sp3C = temp_t9_5;
        var_s3_5 = &D_801C55B8;
        if (M2C_FIELD(temp_t9_5, u8 *, 3) != 0) {
            var_s1_4 = temp_t9_5 + 3;
            var_s2 = D_801C55B8 + 4;
            do {
                func_800151C0((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_4, s16 *, 1)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                func_80015234((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_4, s16 *, 1)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                temp_t4 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_4, s16 *, 1)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s1_4, s16 *, 3) * 8) + 4);
                sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t4, s32 *, 0));
                sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t4, s32 *, 4));
                var_v0_33 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                if (var_v0_33 < 0) {
                    var_v0_33 += 0xFFF;
                }
                sp18 = (var_v0_33 >> 0xC) + D_801DCBB8;
                var_v0_34 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                if (var_v0_34 < 0) {
                    var_v0_34 += 0xFFF;
                }
                sp1A = (var_v0_34 >> 0xC) + D_801DCBBC;
                var_v0_35 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                if (var_v0_35 < 0) {
                    var_v0_35 += 0xFFF;
                }
                sp1C = (var_v0_35 >> 0xC) + D_801DCBC0;
                sp10 = M2C_UNALIGNED32(sp18);
                sp14 = M2C_UNALIGNED32(sp1C);
                *(u16 *)var_s3_5 = (u16) sp10;
                M2C_FIELD(var_s2, u16 *, -2) = (u16) sp12;
                var_s1_4 += 0x30;
                M2C_FIELD(var_s2, u16 *, 0) = (u16) sp14;
                var_s3_5 += 8;
                var_s2 += 8;
            } while (*(u8 *)var_s1_4 != 0);
        }
        temp_t9_6 = M2C_FIELD(arg0, s32 **, 0x20);
        sp3C = temp_t9_6;
        var_s3_6 = &D_801C55F8;
        if (M2C_FIELD(temp_t9_6, u8 *, 3) != 0) {
            var_s1_5 = temp_t9_6 + 3;
            var_s2_2 = D_801C55F8 + 4;
            do {
                func_800151C0((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_5, s16 *, 9)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                func_80015234((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_5, s16 *, 9)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                temp_t4_2 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_5, s16 *, 9)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s1_5, s16 *, 0xB) * 8) + 4);
                sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t4_2, s32 *, 0));
                sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t4_2, s32 *, 4));
                var_v0_36 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                if (var_v0_36 < 0) {
                    var_v0_36 += 0xFFF;
                }
                sp18 = (var_v0_36 >> 0xC) + D_801DCBB8;
                var_v0_37 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                if (var_v0_37 < 0) {
                    var_v0_37 += 0xFFF;
                }
                sp1A = (var_v0_37 >> 0xC) + D_801DCBBC;
                var_v0_38 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                if (var_v0_38 < 0) {
                    var_v0_38 += 0xFFF;
                }
                sp1C = (var_v0_38 >> 0xC) + D_801DCBC0;
                sp10 = M2C_UNALIGNED32(sp18);
                sp14 = M2C_UNALIGNED32(sp1C);
                *(u16 *)var_s3_6 = (u16) sp10;
                M2C_FIELD(var_s2_2, u16 *, -2) = (u16) sp12;
                var_s1_5 += 0x30;
                M2C_FIELD(var_s2_2, u16 *, 0) = (u16) sp14;
                var_s3_6 += 8;
                var_s2_2 += 8;
            } while (*(u8 *)var_s1_5 != 0);
        }
        temp_t9_7 = M2C_FIELD(arg0, s32 **, 0x20);
        sp3C = temp_t9_7;
        var_s3_7 = &D_801C5638;
        if (M2C_FIELD(temp_t9_7, u8 *, 3) != 0) {
            var_s1_6 = temp_t9_7 + 3;
            var_s2_3 = D_801C5638 + 4;
            do {
                func_800151C0((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_6, s16 *, 0x11)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                func_80015234((((M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_6, s16 *, 0x11)) * 4) + D_80091BE0), u16 *, 2) / 100) & 0xFFFF) * 0x54) + D_80092E84);
                temp_t4_3 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s1_6, s16 *, 0x11)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s1_6, s16 *, 0x13) * 8) + 4);
                sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t4_3, s32 *, 0));
                sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t4_3, s32 *, 4));
                var_v0_39 = (D_801DCB88 * sp10) + (D_801DCB8C * sp12) + (D_801DCB90 * sp14);
                if (var_v0_39 < 0) {
                    var_v0_39 += 0xFFF;
                }
                sp18 = (var_v0_39 >> 0xC) + D_801DCBB8;
                var_v0_40 = (D_801DCB98 * sp10) + (D_801DCB9C * sp12) + (D_801DCBA0 * sp14);
                if (var_v0_40 < 0) {
                    var_v0_40 += 0xFFF;
                }
                sp1A = (var_v0_40 >> 0xC) + D_801DCBBC;
                var_v0_41 = (D_801DCBA8 * sp10) + (D_801DCBAC * sp12) + (D_801DCBB0 * sp14);
                if (var_v0_41 < 0) {
                    var_v0_41 += 0xFFF;
                }
                sp1C = (var_v0_41 >> 0xC) + D_801DCBC0;
                sp10 = M2C_UNALIGNED32(sp18);
                sp14 = M2C_UNALIGNED32(sp1C);
                *(u16 *)var_s3_7 = (u16) sp10;
                M2C_FIELD(var_s2_3, u16 *, -2) = (u16) sp12;
                var_s1_6 += 0x30;
                M2C_FIELD(var_s2_3, u16 *, 0) = (u16) sp14;
                var_s3_7 += 8;
                var_s2_3 += 8;
            } while (*(u8 *)var_s1_6 != 0);
        }
        temp_t9_8 = M2C_FIELD(arg0, s32 **, 0x20);
        sp3C = temp_t9_8;
        var_s3_8 = &D_801C55B8;
        if (M2C_FIELD(arg0, s16 *, 0x24) == 2) {
            if (M2C_FIELD(temp_t9_8, u8 *, 3) != 0) {
                sp1BC = 0x51EB851F;
                var_t3_6 = &D_801DCB88;
                var_s2_4 = D_801C55B8 + 0x102;
                var_s0_4 = sp3C + 3;
                do {
                    sp208 = var_t3_6;
                    func_800151C0(((((u32) MULTU_HI(M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_4, s16 *, 0x19)) * 4) + D_80091BE0), u16 *, 2), sp1BC) >> 5) & 0xFFFF) * 0x54) + D_80092E84);
                    func_80015234(((((u32) MULTU_HI(M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_4, s16 *, 0x19)) * 4) + D_80091BE0), u16 *, 2), sp1BC) >> 5) & 0xFFFF) * 0x54) + D_80092E84);
                    temp_t4_4 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_4, s16 *, 0x19)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s0_4, s16 *, 0x1B) * 8) + 4);
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t4_4, s32 *, 0));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t4_4, s32 *, 4));
                    var_v0_42 = (M2C_FIELD(var_t3_6, s32 *, 0) * sp10) + (M2C_FIELD(var_t3_6, s32 *, 4) * sp12) + (M2C_FIELD(var_t3_6, s32 *, 8) * sp14);
                    if (var_v0_42 < 0) {
                        var_v0_42 += 0xFFF;
                    }
                    sp18 = (var_v0_42 >> 0xC) + M2C_FIELD(var_t3_6, s32 *, 0x30);
                    var_v0_43 = (M2C_FIELD(var_t3_6, s32 *, 0x10) * sp10) + (M2C_FIELD(var_t3_6, s32 *, 0x14) * sp12) + (M2C_FIELD(var_t3_6, s32 *, 0x18) * sp14);
                    if (var_v0_43 < 0) {
                        var_v0_43 += 0xFFF;
                    }
                    sp1A = (var_v0_43 >> 0xC) + M2C_FIELD(var_t3_6, s32 *, 0x34);
                    var_v0_44 = (M2C_FIELD(var_t3_6, s32 *, 0x20) * sp10) + (M2C_FIELD(var_t3_6, s32 *, 0x24) * sp12) + (M2C_FIELD(var_t3_6, s32 *, 0x28) * sp14);
                    if (var_v0_44 < 0) {
                        var_v0_44 += 0xFFF;
                    }
                    sp1C = (var_v0_44 >> 0xC) + M2C_FIELD(var_t3_6, s32 *, 0x38);
                    sp10 = M2C_UNALIGNED32(sp18);
                    sp14 = M2C_UNALIGNED32(sp1C);
                    M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) sp10;
                    M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) sp12;
                    M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) sp14;
                    sp56 = M2C_FIELD(var_s2_4, u16 *, -0xFE);
                    sp6E = M2C_FIELD(var_s2_4, u16 *, -0x7E);
                    sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                    spCE = M2C_FIELD(var_s2_4, u16 *, 2);
                    temp_a1_7 = (s16) M2C_FIELD(var_s2_4, u16 *, -0xFE);
                    temp_v1_13 = (s16) M2C_FIELD(var_s2_4, u16 *, -0x7E);
                    temp_a2_7 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                    temp_a3_7 = (s16) M2C_FIELD(var_s2_4, u16 *, 2);
                    var_v0_45 = temp_a1_7 + temp_v1_13 + temp_a2_7 + temp_a3_7;
                    if (var_v0_45 < 0) {
                        var_v0_45 += 0xF;
                    }
                    if (((temp_a1_7 > 0) & (temp_v1_13 > 0)) && ((temp_a2_7 > 0) & (temp_a3_7 > 0)) && ((var_v0_45 >> 4) < D_801C55B0)) {
                        sp46 = *(u16 *)var_s3_8;
                        sp4E = M2C_FIELD(var_s2_4, u16 *, -0x100);
                        sp5E = M2C_FIELD(var_s2_4, u16 *, -0x82);
                        sp66 = M2C_FIELD(var_s2_4, u16 *, -0x80);
                        spBE = M2C_FIELD(var_s2_4, u16 *, -2);
                        spC6 = M2C_FIELD(var_s2_4, u16 *, 0);
                        sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                        sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                        temp_t8_4 = M2C_FIELD(var_s0_4, u8 *, 7);
                        sp216 = (u16) M2C_FIELD(var_s0_4, u8 *, 8);
                        sp76 = (u16) M2C_FIELD(var_s0_4, u8 *, 0xF);
                        sp7E = (u16) M2C_FIELD(var_s0_4, u8 *, 0x10);
                        spAE = (u16) M2C_FIELD(var_s0_4, u8 *, 0x1F);
                        spB6 = (u16) M2C_FIELD(var_s0_4, u8 *, 0x20);
                        spEE = (u16) M2C_FIELD(var_s0_4, u8 *, 0x17);
                        spF6 = (u16) M2C_FIELD(var_s0_4, u8 *, 0x18);
                        var_v1_7 = M2C_FIELD(sp3C, u8 *, 0) * sp24;
                        sp9E = (u16) M2C_FIELD(var_s0_4, u8 *, 0x2A);
                        spA6 = (u16) M2C_FIELD(var_s0_4, u8 *, 0x2B);
                        spD6 = (u16) M2C_FIELD(var_s0_4, u8 *, 0x25);
                        spDE = (u16) M2C_FIELD(var_s0_4, u8 *, 0x26);
                        spE6 = (u16) M2C_FIELD(var_s0_4, u8 *, 0x27);
                        if (var_v1_7 < 0) {
                            var_v1_7 += 0xFFF;
                        }
                        temp_v0_38 = var_v1_7 >> 0xC;
                        var_t6_4 = temp_v0_38;
                        if ((s16) temp_v0_38 >= 0x100) {
                            var_t6_4 = 0xFF;
                        }
                        temp_v0_39 = (s32) ((s16) M2C_FIELD(var_s0_4, u8 *, -2) * sp2C) / 4096;
                        var_t7_4 = temp_v0_39;
                        if ((s16) temp_v0_39 >= 0x100) {
                            var_t7_4 = 0xFF;
                        }
                        temp_v0_40 = (s32) ((s16) M2C_FIELD(var_s0_4, u8 *, -1) * sp34) / 4096;
                        var_s1_7 = temp_v0_40;
                        if ((s16) temp_v0_40 >= 0x100) {
                            var_s1_7 = 0xFF;
                        }
                        temp_v0_41 = (s32) ((s16) M2C_FIELD(var_s0_4, u8 *, 0x21) * sp24) / 4096;
                        var_s4_4 = temp_v0_41;
                        if ((s16) temp_v0_41 >= 0x100) {
                            var_s4_4 = 0xFF;
                        }
                        temp_v0_42 = (s32) ((s16) M2C_FIELD(var_s0_4, u8 *, 0x22) * sp2C) / 4096;
                        var_s5_4 = temp_v0_42;
                        if ((s16) temp_v0_42 >= 0x100) {
                            var_s5_4 = 0xFF;
                        }
                        temp_v0_43 = (s32) ((s16) M2C_FIELD(var_s0_4, u8 *, 0x23) * sp34) / 4096;
                        var_s6_4 = temp_v0_43;
                        if ((s16) temp_v0_43 >= 0x100) {
                            var_s6_4 = 0xFF;
                        }
                        temp_v0_44 = (s32) ((s16) M2C_FIELD(var_s0_4, u8 *, 0x29) * sp24) / 4096;
                        var_fp_4 = temp_v0_44;
                        if ((s16) temp_v0_44 >= 0x100) {
                            var_fp_4 = 0xFF;
                        }
                        temp_v0_45 = (s32) ((s16) sp9E * sp2C) / 4096;
                        sp9E = (u16) temp_v0_45;
                        if ((s16) temp_v0_45 >= 0x100) {
                            sp9E = 0xFF;
                        }
                        temp_v0_46 = (s32) ((s16) spA6 * sp34) / 4096;
                        spA6 = (u16) temp_v0_46;
                        if ((s16) temp_v0_46 >= 0x100) {
                            spA6 = 0xFF;
                        }
                        temp_v0_47 = (s32) ((s16) spD6 * sp24) / 4096;
                        spD6 = (u16) temp_v0_47;
                        if ((s16) temp_v0_47 >= 0x100) {
                            spD6 = 0xFF;
                        }
                        temp_v0_48 = (s32) ((s16) spDE * sp2C) / 4096;
                        spDE = (u16) temp_v0_48;
                        if ((s16) temp_v0_48 >= 0x100) {
                            spDE = 0xFF;
                        }
                        temp_v0_49 = (s32) ((s16) spE6 * sp34) / 4096;
                        spE6 = (u16) temp_v0_49;
                        if ((s16) temp_v0_49 >= 0x100) {
                            spE6 = 0xFF;
                        }
                        var_v1_8 = sp216 & 0xC0;
                        if (var_v1_8 < 0) {
                            var_v1_8 += 0xF;
                        }
                        var_a1_4 = temp_t8_4 & 0xC0;
                        if (var_a1_4 < 0) {
                            var_a1_4 += 0x3F;
                        }
                        sp216 = (sp216 & 0x3F) * 0x10;
                        sp76 = (sp76 & 0x3F) * 0x10;
                        sp7E = (sp7E & 0x3F) * 0x10;
                        spAE = (spAE & 0x3F) * 0x10;
                        spB6 = (spB6 & 0x3F) * 0x10;
                        spEE = (spEE & 0x3F) * 0x10;
                        temp_v1_14 = (var_v1_8 >> 4) + (var_a1_4 >> 6) + *(s32 *)(((M2C_FIELD(var_s0_4, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                        temp_a2_8 = (s32) (temp_v1_14 << 0x10) >> 0xD;
                        spF6 = (spF6 & 0x3F) * 0x10;
                        if (*(D_800996C4 + temp_a2_8) < 2) {
                            temp_a0_10 = D_80099148;
                            *(D_800996C4 + temp_a2_8) = 0x10;
                            D_80099148 = temp_a0_10 - 0x88;
                            if (*(D_800996C0 + temp_a2_8) != 0) {
                                M2C_FIELD(temp_a0_10, s32 *, -8) = 0x06010000;
                                var_a3_4 = temp_a0_10 - 0x10;
                                M2C_FIELD(temp_a0_10, s32 *, -4) = (s32) (*(D_800996C0 + temp_a2_8) + 8);
                            } else {
                                var_a3_4 = temp_a0_10 - 0x10;
                                M2C_FIELD(temp_a0_10, s32 *, -8) = 0xB8000000;
                                M2C_FIELD(temp_a0_10, s32 *, -4) = 0;
                            }
                        } else {
                            var_a3_4 = *(D_800996C0 + temp_a2_8);
                        }
                        if ((temp_v1_14 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                            temp_a1_8 = ((D_801BEB50 + 2) * 2) & 0xFF;
                            temp_a0_11 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                            temp_a1_9 = D_801BEB50 + 4;
                            M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1_8 << 0x10) | temp_a0_11 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                            M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_11 | temp_a1_8);
                            M2C_FIELD(var_a3_4, s32 *, 0) = (s32) ((((temp_a1_9 << 0xA) | ((temp_a1_9 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                            temp_v1_15 = temp_v1_14 * 8;
                            M2C_FIELD(var_a3_4, s32 **, 4) = (void *) D_801DDE30;
                            D_801E1EF4 = var_a3_4;
                            D_801BEB50 = temp_a1_9;
                            *(D_800996C0 + temp_v1_15) = var_a3_4 - 8;
                            *(D_800996C4 + temp_v1_15) = *(D_800996C4 + temp_v1_15) - 1;
                        } else {
                            temp_a3_8 = var_a3_4 - 8;
                            M2C_FIELD(var_a3_4, s32 **, 4) = (void *)0x60204;
                            M2C_FIELD(var_a3_4, s32 *, 0) = 0xB1040200;
                            M2C_FIELD(temp_a3_8, s32 *, 0) = 0x0400103F;
                            temp_v1_16 = (s32) (temp_v1_14 << 0x10) >> 0xD;
                            M2C_FIELD(temp_a3_8, s32 **, 4) = (void *) D_8009B804;
                            D_801E1EF4 = temp_a3_8;
                            D_80092E48 = temp_v1_14;
                            D_801BEB50 = 4;
                            *(D_800996C0 + temp_v1_16) = temp_a3_8 - 8;
                            D_801DDE30 = D_8009B804;
                            *(D_800996C4 + temp_v1_16) = *(D_800996C4 + temp_v1_16) - 2;
                        }
                        D_80092738 += 1;
                        M2C_FIELD(D_8009B804, u16 *, 0) = sp46;
                        temp_a0_12 = D_8009B804;
                        M2C_FIELD(temp_a0_12, s16 *, 2) = (s16) -(s16) sp4E;
                        M2C_FIELD(temp_a0_12, s16 *, 4) = (s16) -(s16) sp56;
                        M2C_FIELD(temp_a0_12, s16 *, 8) = (s16) ((temp_t8_4 & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_12, u16 *, 0xA) = sp216;
                        M2C_FIELD(temp_a0_12, s16 *, 0xC) = (s16) (var_t7_4 + ((s32) (var_t6_4 << 0x10) >> 8));
                        M2C_FIELD(temp_a0_12, s16 *, 0xE) = (s16) (spFF + ((s32) (var_s1_7 << 0x10) >> 8));
                        D_8009B804 = temp_a0_12 + 0x10;
                        M2C_FIELD(temp_a0_12, u16 *, 0x10) = sp5E;
                        M2C_FIELD(temp_a0_12, s16 *, 0x12) = (s16) -(s16) sp66;
                        M2C_FIELD(temp_a0_12, s16 *, 0x14) = (s16) -(s16) sp6E;
                        M2C_FIELD(temp_a0_12, u16 *, 0x18) = sp76;
                        M2C_FIELD(temp_a0_12, u16 *, 0x1A) = sp7E;
                        M2C_FIELD(temp_a0_12, s16 *, 0x1C) = (s16) (var_s5_4 + ((s32) (var_s4_4 << 0x10) >> 8));
                        M2C_FIELD(temp_a0_12, s16 *, 0x1E) = (s16) (sp107 + ((s32) (var_s6_4 << 0x10) >> 8));
                        D_8009B804 = temp_a0_12 + 0x20;
                        M2C_FIELD(temp_a0_12, u16 *, 0x20) = sp86;
                        M2C_FIELD(temp_a0_12, s16 *, 0x22) = (s16) -(s16) sp8E;
                        M2C_FIELD(temp_a0_12, s16 *, 0x24) = (s16) -(s16) sp96;
                        M2C_FIELD(temp_a0_12, u16 *, 0x28) = spAE;
                        M2C_FIELD(temp_a0_12, u16 *, 0x2A) = spB6;
                        M2C_FIELD(temp_a0_12, s16 *, 0x2C) = (s16) (sp9E + ((s32) (var_fp_4 << 0x10) >> 8));
                        M2C_FIELD(temp_a0_12, s16 *, 0x2E) = (s16) (sp10F + ((s32) (spA6 << 0x10) >> 8));
                        D_8009B804 = temp_a0_12 + 0x30;
                        M2C_FIELD(temp_a0_12, u16 *, 0x30) = spBE;
                        M2C_FIELD(temp_a0_12, s16 *, 0x32) = (s16) -(s16) spC6;
                        M2C_FIELD(temp_a0_12, s16 *, 0x34) = (s16) -(s16) spCE;
                        M2C_FIELD(temp_a0_12, u16 *, 0x38) = spEE;
                        M2C_FIELD(temp_a0_12, u16 *, 0x3A) = spF6;
                        M2C_FIELD(temp_a0_12, s16 *, 0x3C) = (s16) (spDE + ((s32) (spD6 << 0x10) >> 8));
                        M2C_FIELD(temp_a0_12, s16 *, 0x3E) = (s16) (sp117 + ((s32) (spE6 << 0x10) >> 8));
                        D_8009B804 = temp_a0_12 + 0x40;
                    }
                    var_s2_4 += 8;
                    var_s0_4 += 0x30;
                    var_s3_8 += 8;
                    sp3C += 0x30;
                } while (*(u8 *)var_s0_4 != 0);
            }
        } else if (M2C_FIELD(sp3C, u8 *, 3) != 0) {
            sp1E4 = 0x51EB851F;
            var_t3_7 = &D_801DCB88;
            var_s2_5 = D_801C55B8 + 0x102;
            var_s0_5 = sp3C + 3;
            do {
                sp208 = var_t3_7;
                func_800151C0(((((u32) MULTU_HI(M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_5, s16 *, 0x19)) * 4) + D_80091BE0), u16 *, 2), sp1E4) >> 5) & 0xFFFF) * 0x54) + D_80092E84);
                func_80015234(((((u32) MULTU_HI(M2C_FIELD(*(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_5, s16 *, 0x19)) * 4) + D_80091BE0), u16 *, 2), sp1E4) >> 5) & 0xFFFF) * 0x54) + D_80092E84);
                temp_t4_5 = *(((M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(var_s0_5, s16 *, 0x19)) * 4) + D_80091BE0) + ((M2C_FIELD(var_s0_5, s16 *, 0x1B) * 8) + 4);
                sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t4_5, s32 *, 0));
                sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t4_5, s32 *, 4));
                var_v0_46 = (M2C_FIELD(var_t3_7, s32 *, 0) * sp10) + (M2C_FIELD(var_t3_7, s32 *, 4) * sp12) + (M2C_FIELD(var_t3_7, s32 *, 8) * sp14);
                if (var_v0_46 < 0) {
                    var_v0_46 += 0xFFF;
                }
                sp18 = (var_v0_46 >> 0xC) + M2C_FIELD(var_t3_7, s32 *, 0x30);
                var_v0_47 = (M2C_FIELD(var_t3_7, s32 *, 0x10) * sp10) + (M2C_FIELD(var_t3_7, s32 *, 0x14) * sp12) + (M2C_FIELD(var_t3_7, s32 *, 0x18) * sp14);
                if (var_v0_47 < 0) {
                    var_v0_47 += 0xFFF;
                }
                sp1A = (var_v0_47 >> 0xC) + M2C_FIELD(var_t3_7, s32 *, 0x34);
                var_v0_48 = (M2C_FIELD(var_t3_7, s32 *, 0x20) * sp10) + (M2C_FIELD(var_t3_7, s32 *, 0x24) * sp12) + (M2C_FIELD(var_t3_7, s32 *, 0x28) * sp14);
                if (var_v0_48 < 0) {
                    var_v0_48 += 0xFFF;
                }
                sp1C = (var_v0_48 >> 0xC) + M2C_FIELD(var_t3_7, s32 *, 0x38);
                sp10 = M2C_UNALIGNED32(sp18);
                sp14 = M2C_UNALIGNED32(sp1C);
                M2C_FIELD(D_801EA27C, u16 *, 0x34) = (u16) sp10;
                M2C_FIELD(D_801EA27C, u16 *, 0x36) = (u16) sp12;
                M2C_FIELD(D_801EA27C, u16 *, 0x38) = (u16) sp14;
                sp56 = M2C_FIELD(var_s2_5, u16 *, -0xFE);
                sp6E = M2C_FIELD(var_s2_5, u16 *, -0x7E);
                sp96 = M2C_FIELD(D_801EA27C, u16 *, 0x38);
                spCE = M2C_FIELD(var_s2_5, u16 *, 2);
                temp_a1_10 = (s16) M2C_FIELD(var_s2_5, u16 *, -0xFE);
                temp_v1_17 = (s16) M2C_FIELD(var_s2_5, u16 *, -0x7E);
                temp_a2_9 = (s16) M2C_FIELD(D_801EA27C, u16 *, 0x38);
                temp_a3_9 = (s16) M2C_FIELD(var_s2_5, u16 *, 2);
                var_v0_49 = temp_a1_10 + temp_v1_17 + temp_a2_9 + temp_a3_9;
                if (var_v0_49 < 0) {
                    var_v0_49 += 0xF;
                }
                if (((temp_a1_10 > 0) & (temp_v1_17 > 0)) && ((temp_a2_9 > 0) & (temp_a3_9 > 0)) && ((var_v0_49 >> 4) < D_801C55B0)) {
                    sp46 = *(u16 *)var_s3_8;
                    sp4E = M2C_FIELD(var_s2_5, u16 *, -0x100);
                    sp5E = M2C_FIELD(var_s2_5, u16 *, -0x82);
                    sp66 = M2C_FIELD(var_s2_5, u16 *, -0x80);
                    spBE = M2C_FIELD(var_s2_5, u16 *, -2);
                    spC6 = M2C_FIELD(var_s2_5, u16 *, 0);
                    sp86 = M2C_FIELD(D_801EA27C, u16 *, 0x34);
                    sp8E = M2C_FIELD(D_801EA27C, u16 *, 0x36);
                    temp_t8_5 = M2C_FIELD(var_s0_5, u8 *, 7);
                    sp216 = (u16) M2C_FIELD(var_s0_5, u8 *, 8);
                    sp76 = (u16) M2C_FIELD(var_s0_5, u8 *, 0xF);
                    sp7E = (u16) M2C_FIELD(var_s0_5, u8 *, 0x10);
                    spAE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x1F);
                    spB6 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x20);
                    spEE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x17);
                    spF6 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x18);
                    var_v1_9 = M2C_FIELD(sp3C, u8 *, 0) * sp24;
                    sp9E = (u16) M2C_FIELD(var_s0_5, u8 *, 0x2A);
                    spA6 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x2B);
                    spD6 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x25);
                    spDE = (u16) M2C_FIELD(var_s0_5, u8 *, 0x26);
                    spE6 = (u16) M2C_FIELD(var_s0_5, u8 *, 0x27);
                    if (var_v1_9 < 0) {
                        var_v1_9 += 0xFFF;
                    }
                    temp_v0_50 = var_v1_9 >> 0xC;
                    var_t6_5 = temp_v0_50;
                    if ((s16) temp_v0_50 >= 0x100) {
                        var_t6_5 = 0xFF;
                    }
                    temp_v0_51 = (s32) ((s16) M2C_FIELD(var_s0_5, u8 *, -2) * sp2C) / 4096;
                    var_t7_5 = temp_v0_51;
                    if ((s16) temp_v0_51 >= 0x100) {
                        var_t7_5 = 0xFF;
                    }
                    temp_v0_52 = (s32) ((s16) M2C_FIELD(var_s0_5, u8 *, -1) * sp34) / 4096;
                    var_s1_8 = temp_v0_52;
                    if ((s16) temp_v0_52 >= 0x100) {
                        var_s1_8 = 0xFF;
                    }
                    temp_v0_53 = (s32) ((s16) M2C_FIELD(var_s0_5, u8 *, 0x21) * sp24) / 4096;
                    var_s4_5 = temp_v0_53;
                    if ((s16) temp_v0_53 >= 0x100) {
                        var_s4_5 = 0xFF;
                    }
                    temp_v0_54 = (s32) ((s16) M2C_FIELD(var_s0_5, u8 *, 0x22) * sp2C) / 4096;
                    var_s5_5 = temp_v0_54;
                    if ((s16) temp_v0_54 >= 0x100) {
                        var_s5_5 = 0xFF;
                    }
                    temp_v0_55 = (s32) ((s16) M2C_FIELD(var_s0_5, u8 *, 0x23) * sp34) / 4096;
                    var_s6_5 = temp_v0_55;
                    if ((s16) temp_v0_55 >= 0x100) {
                        var_s6_5 = 0xFF;
                    }
                    temp_v0_56 = (s32) ((s16) M2C_FIELD(var_s0_5, u8 *, 0x29) * sp24) / 4096;
                    var_fp_5 = temp_v0_56;
                    if ((s16) temp_v0_56 >= 0x100) {
                        var_fp_5 = 0xFF;
                    }
                    temp_v0_57 = (s32) ((s16) sp9E * sp2C) / 4096;
                    sp9E = (u16) temp_v0_57;
                    if ((s16) temp_v0_57 >= 0x100) {
                        sp9E = 0xFF;
                    }
                    temp_v0_58 = (s32) ((s16) spA6 * sp34) / 4096;
                    spA6 = (u16) temp_v0_58;
                    if ((s16) temp_v0_58 >= 0x100) {
                        spA6 = 0xFF;
                    }
                    temp_v0_59 = (s32) ((s16) spD6 * sp24) / 4096;
                    spD6 = (u16) temp_v0_59;
                    if ((s16) temp_v0_59 >= 0x100) {
                        spD6 = 0xFF;
                    }
                    temp_v0_60 = (s32) ((s16) spDE * sp2C) / 4096;
                    spDE = (u16) temp_v0_60;
                    if ((s16) temp_v0_60 >= 0x100) {
                        spDE = 0xFF;
                    }
                    temp_v0_61 = (s32) ((s16) spE6 * sp34) / 4096;
                    spE6 = (u16) temp_v0_61;
                    if ((s16) temp_v0_61 >= 0x100) {
                        spE6 = 0xFF;
                    }
                    var_v1_10 = sp216 & 0xC0;
                    if (var_v1_10 < 0) {
                        var_v1_10 += 0xF;
                    }
                    var_a1_5 = temp_t8_5 & 0xC0;
                    if (var_a1_5 < 0) {
                        var_a1_5 += 0x3F;
                    }
                    sp216 = (sp216 & 0x3F) * 0x10;
                    sp76 = (sp76 & 0x3F) * 0x10;
                    sp7E = (sp7E & 0x3F) * 0x10;
                    spAE = (spAE & 0x3F) * 0x10;
                    spB6 = (spB6 & 0x3F) * 0x10;
                    spEE = (spEE & 0x3F) * 0x10;
                    temp_v1_18 = (var_v1_10 >> 4) + (var_a1_5 >> 6) + *(s32 *)(((M2C_FIELD(var_s0_5, u8 *, 0x2C) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                    temp_a2_10 = (s32) (temp_v1_18 << 0x10) >> 0xD;
                    spF6 = (spF6 & 0x3F) * 0x10;
                    if (*(D_800996C4 + temp_a2_10) < 2) {
                        temp_a0_13 = D_80099148;
                        *(D_800996C4 + temp_a2_10) = 0x10;
                        D_80099148 = temp_a0_13 - 0x88;
                        if (*(D_800996C0 + temp_a2_10) != 0) {
                            M2C_FIELD(temp_a0_13, s32 *, -8) = 0x06010000;
                            var_a3_5 = temp_a0_13 - 0x10;
                            M2C_FIELD(temp_a0_13, s32 *, -4) = (s32) (*(D_800996C0 + temp_a2_10) + 8);
                        } else {
                            var_a3_5 = temp_a0_13 - 0x10;
                            M2C_FIELD(temp_a0_13, s32 *, -8) = 0xB8000000;
                            M2C_FIELD(temp_a0_13, s32 *, -4) = 0;
                        }
                    } else {
                        var_a3_5 = *(D_800996C0 + temp_a2_10);
                    }
                    if ((temp_v1_18 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                        temp_a1_11 = ((D_801BEB50 + 2) * 2) & 0xFF;
                        temp_a0_14 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                        temp_a1_12 = D_801BEB50 + 4;
                        M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1_11 << 0x10) | temp_a0_14 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                        M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_14 | temp_a1_11);
                        M2C_FIELD(var_a3_5, s32 *, 0) = (s32) ((((temp_a1_12 << 0xA) | ((temp_a1_12 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                        temp_v1_19 = temp_v1_18 * 8;
                        M2C_FIELD(var_a3_5, s32 **, 4) = (void *) D_801DDE30;
                        D_801E1EF4 = var_a3_5;
                        D_801BEB50 = temp_a1_12;
                        *(D_800996C0 + temp_v1_19) = var_a3_5 - 8;
                        *(D_800996C4 + temp_v1_19) = *(D_800996C4 + temp_v1_19) - 1;
                    } else {
                        temp_a3_10 = var_a3_5 - 8;
                        M2C_FIELD(var_a3_5, s32 **, 4) = (void *)0x60204;
                        M2C_FIELD(var_a3_5, s32 *, 0) = 0xB1040200;
                        M2C_FIELD(temp_a3_10, s32 *, 0) = 0x0400103F;
                        temp_v1_20 = (s32) (temp_v1_18 << 0x10) >> 0xD;
                        M2C_FIELD(temp_a3_10, s32 **, 4) = (void *) D_8009B804;
                        D_801E1EF4 = temp_a3_10;
                        D_80092E48 = temp_v1_18;
                        D_801BEB50 = 4;
                        *(D_800996C0 + temp_v1_20) = temp_a3_10 - 8;
                        D_801DDE30 = D_8009B804;
                        *(D_800996C4 + temp_v1_20) = *(D_800996C4 + temp_v1_20) - 2;
                    }
                    D_80092738 += 1;
                    M2C_FIELD(D_8009B804, u16 *, 0) = sp46;
                    temp_a0_15 = D_8009B804;
                    M2C_FIELD(temp_a0_15, s16 *, 2) = (s16) -(s16) sp4E;
                    M2C_FIELD(temp_a0_15, s16 *, 4) = (s16) -(s16) sp56;
                    M2C_FIELD(temp_a0_15, s16 *, 8) = (s16) ((temp_t8_5 & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_15, u16 *, 0xA) = sp216;
                    M2C_FIELD(temp_a0_15, s16 *, 0xC) = (s16) (var_t7_5 + ((s32) (var_t6_5 << 0x10) >> 8));
                    M2C_FIELD(temp_a0_15, s16 *, 0xE) = (s16) (spFF + ((s32) (var_s1_8 << 0x10) >> 8));
                    D_8009B804 = temp_a0_15 + 0x10;
                    M2C_FIELD(temp_a0_15, u16 *, 0x10) = sp5E;
                    M2C_FIELD(temp_a0_15, s16 *, 0x12) = (s16) -(s16) sp66;
                    M2C_FIELD(temp_a0_15, s16 *, 0x14) = (s16) -(s16) sp6E;
                    M2C_FIELD(temp_a0_15, u16 *, 0x18) = sp76;
                    M2C_FIELD(temp_a0_15, u16 *, 0x1A) = sp7E;
                    M2C_FIELD(temp_a0_15, s16 *, 0x1C) = (s16) (var_s5_5 + ((s32) (var_s4_5 << 0x10) >> 8));
                    M2C_FIELD(temp_a0_15, s16 *, 0x1E) = (s16) (sp107 + ((s32) (var_s6_5 << 0x10) >> 8));
                    D_8009B804 = temp_a0_15 + 0x20;
                    M2C_FIELD(temp_a0_15, u16 *, 0x20) = sp86;
                    M2C_FIELD(temp_a0_15, s16 *, 0x22) = (s16) -(s16) sp8E;
                    M2C_FIELD(temp_a0_15, s16 *, 0x24) = (s16) -(s16) sp96;
                    M2C_FIELD(temp_a0_15, u16 *, 0x28) = spAE;
                    M2C_FIELD(temp_a0_15, u16 *, 0x2A) = spB6;
                    M2C_FIELD(temp_a0_15, s16 *, 0x2C) = (s16) (sp9E + ((s32) (var_fp_5 << 0x10) >> 8));
                    M2C_FIELD(temp_a0_15, s16 *, 0x2E) = (s16) (sp10F + ((s32) (spA6 << 0x10) >> 8));
                    D_8009B804 = temp_a0_15 + 0x30;
                    M2C_FIELD(temp_a0_15, u16 *, 0x30) = spBE;
                    M2C_FIELD(temp_a0_15, s16 *, 0x32) = (s16) -(s16) spC6;
                    M2C_FIELD(temp_a0_15, s16 *, 0x34) = (s16) -(s16) spCE;
                    M2C_FIELD(temp_a0_15, u16 *, 0x38) = spEE;
                    M2C_FIELD(temp_a0_15, u16 *, 0x3A) = spF6;
                    M2C_FIELD(temp_a0_15, s16 *, 0x3C) = (s16) (spDE + ((s32) (spD6 << 0x10) >> 8));
                    M2C_FIELD(temp_a0_15, s16 *, 0x3E) = (s16) (sp117 + ((s32) (spE6 << 0x10) >> 8));
                    D_8009B804 = temp_a0_15 + 0x40;
                }
                var_s2_5 += 8;
                var_s0_5 += 0x30;
                var_s3_8 += 8;
                sp3C += 0x30;
            } while (*(u8 *)var_s0_5 != 0);
        }
    }
}

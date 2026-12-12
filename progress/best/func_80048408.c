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

void * func_8000C570();
void func_800161A8();
s32 func_80063BA0();
s32 func_80062F20();
s32 func_80063360();
extern char D_80091F28[];
extern s32 D_80092354;
extern s32 D_80092738;
extern s32 D_800927C0;
extern s16 D_80092E48;
extern void *D_80099148;
extern char D_800996C0[];
extern char D_800996C4[];
extern void *D_8009B804;
extern void *D_8009B808;
extern s32 D_8009C0A0;
extern s32 D_801BE0F8;
extern s32 D_801BEB50;
extern char D_801BEBA0[];
extern char D_801BEBA2[];
extern char D_801BEBA4[];
extern s32 D_801C4A94;
extern s32 D_801C55B0;
extern s32 D_801DCB88;
extern s32 D_801DCB8C;
extern s32 D_801DCB90;
extern s32 D_801DCB98;
extern s32 D_801DCB9C;
extern s32 D_801DCBA0;
extern s32 D_801DCBA8;
extern s32 D_801DCBAC;
extern s32 D_801DCBB0;
extern s32 D_801DCBB8;
extern s32 D_801DCBBC;
extern s32 D_801DCBC0;
extern void *D_801DDE30;
extern void *D_801E1EF4;
extern s32 D_801EA274;
extern void *D_801EA27C;
extern void *D_801ECDC8;
extern void *D_801ECDCC;
extern void *D_801ECDD4;
extern void *D_801ECDD8;

void func_80048408(void *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    s32 sp2A;
    s32 unkspE6;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s16 sp28;
    s16 sp2C;
    s16 sp30;
    s16 sp32;
    s16 sp34;
    void *sp3C;
    s32 sp44;
    s32 sp4C;
    u32 sp54;                                       /* compiler-managed */
    u16 sp5E;
    u16 sp66;
    u16 sp6E;
    u16 sp76;
    u16 sp7E;
    u8 sp87;
    u8 sp8F;
    u8 sp97;
    u8 sp9F;
    void *spA4;
    s16 *spAC;
    s16 *spB4;
    s32 spBC;
    s32 spC4;
    s32 spCC;
    s32 spD4;
    s16 *spDC;
    s32 spE4;
    s16 *temp_t7;
    s16 temp_a1_2;
    s16 temp_a1_6;
    s16 temp_v1_11;
    s16 temp_v1_14;
    s16 temp_v1_18;
    s16 temp_v1_22;
    s16 temp_v1_26;
    s16 temp_v1_2;
    s16 temp_v1_34;
    s16 temp_v1_37;
    s16 temp_v1_40;
    s16 temp_v1_43;
    s16 temp_v1_47;
    s16 temp_v1_51;
    s16 temp_v1_5;
    s16 temp_v1_8;
    s16 var_a0_11;
    s16 var_a0_5;
    s16 var_a0_6;
    s16 var_a1_4;
    s16 var_t4;
    s16 var_t4_2;
    s16 var_v0;
    s16 var_v1_11;
    s16 var_v1_12;
    s16 var_v1_20;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s32 temp_a0_12;
    s32 temp_a0_13;
    s32 temp_a0_15;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_7;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_lo_4;
    s32 temp_lo_5;
    s32 temp_lo_6;
    s32 temp_lo_7;
    s32 temp_t2;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_17;
    s32 temp_v0_19;
    s32 temp_v0_21;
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
    s32 temp_v0_5;
    s32 temp_v0_60;
    s32 temp_v0_62;
    s32 temp_v0_64;
    s32 temp_v0_65;
    s32 temp_v0_66;
    s32 temp_v0_67;
    s32 temp_v0_68;
    s32 temp_v0_69;
    s32 temp_v0_6;
    s32 temp_v0_70;
    s32 temp_v0_71;
    s32 temp_v0_72;
    s32 temp_v0_73;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_13;
    s32 temp_v1_15;
    s32 temp_v1_16;
    s32 temp_v1_17;
    s32 temp_v1_19;
    s32 temp_v1_20;
    s32 temp_v1_21;
    s32 temp_v1_23;
    s32 temp_v1_24;
    s32 temp_v1_25;
    s32 temp_v1_27;
    s32 temp_v1_28;
    s32 temp_v1_29;
    s32 temp_v1_31;
    s32 temp_v1_32;
    s32 temp_v1_33;
    s32 temp_v1_36;
    s32 temp_v1_39;
    s32 temp_v1_42;
    s32 temp_v1_44;
    s32 temp_v1_45;
    s32 temp_v1_46;
    s32 temp_v1_48;
    s32 temp_v1_49;
    s32 temp_v1_4;
    s32 temp_v1_50;
    s32 temp_v1_52;
    s32 temp_v1_53;
    s32 temp_v1_54;
    s32 temp_v1_56;
    s32 temp_v1_57;
    s32 temp_v1_58;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a0_9;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_fp;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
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
    s32 var_v0_30;
    s32 var_v0_31;
    s32 var_v0_32;
    s32 var_v0_33;
    s32 var_v0_34;
    s32 var_v0_35;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1_10;
    s32 var_v1_13;
    s32 var_v1_14;
    s32 var_v1_15;
    s32 var_v1_16;
    s32 var_v1_17;
    s32 var_v1_18;
    s32 var_v1_19;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    char *var_v1;
    u8 temp_t5;
    u8 temp_t5_2;
    u8 temp_t6;
    u8 temp_t6_2;
    u8 var_v0_2;
    void *temp_a0_14;
    void *temp_a0_16;
    void *temp_a0_6;
    void *temp_a0_9;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_t3_3;
    void *temp_t3_4;
    void *temp_v0_16;
    void *temp_v0_18;
    void *temp_v0_20;
    void *temp_v0_22;
    void *temp_v0_59;
    void *temp_v0_61;
    void *temp_v0_63;
    void *temp_v1_12;
    void *temp_v1_30;
    void *temp_v1_35;
    void *temp_v1_38;
    void *temp_v1_3;
    void *temp_v1_41;
    void *temp_v1_55;
    void *temp_v1_6;
    void *temp_v1_9;
    void *var_a0_10;
    void *var_a1;
    void *var_t3;
    void *var_t3_2;
    void *var_t3_3;
    void *var_t3_4;
    s16 phi_fp;
    s16 phi_s7;
    s16 phi_s6;
    s16 phi_s5;
    s16 phi_s4;
    s16 phi_s3;
    s16 phi_s2;

    sp3C = arg0;
    sp44 = arg1;
    sp4C = arg2;
    sp54 = arg3;
    if (arg1 == 4) {
        temp_t2 = sp4C;
        arg4 = (arg3 >> 0x10) & 0xFF;
        sp4C = arg3 & 0xFF;
        spBC = temp_t2;
        sp54 = (s32) (arg3 & 0xFF00) >> 8;
    }
    D_801ECDC8 = (void *)0x802FD000;
    D_801ECDCC = (void *)0x802FD00C;
    D_801ECDD4 = (void *)0x802FD018;
    D_801ECDD8 = (void *)0x802FD024;
    func_8000C570(0);
    if (D_800927C0 >= 0) {
        spCC = D_800927C0;
        spD4 = 0;
    } else {
        spCC = 0xF0;
        spD4 = -D_800927C0;
    }
    spA4 = M2C_FIELD(sp3C, s32 **, 0x20);
    if ((((sp44 == 4) | (sp44 == 2)) != 0) || (sp44 == 3)) {
        temp_t7 = M2C_FIELD(sp3C, s16 **, 0xC);
        spAC = temp_t7;
        var_v0 = *temp_t7;
        if (var_v0 >= 0) {
            var_v1 = var_v0 + D_80091F28;
            do {
                *(s8 *)var_v1 = 0;
                var_v0 -= 1;
                var_v1 -= 1;
            } while (var_v0 >= 0);
        }
        spB4 = spAC + ((*spAC * 8) + 4);
        spAC += 4;
    }
loop_13:
    var_v0_2 = M2C_FIELD(spA4, u8 *, 3);
    if (var_v0_2 != 0) {
        spDC = spB4 + 4;
        do {
            temp_v1 = var_v0_2 & 0x7C;
            if (temp_v1 != 0x34) {
                if (temp_v1 != 0x3C) {

                } else {
                    spC4 = func_80063360(spA4);
                    if (((M2C_FIELD(D_801ECDC8, s16 *, 8) < 0x141) || (M2C_FIELD(D_801ECDCC, s16 *, 8) < 0x141) || (M2C_FIELD(D_801ECDD4, s16 *, 8) < 0x141) || (M2C_FIELD(D_801ECDD8, s16 *, 8) < 0x141)) && ((M2C_FIELD(D_801ECDC8, s16 *, 8) >= 0) || (M2C_FIELD(D_801ECDCC, s16 *, 8) >= 0) || (M2C_FIELD(D_801ECDD4, s16 *, 8) >= 0) || (M2C_FIELD(D_801ECDD8, s16 *, 8) >= 0)) && ((M2C_FIELD(D_801ECDC8, s16 *, 0xA) < 0xF1) || (M2C_FIELD(D_801ECDCC, s16 *, 0xA) < 0xF1) || (M2C_FIELD(D_801ECDD4, s16 *, 0xA) < 0xF1) || (M2C_FIELD(D_801ECDD8, s16 *, 0xA) < 0xF1)) && ((M2C_FIELD(D_801ECDC8, s16 *, 0xA) >= 0) || (M2C_FIELD(D_801ECDCC, s16 *, 0xA) >= 0) || (M2C_FIELD(D_801ECDD4, s16 *, 0xA) >= 0) || (M2C_FIELD(D_801ECDD8, s16 *, 0xA) >= 0)) && ((func_80063BA0((s32) M2C_FIELD(D_801ECDC8, s16 *, 8), (s32) M2C_FIELD(D_801ECDCC, s16 *, 8), (s32) M2C_FIELD(D_801ECDD4, s16 *, 8)) > 0) || (func_80063BA0((s32) M2C_FIELD(D_801ECDC8, s16 *, 8), (s32) M2C_FIELD(D_801ECDD8, s16 *, 8), (s32) M2C_FIELD(D_801ECDD4, s16 *, 8)) > 0) || (M2C_FIELD(spA4, u8 *, 0x2F) & 0x80)) && (spC4 > 0) && (spC4 < D_801C55B0)) {
                        if (sp44 == 4) {
                            temp_v1_2 = *spB4;
                            if (temp_v1_2 >= 0) {
                                if (*(D_80091F28 + temp_v1_2) == 0) {
                                    temp_v1_3 = (temp_v1_2 * 8) + spAC;
                                    temp_v0 = ((s32) ((M2C_FIELD(temp_v1_3, s16 *, 0) * M2C_FIELD(sp3C, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_3, s16 *, 2) * M2C_FIELD(sp3C, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_3, s16 *, 4) * M2C_FIELD(sp3C, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp10 = temp_v0;
                                    if (temp_v0 < 0) {
                                        sp10 = 0;
                                    }
                                    temp_lo = sp10 * spBC;
                                    var_v0_3 = temp_lo * sp54;
                                    sp10 = temp_lo;
                                    if (var_v0_3 < 0) {
                                        var_v0_3 += 0xFFFF;
                                    }
                                    var_a0 = temp_lo * arg4;
                                    sp14 = (var_v0_3 >> 0x10) + 0x1000;
                                    if (var_a0 < 0) {
                                        var_a0 += 0xFFFF;
                                    }
                                    var_v1_2 = temp_lo * sp4C;
                                    sp18 = (var_a0 >> 0x10) + 0x1000;
                                    if (var_v1_2 < 0) {
                                        var_v1_2 += 0xFFFF;
                                    }
                                    temp_v1_4 = (var_v1_2 >> 0x10) + 0x1000;
                                    sp10 = temp_v1_4;
                                    *((*spB4 * 8) + D_801BEBA0) = (s16) temp_v1_4;
                                    *((*spB4 * 8) + D_801BEBA2) = (s16) sp14;
                                    *((*spB4 * 8) + D_801BEBA4) = (s16) sp18;
                                    *(D_80091F28 + *spB4) = 1;
                                }
                                temp_a0 = *spB4 * 8;
                                sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                                temp_v0_2 = (s32) (M2C_FIELD(spA4, u8 *, 0) * *(s32 *)(temp_a0 + D_801BEBA0)) / 4096;
                                sp5E = (u16) temp_v0_2;
                                if (temp_v0_2 >= 0x100) {
                                    sp5E = 0xFF;
                                }
                                temp_v0_3 = (s32) ((s16) sp66 * *(s32 *)(temp_a0 + D_801BEBA2)) / 4096;
                                sp66 = (u16) temp_v0_3;
                                if ((s16) temp_v0_3 >= 0x100) {
                                    sp66 = 0xFF;
                                }
                                temp_v0_4 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 2) * *(s32 *)(temp_a0 + D_801BEBA4)) / 4096;
                                var_fp = temp_v0_4;
                                if ((s16) temp_v0_4 >= 0x100) {
                                    var_fp = 0xFF;
                                }
                                temp_v1_5 = M2C_FIELD(spDC, s16 *, -2);
                                if (*(D_80091F28 + temp_v1_5) == 0) {
                                    temp_v1_6 = (temp_v1_5 * 8) + spAC;
                                    temp_v0_5 = ((s32) ((M2C_FIELD(temp_v1_6, s16 *, 0) * M2C_FIELD(sp3C, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_6, s16 *, 2) * M2C_FIELD(sp3C, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_6, s16 *, 4) * M2C_FIELD(sp3C, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp10 = temp_v0_5;
                                    if (temp_v0_5 < 0) {
                                        sp10 = 0;
                                    }
                                    temp_lo_2 = sp10 * spBC;
                                    var_v0_4 = temp_lo_2 * sp54;
                                    sp10 = temp_lo_2;
                                    if (var_v0_4 < 0) {
                                        var_v0_4 += 0xFFFF;
                                    }
                                    var_a0_2 = temp_lo_2 * arg4;
                                    sp14 = (var_v0_4 >> 0x10) + 0x1000;
                                    if (var_a0_2 < 0) {
                                        var_a0_2 += 0xFFFF;
                                    }
                                    var_v1_3 = temp_lo_2 * sp4C;
                                    sp18 = (var_a0_2 >> 0x10) + 0x1000;
                                    if (var_v1_3 < 0) {
                                        var_v1_3 += 0xFFFF;
                                    }
                                    temp_v1_7 = (var_v1_3 >> 0x10) + 0x1000;
                                    sp10 = temp_v1_7;
                                    *((M2C_FIELD(spDC, s16 *, -2) * 8) + D_801BEBA0) = (s16) temp_v1_7;
                                    *((M2C_FIELD(spDC, s16 *, -2) * 8) + D_801BEBA2) = (s16) sp14;
                                    *((M2C_FIELD(spDC, s16 *, -2) * 8) + D_801BEBA4) = (s16) sp18;
                                    *(D_80091F28 + M2C_FIELD(spDC, s16 *, -2)) = 1;
                                }
                                temp_a0_2 = M2C_FIELD(spDC, s16 *, -2) * 8;
                                temp_v0_6 = (s32) (M2C_FIELD(spA4, u8 *, 0x24) * *(s32 *)(temp_a0_2 + D_801BEBA0)) / 4096;
                                var_s7 = temp_v0_6;
                                if (temp_v0_6 >= 0x100) {
                                    var_s7 = 0xFF;
                                }
                                temp_v0_7 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x25) * *(s32 *)(temp_a0_2 + D_801BEBA2)) / 4096;
                                var_s6 = temp_v0_7;
                                if ((s16) temp_v0_7 >= 0x100) {
                                    var_s6 = 0xFF;
                                }
                                temp_v0_8 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x26) * *(s32 *)(temp_a0_2 + D_801BEBA4)) / 4096;
                                var_s5 = temp_v0_8;
                                if ((s16) temp_v0_8 >= 0x100) {
                                    var_s5 = 0xFF;
                                }
                                temp_v1_8 = M2C_FIELD(spDC, s16 *, 2);
                                if (*(D_80091F28 + temp_v1_8) == 0) {
                                    temp_v1_9 = (temp_v1_8 * 8) + spAC;
                                    temp_v0_9 = ((s32) ((M2C_FIELD(temp_v1_9, s16 *, 0) * M2C_FIELD(sp3C, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_9, s16 *, 2) * M2C_FIELD(sp3C, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_9, s16 *, 4) * M2C_FIELD(sp3C, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp10 = temp_v0_9;
                                    if (temp_v0_9 < 0) {
                                        sp10 = 0;
                                    }
                                    temp_lo_3 = sp10 * spBC;
                                    var_v0_5 = temp_lo_3 * sp54;
                                    sp10 = temp_lo_3;
                                    if (var_v0_5 < 0) {
                                        var_v0_5 += 0xFFFF;
                                    }
                                    var_a0_3 = temp_lo_3 * arg4;
                                    sp14 = (var_v0_5 >> 0x10) + 0x1000;
                                    if (var_a0_3 < 0) {
                                        var_a0_3 += 0xFFFF;
                                    }
                                    var_v1_4 = temp_lo_3 * sp4C;
                                    sp18 = (var_a0_3 >> 0x10) + 0x1000;
                                    if (var_v1_4 < 0) {
                                        var_v1_4 += 0xFFFF;
                                    }
                                    temp_v1_10 = (var_v1_4 >> 0x10) + 0x1000;
                                    sp10 = temp_v1_10;
                                    *((M2C_FIELD(spDC, s16 *, 2) * 8) + D_801BEBA0) = (s16) temp_v1_10;
                                    *((M2C_FIELD(spDC, s16 *, 2) * 8) + D_801BEBA2) = (s16) sp14;
                                    *((M2C_FIELD(spDC, s16 *, 2) * 8) + D_801BEBA4) = (s16) sp18;
                                    *(D_80091F28 + M2C_FIELD(spDC, s16 *, 2)) = 1;
                                }
                                temp_a0_3 = M2C_FIELD(spDC, s16 *, 2) * 8;
                                temp_v0_10 = (s32) (M2C_FIELD(spA4, u8 *, 0x2C) * *(s32 *)(temp_a0_3 + D_801BEBA0)) / 4096;
                                var_s4 = temp_v0_10;
                                if (temp_v0_10 >= 0x100) {
                                    var_s4 = 0xFF;
                                }
                                temp_v0_11 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x2D) * *(s32 *)(temp_a0_3 + D_801BEBA2)) / 4096;
                                var_s3 = temp_v0_11;
                                if ((s16) temp_v0_11 >= 0x100) {
                                    var_s3 = 0xFF;
                                }
                                temp_v0_12 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x2E) * *(s32 *)(temp_a0_3 + D_801BEBA4)) / 4096;
                                var_s2 = temp_v0_12;
                                if ((s16) temp_v0_12 >= 0x100) {
                                    var_s2 = 0xFF;
                                }
                                temp_v1_11 = M2C_FIELD(spDC, s16 *, 0);
                                if (*(D_80091F28 + temp_v1_11) == 0) {
                                    temp_v1_12 = (temp_v1_11 * 8) + spAC;
                                    temp_v0_13 = ((s32) ((M2C_FIELD(temp_v1_12, s16 *, 0) * M2C_FIELD(sp3C, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_12, s16 *, 2) * M2C_FIELD(sp3C, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_12, s16 *, 4) * M2C_FIELD(sp3C, s16 *, 0x2E))) / 4096) - 0xA8C;
                                    sp10 = temp_v0_13;
                                    if (temp_v0_13 < 0) {
                                        sp10 = 0;
                                    }
                                    temp_lo_4 = sp10 * spBC;
                                    var_v0_6 = temp_lo_4 * sp54;
                                    sp10 = temp_lo_4;
                                    if (var_v0_6 < 0) {
                                        var_v0_6 += 0xFFFF;
                                    }
                                    var_a0_4 = temp_lo_4 * arg4;
                                    sp14 = (var_v0_6 >> 0x10) + 0x1000;
                                    if (var_a0_4 < 0) {
                                        var_a0_4 += 0xFFFF;
                                    }
                                    var_v1_5 = temp_lo_4 * sp4C;
                                    sp18 = (var_a0_4 >> 0x10) + 0x1000;
                                    if (var_v1_5 < 0) {
                                        var_v1_5 += 0xFFFF;
                                    }
                                    temp_v1_13 = (var_v1_5 >> 0x10) + 0x1000;
                                    sp10 = temp_v1_13;
                                    *((M2C_FIELD(spDC, s16 *, 0) * 8) + D_801BEBA0) = (s16) temp_v1_13;
                                    *((M2C_FIELD(spDC, s16 *, 0) * 8) + D_801BEBA2) = (s16) sp14;
                                    *((M2C_FIELD(spDC, s16 *, 0) * 8) + D_801BEBA4) = (s16) sp18;
                                    *(D_80091F28 + M2C_FIELD(spDC, s16 *, 0)) = 1;
                                }
                                temp_a0_4 = M2C_FIELD(spDC, s16 *, 0) * 8;
                                var_v0_7 = M2C_FIELD(spA4, u8 *, 0x28) * *(s32 *)(temp_a0_4 + D_801BEBA0);
                                sp76 = (u16) M2C_FIELD(spA4, u8 *, 0x29);
                                sp7E = (u16) M2C_FIELD(spA4, u8 *, 0x2A);
                                if (var_v0_7 < 0) {
                                    var_v0_7 += 0xFFF;
                                }
                                temp_v0_14 = var_v0_7 >> 0xC;
                                sp6E = (u16) temp_v0_14;
                                if (temp_v0_14 >= 0x100) {
                                    sp6E = 0xFF;
                                }
                                temp_v0_15 = (s32) ((s16) sp76 * *(s32 *)(temp_a0_4 + D_801BEBA2)) / 4096;
                                sp76 = (u16) temp_v0_15;
                                if ((s16) temp_v0_15 >= 0x100) {
                                    sp76 = 0xFF;
                                }
                                var_v0_8 = (s16) sp7E * *(s32 *)(temp_a0_4 + D_801BEBA4);
                                goto block_366;
                            }
                            sp5E = (u16) M2C_FIELD(spA4, u8 *, 0);
                            sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                            var_fp = (s32) M2C_FIELD(spA4, u8 *, 2);
                            var_s7 = (s32) M2C_FIELD(spA4, u8 *, 0x24);
                            var_s6 = (s32) M2C_FIELD(spA4, u8 *, 0x25);
                            var_s5 = (s32) M2C_FIELD(spA4, u8 *, 0x26);
                            var_s4 = (s32) M2C_FIELD(spA4, u8 *, 0x2C);
                            var_s3 = (s32) M2C_FIELD(spA4, u8 *, 0x2D);
                            var_s2 = (s32) M2C_FIELD(spA4, u8 *, 0x2E);
                            sp6E = (u16) M2C_FIELD(spA4, u8 *, 0x28);
                            sp76 = (u16) M2C_FIELD(spA4, u8 *, 0x29);
                            sp7E = (u16) M2C_FIELD(spA4, u8 *, 0x2A);
                        } else if ((u32) (sp44 - 2) < 2U) {
                            temp_v1_14 = *spB4;
                            if (temp_v1_14 >= 0) {
                                if (*(D_80091F28 + temp_v1_14) != 0) {
                                    M2C_FIELD(D_801EA27C, u16 *, 0) = (u16) *(s32 *)((temp_v1_14 * 2) + D_801BEBA0);
                                } else {
                                    temp_v0_16 = (temp_v1_14 * 8) + spAC;
                                    sp28 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_16, s32 *, 0));
                                    sp2C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_16, s32 *, 4));
                                    var_v0_9 = (D_801DCB88 * sp28) + (D_801DCB8C * sp2A) + (D_801DCB90 * sp2C);
                                    if (var_v0_9 < 0) {
                                        var_v0_9 += 0xFFF;
                                    }
                                    sp30 = (var_v0_9 >> 0xC) + D_801DCBB8;
                                    var_v0_10 = (D_801DCB98 * sp28) + (D_801DCB9C * sp2A) + (D_801DCBA0 * sp2C);
                                    if (var_v0_10 < 0) {
                                        var_v0_10 += 0xFFF;
                                    }
                                    sp32 = (var_v0_10 >> 0xC) + D_801DCBBC;
                                    var_v0_11 = (D_801DCBA8 * sp28) + (D_801DCBAC * sp2A) + (D_801DCBB0 * sp2C);
                                    if (var_v0_11 < 0) {
                                        var_v0_11 += 0xFFF;
                                    }
                                    sp34 = (var_v0_11 >> 0xC) + D_801DCBC0;
                                    temp_v0_17 = M2C_UNALIGNED32(sp30);
                                    temp_v1_15 = M2C_UNALIGNED32(sp34);
                                    sp28 = temp_v0_17;
                                    sp2C = temp_v1_15;
                                    sp10 = temp_v0_17;
                                    sp14 = (s32) sp2A;
                                    sp18 = temp_v1_15;
                                    temp_v1_16 = ((s32) (((temp_v1_15 - M2C_FIELD(sp3C, s32 *, 0x50)) + 0x1068) * 2) / 4) + 0x200;
                                    if (temp_v1_16 == 0) {
                                        var_v1_6 = 0;
                                    } else {
                                        temp_v1_17 = 0x80 - (0x10000 / temp_v1_16);
                                        var_v1_6 = temp_v1_17 & -(temp_v1_17 > 0);
                                    }
                                    M2C_FIELD(D_8009B808, s32 *, 0x84) = var_v1_6;
                                    sp18 = 0;
                                    sp10 -= M2C_FIELD(sp3C, s32 *, 0x48);
                                    sp14 -= M2C_FIELD(sp3C, s32 *, 0x4C);
                                    func_800161A8(&sp10, &sp10);
                                    M2C_FIELD(D_801EA27C, u16 *, 0) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp10) / 8192) + 0x40) / 2);
                                    M2C_FIELD(D_801EA27C, u8 *, 1) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp14) / 8192) + 0x40) / 2);
                                    *((*spB4 * 2) + D_801BEBA0) = M2C_FIELD(D_801EA27C, u16 *, 0);
                                    *(D_80091F28 + *spB4) = 1;
                                }
                                temp_v1_18 = M2C_FIELD(spDC, s16 *, -2);
                                if (*(D_80091F28 + temp_v1_18) != 0) {
                                    M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) *(s32 *)((temp_v1_18 * 2) + D_801BEBA0);
                                } else {
                                    temp_v0_18 = (temp_v1_18 * 8) + spAC;
                                    sp28 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_18, s32 *, 0));
                                    sp2C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_18, s32 *, 4));
                                    var_v0_12 = (D_801DCB88 * sp28) + (D_801DCB8C * sp2A) + (D_801DCB90 * sp2C);
                                    if (var_v0_12 < 0) {
                                        var_v0_12 += 0xFFF;
                                    }
                                    sp30 = (var_v0_12 >> 0xC) + D_801DCBB8;
                                    var_v0_13 = (D_801DCB98 * sp28) + (D_801DCB9C * sp2A) + (D_801DCBA0 * sp2C);
                                    if (var_v0_13 < 0) {
                                        var_v0_13 += 0xFFF;
                                    }
                                    sp32 = (var_v0_13 >> 0xC) + D_801DCBBC;
                                    var_v0_14 = (D_801DCBA8 * sp28) + (D_801DCBAC * sp2A) + (D_801DCBB0 * sp2C);
                                    if (var_v0_14 < 0) {
                                        var_v0_14 += 0xFFF;
                                    }
                                    sp34 = (var_v0_14 >> 0xC) + D_801DCBC0;
                                    temp_v0_19 = M2C_UNALIGNED32(sp30);
                                    temp_v1_19 = M2C_UNALIGNED32(sp34);
                                    sp28 = temp_v0_19;
                                    sp2C = temp_v1_19;
                                    sp10 = temp_v0_19;
                                    sp14 = (s32) sp2A;
                                    sp18 = temp_v1_19;
                                    temp_v1_20 = ((s32) (((temp_v1_19 - M2C_FIELD(sp3C, s32 *, 0x50)) + 0x1068) * 2) / 4) + 0x200;
                                    if (temp_v1_20 == 0) {
                                        var_v1_7 = 0;
                                    } else {
                                        temp_v1_21 = 0x80 - (0x10000 / temp_v1_20);
                                        var_v1_7 = temp_v1_21 & -(temp_v1_21 > 0);
                                    }
                                    M2C_FIELD(D_8009B808, s32 *, 0x84) = var_v1_7;
                                    sp18 = 0;
                                    sp10 -= M2C_FIELD(sp3C, s32 *, 0x48);
                                    sp14 -= M2C_FIELD(sp3C, s32 *, 0x4C);
                                    func_800161A8(&sp10, &sp10);
                                    M2C_FIELD(D_801EA27C, u16 *, 2) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp10) / 8192) + 0x40) / 2);
                                    M2C_FIELD(D_801EA27C, u8 *, 3) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp14) / 8192) + 0x40) / 2);
                                    *((M2C_FIELD(spDC, s16 *, -2) * 2) + D_801BEBA0) = M2C_FIELD(D_801EA27C, u16 *, 2);
                                    *(D_80091F28 + M2C_FIELD(spDC, s16 *, -2)) = 1;
                                }
                                temp_v1_22 = M2C_FIELD(spDC, s16 *, 2);
                                if (*(D_80091F28 + temp_v1_22) != 0) {
                                    M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) *(s32 *)((temp_v1_22 * 2) + D_801BEBA0);
                                } else {
                                    temp_v0_20 = (temp_v1_22 * 8) + spAC;
                                    sp28 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_20, s32 *, 0));
                                    sp2C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_20, s32 *, 4));
                                    var_v0_15 = (D_801DCB88 * sp28) + (D_801DCB8C * sp2A) + (D_801DCB90 * sp2C);
                                    if (var_v0_15 < 0) {
                                        var_v0_15 += 0xFFF;
                                    }
                                    sp30 = (var_v0_15 >> 0xC) + D_801DCBB8;
                                    var_v0_16 = (D_801DCB98 * sp28) + (D_801DCB9C * sp2A) + (D_801DCBA0 * sp2C);
                                    if (var_v0_16 < 0) {
                                        var_v0_16 += 0xFFF;
                                    }
                                    sp32 = (var_v0_16 >> 0xC) + D_801DCBBC;
                                    var_v0_17 = (D_801DCBA8 * sp28) + (D_801DCBAC * sp2A) + (D_801DCBB0 * sp2C);
                                    if (var_v0_17 < 0) {
                                        var_v0_17 += 0xFFF;
                                    }
                                    sp34 = (var_v0_17 >> 0xC) + D_801DCBC0;
                                    temp_v0_21 = M2C_UNALIGNED32(sp30);
                                    temp_v1_23 = M2C_UNALIGNED32(sp34);
                                    sp28 = temp_v0_21;
                                    sp2C = temp_v1_23;
                                    sp10 = temp_v0_21;
                                    sp14 = (s32) sp2A;
                                    sp18 = temp_v1_23;
                                    temp_v1_24 = ((s32) (((temp_v1_23 - M2C_FIELD(sp3C, s32 *, 0x50)) + 0x1068) * 2) / 4) + 0x200;
                                    if (temp_v1_24 == 0) {
                                        var_v1_8 = 0;
                                    } else {
                                        temp_v1_25 = 0x80 - (0x10000 / temp_v1_24);
                                        var_v1_8 = temp_v1_25 & -(temp_v1_25 > 0);
                                    }
                                    M2C_FIELD(D_8009B808, s32 *, 0x84) = var_v1_8;
                                    sp18 = 0;
                                    sp10 -= M2C_FIELD(sp3C, s32 *, 0x48);
                                    sp14 -= M2C_FIELD(sp3C, s32 *, 0x4C);
                                    func_800161A8(&sp10, &sp10);
                                    M2C_FIELD(D_801EA27C, u16 *, 4) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp10) / 8192) + 0x40) / 2);
                                    M2C_FIELD(D_801EA27C, u8 *, 5) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp14) / 8192) + 0x40) / 2);
                                    *((M2C_FIELD(spDC, s16 *, 2) * 2) + D_801BEBA0) = M2C_FIELD(D_801EA27C, u16 *, 4);
                                    *(D_80091F28 + M2C_FIELD(spDC, s16 *, 2)) = 1;
                                }
                                temp_v1_26 = M2C_FIELD(spDC, s16 *, 0);
                                if (*(D_80091F28 + temp_v1_26) != 0) {
                                    M2C_FIELD(D_801EA27C, u16 *, 6) = (u16) *(s32 *)((temp_v1_26 * 2) + D_801BEBA0);
                                } else {
                                    temp_v0_22 = (temp_v1_26 * 8) + spAC;
                                    sp28 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_22, s32 *, 0));
                                    sp2C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_22, s32 *, 4));
                                    var_v0_18 = (D_801DCB88 * sp28) + (D_801DCB8C * sp2A) + (D_801DCB90 * sp2C);
                                    if (var_v0_18 < 0) {
                                        var_v0_18 += 0xFFF;
                                    }
                                    sp30 = (var_v0_18 >> 0xC) + D_801DCBB8;
                                    var_v0_19 = (D_801DCB98 * sp28) + (D_801DCB9C * sp2A) + (D_801DCBA0 * sp2C);
                                    if (var_v0_19 < 0) {
                                        var_v0_19 += 0xFFF;
                                    }
                                    sp32 = (var_v0_19 >> 0xC) + D_801DCBBC;
                                    var_v0_20 = (D_801DCBA8 * sp28) + (D_801DCBAC * sp2A) + (D_801DCBB0 * sp2C);
                                    if (var_v0_20 < 0) {
                                        var_v0_20 += 0xFFF;
                                    }
                                    sp34 = (var_v0_20 >> 0xC) + D_801DCBC0;
                                    temp_v0_23 = M2C_UNALIGNED32(sp30);
                                    temp_v1_27 = M2C_UNALIGNED32(sp34);
                                    sp28 = temp_v0_23;
                                    sp2C = temp_v1_27;
                                    sp10 = temp_v0_23;
                                    sp14 = (s32) sp2A;
                                    sp18 = temp_v1_27;
                                    temp_v1_28 = ((s32) (((temp_v1_27 - M2C_FIELD(sp3C, s32 *, 0x50)) + 0x1068) * 2) / 4) + 0x200;
                                    if (temp_v1_28 == 0) {
                                        var_v1_9 = 0;
                                    } else {
                                        temp_v1_29 = 0x80 - (0x10000 / temp_v1_28);
                                        var_v1_9 = temp_v1_29 & -(temp_v1_29 > 0);
                                    }
                                    M2C_FIELD(D_8009B808, s32 *, 0x84) = var_v1_9;
                                    sp18 = 0;
                                    sp10 -= M2C_FIELD(sp3C, s32 *, 0x48);
                                    sp14 -= M2C_FIELD(sp3C, s32 *, 0x4C);
                                    func_800161A8(&sp10, &sp10);
                                    M2C_FIELD(D_801EA27C, u16 *, 6) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp10) / 8192) + 0x40) / 2);
                                    M2C_FIELD(D_801EA27C, u8 *, 7) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp14) / 8192) + 0x40) / 2);
                                    *((M2C_FIELD(spDC, s16 *, 0) * 2) + D_801BEBA0) = M2C_FIELD(D_801EA27C, u16 *, 6);
                                    *(D_80091F28 + M2C_FIELD(spDC, s16 *, 0)) = 1;
                                }
                                sp5E = (u16) M2C_FIELD(spA4, u8 *, 0);
                                sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                                var_fp = (s32) M2C_FIELD(spA4, u8 *, 2);
                                var_s7 = (s32) M2C_FIELD(spA4, u8 *, 0x24);
                                var_s6 = (s32) M2C_FIELD(spA4, u8 *, 0x25);
                                var_s5 = (s32) M2C_FIELD(spA4, u8 *, 0x26);
                                var_s4 = (s32) M2C_FIELD(spA4, u8 *, 0x2C);
                                var_s3 = (s32) M2C_FIELD(spA4, u8 *, 0x2D);
                                var_s2 = (s32) M2C_FIELD(spA4, u8 *, 0x2E);
                                sp6E = (u16) M2C_FIELD(spA4, u8 *, 0x28);
                                sp76 = (u16) M2C_FIELD(spA4, u8 *, 0x29);
                                sp87 = 0x98;
                                sp97 = 0x98;
                                sp7E = (u16) M2C_FIELD(spA4, u8 *, 0x2A);
                                sp8F = 0x98;
                                sp9F = 0x98;
                                spE4 = (s32) M2C_FIELD(D_801EA27C, u8 *, 7);
                                D_80092E48 = -1;
                                temp_a0_5 = D_801C4A94 * 8;
                                unkspE6 = spE4 * 0x10;
                                if (*(D_800996C4 + temp_a0_5) == 0) {
                                    temp_v1_30 = D_80099148;
                                    temp_a1 = *(D_800996C0 + temp_a0_5);
                                    *(D_800996C4 + temp_a0_5) = 0x10;
                                    D_80099148 = temp_v1_30 - 0x88;
                                    var_t3 = temp_v1_30 - 8;
                                    if (temp_a1 != 0) {
                                        if (var_t3 == temp_a1) {
                                            D_80099148 = temp_v1_30 - 0x80;
                                            var_a1 = var_t3;
                                        } else {
                                            M2C_FIELD(temp_v1_30, s32 *, -8) = 0x06010000;
                                            var_t3 = temp_v1_30 - 0x10;
                                            M2C_FIELD(temp_v1_30, s32 *, -4) = (s32) (*(D_800996C0 + temp_a0_5) + 8);
                                            goto block_339;
                                        }
                                    } else {
                                        var_t3 = temp_v1_30 - 0x10;
                                        M2C_FIELD(temp_v1_30, s32 *, -8) = 0xB8000000;
                                        M2C_FIELD(temp_v1_30, s32 *, -4) = 0;
                                        goto block_339;
                                    }
                                } else {
                                    var_t3 = *(D_800996C0 + temp_a0_5);
block_339:
                                    var_a1 = var_t3;
                                }
                                temp_t3 = var_t3 - 8;
                                M2C_FIELD(var_a1, s32 *, 4) = 0x60204;
                                M2C_FIELD(var_a1, s32 *, 0) = 0xB1040200;
                                M2C_FIELD(temp_t3, s32 *, 0) = 0x0400103F;
                                temp_v1_31 = D_801C4A94 * 8;
                                M2C_FIELD(temp_t3, s32 **, 4) = (void *) D_8009B804;
                                *(D_800996C0 + temp_v1_31) = temp_t3 - 8;
                                *(D_800996C4 + temp_v1_31) = *(D_800996C4 + temp_v1_31) - 2;
                                D_80092738 += 1;
                                M2C_FIELD(D_8009B804, u16 *, 0) = (u16) M2C_FIELD(D_801ECDC8, u16 *, 2);
                                temp_a0_6 = D_8009B804;
                                M2C_FIELD(temp_a0_6, s16 *, 2) = (s16) -(s16) M2C_FIELD(D_801ECDC8, u16 *, 4);
                                M2C_FIELD(temp_a0_6, s16 *, 8) = (s16) ((u8) M2C_FIELD(D_801EA27C, u16 *, 0) * 0x10);
                                M2C_FIELD(temp_a0_6, s16 *, 0xA) = (s16) (M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10);
                                M2C_FIELD(temp_a0_6, s16 *, 0xC) = (s16) (sp66 + ((s32) (sp5E << 0x10) >> 8));
                                M2C_FIELD(temp_a0_6, s16 *, 4) = (s16) -(s16) M2C_FIELD(D_801ECDC8, u16 *, 6);
                                M2C_FIELD(temp_a0_6, s16 *, 0xE) = (s16) (sp87 + ((s32) (var_fp << 0x10) >> 8));
                                D_8009B804 = temp_a0_6 + 0x10;
                                M2C_FIELD(temp_a0_6, u16 *, 0x10) = (u16) M2C_FIELD(D_801ECDCC, u16 *, 2);
                                M2C_FIELD(temp_a0_6, s16 *, 0x12) = (s16) -(s16) M2C_FIELD(D_801ECDCC, u16 *, 4);
                                M2C_FIELD(temp_a0_6, s16 *, 0x18) = (s16) ((u8) M2C_FIELD(D_801EA27C, u16 *, 2) * 0x10);
                                M2C_FIELD(temp_a0_6, s16 *, 0x14) = (s16) -(s16) M2C_FIELD(D_801ECDCC, u16 *, 6);
                                M2C_FIELD(temp_a0_6, s16 *, 0x1A) = (s16) (M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10);
                                M2C_FIELD(temp_a0_6, s16 *, 0x1C) = (s16) (var_s6 + ((s32) (var_s7 << 0x10) >> 8));
                                M2C_FIELD(temp_a0_6, s16 *, 0x1E) = (s16) (sp8F + ((s32) (var_s5 << 0x10) >> 8));
                                D_8009B804 = temp_a0_6 + 0x20;
                                M2C_FIELD(temp_a0_6, u16 *, 0x20) = (u16) M2C_FIELD(D_801ECDD4, u16 *, 2);
                                M2C_FIELD(temp_a0_6, s16 *, 0x22) = (s16) -(s16) M2C_FIELD(D_801ECDD4, u16 *, 4);
                                M2C_FIELD(temp_a0_6, s16 *, 0x28) = (s16) ((u8) M2C_FIELD(D_801EA27C, u16 *, 4) * 0x10);
                                M2C_FIELD(temp_a0_6, s16 *, 0x2A) = (s16) (M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10);
                                M2C_FIELD(temp_a0_6, s16 *, 0x2C) = (s16) (var_s3 + ((s32) (var_s4 << 0x10) >> 8));
                                M2C_FIELD(temp_a0_6, s16 *, 0x2E) = (s16) (sp97 + ((s32) (var_s2 << 0x10) >> 8));
                                M2C_FIELD(temp_a0_6, s16 *, 0x24) = (s16) -(s16) M2C_FIELD(D_801ECDD4, u16 *, 6);
                                D_8009B804 = temp_a0_6 + 0x30;
                                M2C_FIELD(temp_a0_6, u16 *, 0x30) = (u16) M2C_FIELD(D_801ECDD8, u16 *, 2);
                                M2C_FIELD(temp_a0_6, s16 *, 0x32) = (s16) -(s16) M2C_FIELD(D_801ECDD8, u16 *, 4);
                                M2C_FIELD(temp_a0_6, s16 *, 0x38) = (s16) ((u8) M2C_FIELD(D_801EA27C, u16 *, 6) * 0x10);
                                M2C_FIELD(temp_a0_6, u16 *, 0x3A) = unkspE6;
                                D_8009B804 = temp_a0_6 + 0x40;
                                M2C_FIELD(temp_a0_6, s16 *, 0x3C) = (s16) (sp76 + ((s32) (sp6E << 0x10) >> 8));
                                M2C_FIELD(temp_a0_6, s16 *, 0x3E) = (s16) (sp9F + ((s32) (sp7E << 0x10) >> 8));
                                M2C_FIELD(temp_a0_6, s16 *, 0x34) = (s16) -(s16) M2C_FIELD(D_801ECDD8, u16 *, 6);
                            } else {
                                sp5E = (u16) M2C_FIELD(spA4, u8 *, 0);
                                sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                                var_fp = (s32) M2C_FIELD(spA4, u8 *, 2);
                                var_s7 = (s32) M2C_FIELD(spA4, u8 *, 0x24);
                                var_s6 = (s32) M2C_FIELD(spA4, u8 *, 0x25);
                                var_s5 = (s32) M2C_FIELD(spA4, u8 *, 0x26);
                                var_s4 = (s32) M2C_FIELD(spA4, u8 *, 0x2C);
                                var_s3 = (s32) M2C_FIELD(spA4, u8 *, 0x2D);
                                var_s2 = (s32) M2C_FIELD(spA4, u8 *, 0x2E);
                                sp6E = (u16) M2C_FIELD(spA4, u8 *, 0x28);
                                sp76 = (u16) M2C_FIELD(spA4, u8 *, 0x29);
                                sp7E = (u16) M2C_FIELD(spA4, u8 *, 0x2A);
                            }
                            if (sp44 == 3) {
                                temp_v0_24 = (s32) ((s16) sp5E * sp4C) / 4096;
                                sp5E = (u16) temp_v0_24;
                                if ((s16) temp_v0_24 >= 0x100) {
                                    sp5E = 0xFF;
                                }
                                temp_v0_25 = (s32) ((s16) sp66 * sp54) / 4096;
                                sp66 = (u16) temp_v0_25;
                                if ((s16) temp_v0_25 >= 0x100) {
                                    sp66 = 0xFF;
                                }
                                temp_v0_26 = (s32) ((s16) var_fp * arg4) / 4096;
                                var_fp = temp_v0_26;
                                if ((s16) temp_v0_26 >= 0x100) {
                                    var_fp = 0xFF;
                                }
                                temp_v0_27 = (s32) ((s16) var_s7 * sp4C) / 4096;
                                var_s7 = temp_v0_27;
                                if ((s16) temp_v0_27 >= 0x100) {
                                    var_s7 = 0xFF;
                                }
                                temp_v0_28 = (s32) ((s16) var_s6 * sp54) / 4096;
                                var_s6 = temp_v0_28;
                                if ((s16) temp_v0_28 >= 0x100) {
                                    var_s6 = 0xFF;
                                }
                                temp_v0_29 = (s32) ((s16) var_s5 * arg4) / 4096;
                                var_s5 = temp_v0_29;
                                if ((s16) temp_v0_29 >= 0x100) {
                                    var_s5 = 0xFF;
                                }
                                temp_v0_30 = (s32) ((s16) var_s4 * sp4C) / 4096;
                                var_s4 = temp_v0_30;
                                if ((s16) temp_v0_30 >= 0x100) {
                                    var_s4 = 0xFF;
                                }
                                temp_v0_31 = (s32) ((s16) var_s3 * sp54) / 4096;
                                var_s3 = temp_v0_31;
                                if ((s16) temp_v0_31 >= 0x100) {
                                    var_s3 = 0xFF;
                                }
                                temp_v0_32 = (s32) ((s16) var_s2 * arg4) / 4096;
                                var_s2 = temp_v0_32;
                                if ((s16) temp_v0_32 >= 0x100) {
                                    var_s2 = 0xFF;
                                }
                                temp_v0_33 = (s32) ((s16) sp6E * sp4C) / 4096;
                                sp6E = (u16) temp_v0_33;
                                if ((s16) temp_v0_33 >= 0x100) {
                                    sp6E = 0xFF;
                                }
                                temp_v0_34 = (s32) ((s16) sp76 * sp54) / 4096;
                                sp76 = (u16) temp_v0_34;
                                if ((s16) temp_v0_34 >= 0x100) {
                                    sp76 = 0xFF;
                                }
                                var_v0_8 = (s16) sp7E * arg4;
block_366:
                                temp_v0_35 = var_v0_8 / 4096;
                                sp7E = (u16) temp_v0_35;
                                if ((s16) temp_v0_35 >= 0x100) {
                                    sp7E = 0xFF;
                                }
                            }
                        } else if (sp44 == 0) {
                            sp5E = (u16) M2C_FIELD(spA4, u8 *, 0);
                            sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                            var_fp = (s32) M2C_FIELD(spA4, u8 *, 2);
                            var_s7 = (s32) M2C_FIELD(spA4, u8 *, 0x24);
                            var_s6 = (s32) M2C_FIELD(spA4, u8 *, 0x25);
                            var_s5 = (s32) M2C_FIELD(spA4, u8 *, 0x26);
                            var_s4 = (s32) M2C_FIELD(spA4, u8 *, 0x2C);
                            var_s3 = (s32) M2C_FIELD(spA4, u8 *, 0x2D);
                            var_s2 = (s32) M2C_FIELD(spA4, u8 *, 0x2E);
                            sp6E = (u16) M2C_FIELD(spA4, u8 *, 0x28);
                            sp76 = (u16) M2C_FIELD(spA4, u8 *, 0x29);
                            sp7E = (u16) M2C_FIELD(spA4, u8 *, 0x2A);
                        } else if (sp44 == 1) {
                            sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                            var_v0_21 = M2C_FIELD(spA4, u8 *, 0) * sp4C;
                            sp6E = (u16) M2C_FIELD(spA4, u8 *, 0x28);
                            sp76 = (u16) M2C_FIELD(spA4, u8 *, 0x29);
                            sp7E = (u16) M2C_FIELD(spA4, u8 *, 0x2A);
                            if (var_v0_21 < 0) {
                                var_v0_21 += 0xFFF;
                            }
                            temp_v0_36 = var_v0_21 >> 0xC;
                            sp5E = (u16) temp_v0_36;
                            if ((s16) temp_v0_36 >= 0x100) {
                                sp5E = 0xFF;
                            }
                            temp_v0_37 = (s32) ((s16) sp66 * sp54) / 4096;
                            sp66 = (u16) temp_v0_37;
                            if ((s16) temp_v0_37 >= 0x100) {
                                sp66 = 0xFF;
                            }
                            temp_v0_38 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 2) * arg4) / 4096;
                            var_fp = temp_v0_38;
                            if ((s16) temp_v0_38 >= 0x100) {
                                var_fp = 0xFF;
                            }
                            temp_v0_39 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x24) * sp4C) / 4096;
                            var_s7 = temp_v0_39;
                            if ((s16) temp_v0_39 >= 0x100) {
                                var_s7 = 0xFF;
                            }
                            temp_v0_40 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x25) * sp54) / 4096;
                            var_s6 = temp_v0_40;
                            if ((s16) temp_v0_40 >= 0x100) {
                                var_s6 = 0xFF;
                            }
                            temp_v0_41 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x26) * arg4) / 4096;
                            var_s5 = temp_v0_41;
                            if ((s16) temp_v0_41 >= 0x100) {
                                var_s5 = 0xFF;
                            }
                            temp_v0_42 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x2C) * sp4C) / 4096;
                            var_s4 = temp_v0_42;
                            if ((s16) temp_v0_42 >= 0x100) {
                                var_s4 = 0xFF;
                            }
                            temp_v0_43 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x2D) * sp54) / 4096;
                            var_s3 = temp_v0_43;
                            if ((s16) temp_v0_43 >= 0x100) {
                                var_s3 = 0xFF;
                            }
                            temp_v0_44 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x2E) * arg4) / 4096;
                            var_s2 = temp_v0_44;
                            if ((s16) temp_v0_44 >= 0x100) {
                                var_s2 = 0xFF;
                            }
                            temp_v0_45 = (s32) ((s16) sp6E * sp4C) / 4096;
                            sp6E = (u16) temp_v0_45;
                            if ((s16) temp_v0_45 >= 0x100) {
                                sp6E = 0xFF;
                            }
                            temp_v0_46 = (s32) ((s16) sp76 * sp54) / 4096;
                            sp76 = (u16) temp_v0_46;
                            if ((s16) temp_v0_46 >= 0x100) {
                                sp76 = 0xFF;
                            }
                            temp_v0_47 = (s32) ((s16) sp7E * arg4) / 4096;
                            sp7E = (u16) temp_v0_47;
                            if ((s16) temp_v0_47 >= 0x100) {
                                sp7E = 0xFF;
                            }
                        }
                        temp_t5 = M2C_FIELD(spA4, u8 *, 0xA);
                        temp_t6 = M2C_FIELD(spA4, u8 *, 0xB);
                        var_v1_10 = temp_t6 & 0xC0;
                        unkspE6 = (u16) M2C_FIELD(spA4, u8 *, 0x1B);
                        if (var_v1_10 < 0) {
                            var_v1_10 += 0xF;
                        }
                        var_a1_2 = temp_t5 & 0xC0;
                        if (var_a1_2 < 0) {
                            var_a1_2 += 0x3F;
                        }
                        unkspE6 = (unkspE6 & 0x3F) * 0x10;
                        temp_a1_2 = (var_v1_10 >> 4) + (var_a1_2 >> 6) + *(s32 *)(((M2C_FIELD(spA4, u8 *, 0x2F) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                        var_t4 = temp_a1_2;
                        if ((D_801C55B0 - 0xA0) < spC4) {
                            var_a0_5 = (s16) M2C_FIELD(D_801ECDC8, u16 *, 6);
                            var_t4 = temp_a1_2 + D_80092354;
                            if (var_a0_5 < 0) {
                                var_a0_5 += 3;
                            }
                            var_v1_11 = (s16) M2C_FIELD(D_801ECDCC, u16 *, 6);
                            sp87 = *(u8 *)(D_8009C0A0 + (((var_a0_5 >> 2) + 0x1000) - D_801C55B0));
                            if (var_v1_11 < 0) {
                                var_v1_11 += 3;
                            }
                            var_a0_6 = (s16) M2C_FIELD(D_801ECDD4, u16 *, 6);
                            sp8F = *(u8 *)(D_8009C0A0 + (((var_v1_11 >> 2) + 0x1000) - D_801C55B0));
                            if (var_a0_6 < 0) {
                                var_a0_6 += 3;
                            }
                            var_v1_12 = (s16) M2C_FIELD(D_801ECDD8, u16 *, 6);
                            sp97 = *(u8 *)(D_8009C0A0 + (((var_a0_6 >> 2) + 0x1000) - D_801C55B0));
                            if (var_v1_12 < 0) {
                                var_v1_12 += 3;
                            }
                            sp9F = *(u8 *)(D_8009C0A0 + (((var_v1_12 >> 2) + 0x1000) - D_801C55B0));
                        }
                        temp_a0_7 = (s32) (var_t4 << 0x10) >> 0xD;
                        if (*(D_800996C4 + temp_a0_7) < 2) {
                            temp_a3 = D_80099148;
                            *(D_800996C4 + temp_a0_7) = 0x10;
                            D_80099148 = temp_a3 - 0x88;
                            if (*(D_800996C0 + temp_a0_7) != 0) {
                                M2C_FIELD(temp_a3, s32 *, -8) = 0x06010000;
                                var_t3_2 = temp_a3 - 0x10;
                                M2C_FIELD(temp_a3, s32 *, -4) = (s32) (*(D_800996C0 + temp_a0_7) + 8);
                            } else {
                                var_t3_2 = temp_a3 - 0x10;
                                M2C_FIELD(temp_a3, s32 *, -8) = 0xB8000000;
                                M2C_FIELD(temp_a3, s32 *, -4) = 0;
                            }
                        } else {
                            var_t3_2 = *(D_800996C0 + temp_a0_7);
                        }
                        if ((var_t4 == D_80092E48) && (D_801BEB50 < 0x1D)) {
                            temp_a1_3 = ((D_801BEB50 + 2) * 2) & 0xFF;
                            temp_a0_8 = ((D_801BEB50 + 1) << 9) & 0xFE00;
                            temp_a1_4 = D_801BEB50 + 4;
                            M2C_FIELD(D_801E1EF4, s32 *, 0) = (s32) ((temp_a1_3 << 0x10) | temp_a0_8 | ((D_801BEB50 * 2) & 0xFF) | 0xB1000000);
                            M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 3) * 2) & 0xFF) << 0x10) | temp_a0_8 | temp_a1_3);
                            M2C_FIELD(var_t3_2, s32 *, 0) = (s32) ((((temp_a1_4 << 0xA) | ((temp_a1_4 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                            temp_v1_32 = var_t4 * 8;
                            M2C_FIELD(var_t3_2, s32 **, 4) = (void *) D_801DDE30;
                            D_801E1EF4 = var_t3_2;
                            D_801BEB50 = temp_a1_4;
                            *(D_800996C0 + temp_v1_32) = var_t3_2 - 8;
                            *(D_800996C4 + temp_v1_32) = *(D_800996C4 + temp_v1_32) - 1;
                        } else {
                            temp_t3_2 = var_t3_2 - 8;
                            M2C_FIELD(var_t3_2, s32 **, 4) = (void *)0x60204;
                            M2C_FIELD(var_t3_2, s32 *, 0) = 0xB1040200;
                            M2C_FIELD(temp_t3_2, s32 *, 0) = 0x0400103F;
                            temp_v1_33 = (s32) (var_t4 << 0x10) >> 0xD;
                            M2C_FIELD(temp_t3_2, s32 **, 4) = (void *) D_8009B804;
                            D_801E1EF4 = temp_t3_2;
                            D_80092E48 = var_t4;
                            D_801BEB50 = 4;
                            *(D_800996C0 + temp_v1_33) = temp_t3_2 - 8;
                            D_801DDE30 = D_8009B804;
                            *(D_800996C4 + temp_v1_33) = *(D_800996C4 + temp_v1_33) - 2;
                        }
                        D_80092738 += 1;
                        M2C_FIELD(D_8009B804, u16 *, 0) = (u16) M2C_FIELD(D_801ECDC8, u16 *, 2);
                        temp_a0_9 = D_8009B804;
                        M2C_FIELD(temp_a0_9, s16 *, 2) = (s16) -(s16) M2C_FIELD(D_801ECDC8, u16 *, 4);
                        M2C_FIELD(temp_a0_9, s16 *, 8) = (s16) ((temp_t5 & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_9, s16 *, 0xA) = (s16) ((temp_t6 & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_9, s16 *, 0xC) = (s16) (sp66 + ((s32) (sp5E << 0x10) >> 8));
                        M2C_FIELD(temp_a0_9, s16 *, 4) = (s16) -(s16) M2C_FIELD(D_801ECDC8, u16 *, 6);
                        M2C_FIELD(temp_a0_9, s16 *, 0xE) = (s16) (sp87 + ((s32) (var_fp << 0x10) >> 8));
                        D_8009B804 = temp_a0_9 + 0x10;
                        M2C_FIELD(temp_a0_9, u16 *, 0x10) = (u16) M2C_FIELD(D_801ECDCC, u16 *, 2);
                        M2C_FIELD(temp_a0_9, s16 *, 0x12) = (s16) -(s16) M2C_FIELD(D_801ECDCC, u16 *, 4);
                        M2C_FIELD(temp_a0_9, s16 *, 0x18) = (s16) ((M2C_FIELD(spA4, u8 *, 0x12) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_9, s16 *, 0x1A) = (s16) ((M2C_FIELD(spA4, u8 *, 0x13) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_9, s16 *, 0x1C) = (s16) (var_s6 + ((s32) (var_s7 << 0x10) >> 8));
                        M2C_FIELD(temp_a0_9, s16 *, 0x1E) = (s16) (sp8F + ((s32) (var_s5 << 0x10) >> 8));
                        M2C_FIELD(temp_a0_9, s16 *, 0x14) = (s16) -(s16) M2C_FIELD(D_801ECDCC, u16 *, 6);
                        D_8009B804 = temp_a0_9 + 0x20;
                        M2C_FIELD(temp_a0_9, u16 *, 0x20) = (u16) M2C_FIELD(D_801ECDD4, u16 *, 2);
                        M2C_FIELD(temp_a0_9, s16 *, 0x22) = (s16) -(s16) M2C_FIELD(D_801ECDD4, u16 *, 4);
                        M2C_FIELD(temp_a0_9, s16 *, 0x28) = (s16) ((M2C_FIELD(spA4, u8 *, 0x22) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_9, s16 *, 0x2A) = (s16) ((M2C_FIELD(spA4, u8 *, 0x23) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_9, s16 *, 0x2C) = (s16) (var_s3 + ((s32) (var_s4 << 0x10) >> 8));
                        M2C_FIELD(temp_a0_9, s16 *, 0x2E) = (s16) (sp97 + ((s32) (var_s2 << 0x10) >> 8));
                        M2C_FIELD(temp_a0_9, s16 *, 0x24) = (s16) -(s16) M2C_FIELD(D_801ECDD4, u16 *, 6);
                        D_8009B804 = temp_a0_9 + 0x30;
                        M2C_FIELD(temp_a0_9, u16 *, 0x30) = (u16) M2C_FIELD(D_801ECDD8, u16 *, 2);
                        M2C_FIELD(temp_a0_9, s16 *, 0x32) = (s16) -(s16) M2C_FIELD(D_801ECDD8, u16 *, 4);
                        M2C_FIELD(temp_a0_9, s16 *, 0x38) = (s16) ((M2C_FIELD(spA4, u8 *, 0x1A) & 0x3F) * 0x10);
                        M2C_FIELD(temp_a0_9, u16 *, 0x3A) = unkspE6;
                        D_8009B804 = temp_a0_9 + 0x40;
                        M2C_FIELD(temp_a0_9, s16 *, 0x3C) = (s16) (sp76 + ((s32) (sp6E << 0x10) >> 8));
                        M2C_FIELD(temp_a0_9, s16 *, 0x34) = (s16) -(s16) M2C_FIELD(D_801ECDD8, u16 *, 6);
                        M2C_FIELD(temp_a0_9, s16 *, 0x3E) = (s16) (sp9F + ((s32) (sp7E << 0x10) >> 8));
                    }
                    spA4 += 0x30;
                    spDC += 8;
                    spB4 += 8;
                }
            } else {
                spC4 = func_80062F20(2, 6, 0xA, spA4) / 12;
                if (((func_80063BA0((s32) M2C_FIELD(D_801ECDC8, s16 *, 8), (s32) M2C_FIELD(D_801ECDCC, s16 *, 8), (s32) M2C_FIELD(D_801ECDD4, s16 *, 8)) > 0) || (M2C_FIELD(spA4, u8 *, 0x23) & 0x80)) && ((M2C_FIELD(D_801ECDC8, s16 *, 8) < 0x141) || (M2C_FIELD(D_801ECDCC, s16 *, 8) < 0x141) || (M2C_FIELD(D_801ECDD4, s16 *, 8) < 0x141)) && ((M2C_FIELD(D_801ECDC8, s16 *, 8) >= 0) || (M2C_FIELD(D_801ECDCC, s16 *, 8) >= 0) || (M2C_FIELD(D_801ECDD4, s16 *, 8) >= 0)) && ((spCC >= M2C_FIELD(D_801ECDC8, s16 *, 0xA)) || (spCC >= M2C_FIELD(D_801ECDCC, s16 *, 0xA)) || (spCC >= M2C_FIELD(D_801ECDD4, s16 *, 0xA))) && ((M2C_FIELD(D_801ECDC8, s16 *, 0xA) >= spD4) || (M2C_FIELD(D_801ECDCC, s16 *, 0xA) >= spD4) || (M2C_FIELD(D_801ECDD4, s16 *, 0xA) >= spD4)) && (spC4 > 0) && (spC4 < D_801C55B0)) {
                    if (sp44 == 4) {
                        temp_v1_34 = *spB4;
                        if (temp_v1_34 >= 0) {
                            if (*(D_80091F28 + temp_v1_34) == 0) {
                                temp_v1_35 = (temp_v1_34 * 8) + spAC;
                                temp_v0_48 = ((s32) ((M2C_FIELD(temp_v1_35, s16 *, 0) * M2C_FIELD(sp3C, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_35, s16 *, 2) * M2C_FIELD(sp3C, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_35, s16 *, 4) * M2C_FIELD(sp3C, s16 *, 0x2E))) / 4096) - 0xA8C;
                                sp10 = temp_v0_48;
                                if (temp_v0_48 < 0) {
                                    sp10 = 0;
                                }
                                temp_lo_5 = sp10 * spBC;
                                var_v0_22 = temp_lo_5 * sp54;
                                sp10 = temp_lo_5;
                                if (var_v0_22 < 0) {
                                    var_v0_22 += 0xFFFF;
                                }
                                var_a0_7 = temp_lo_5 * arg4;
                                sp14 = (var_v0_22 >> 0x10) + 0x1000;
                                if (var_a0_7 < 0) {
                                    var_a0_7 += 0xFFFF;
                                }
                                var_v1_13 = temp_lo_5 * sp4C;
                                sp18 = (var_a0_7 >> 0x10) + 0x1000;
                                if (var_v1_13 < 0) {
                                    var_v1_13 += 0xFFFF;
                                }
                                temp_v1_36 = (var_v1_13 >> 0x10) + 0x1000;
                                sp10 = temp_v1_36;
                                *((*spB4 * 8) + D_801BEBA0) = (s16) temp_v1_36;
                                *((*spB4 * 8) + D_801BEBA2) = (s16) sp14;
                                *((*spB4 * 8) + D_801BEBA4) = (s16) sp18;
                                *(D_80091F28 + *spB4) = 1;
                            }
                            temp_a0_10 = *spB4 * 8;
                            sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                            temp_v0_49 = (s32) (M2C_FIELD(spA4, u8 *, 0) * *(s32 *)(temp_a0_10 + D_801BEBA0)) / 4096;
                            sp5E = (u16) temp_v0_49;
                            if (temp_v0_49 >= 0x100) {
                                sp5E = 0xFF;
                            }
                            temp_v0_50 = (s32) ((s16) sp66 * *(s32 *)(temp_a0_10 + D_801BEBA2)) / 4096;
                            sp66 = (u16) temp_v0_50;
                            if ((s16) temp_v0_50 >= 0x100) {
                                sp66 = 0xFF;
                            }
                            temp_v0_51 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 2) * *(s32 *)(temp_a0_10 + D_801BEBA4)) / 4096;
                            var_fp = temp_v0_51;
                            if ((s16) temp_v0_51 >= 0x100) {
                                var_fp = 0xFF;
                            }
                            temp_v1_37 = M2C_FIELD(spDC, s16 *, -2);
                            if (*(D_80091F28 + temp_v1_37) == 0) {
                                temp_v1_38 = (temp_v1_37 * 8) + spAC;
                                temp_v0_52 = ((s32) ((M2C_FIELD(temp_v1_38, s16 *, 0) * M2C_FIELD(sp3C, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_38, s16 *, 2) * M2C_FIELD(sp3C, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_38, s16 *, 4) * M2C_FIELD(sp3C, s16 *, 0x2E))) / 4096) - 0xA8C;
                                sp10 = temp_v0_52;
                                if (temp_v0_52 < 0) {
                                    sp10 = 0;
                                }
                                temp_lo_6 = sp10 * spBC;
                                var_v0_23 = temp_lo_6 * sp54;
                                sp10 = temp_lo_6;
                                if (var_v0_23 < 0) {
                                    var_v0_23 += 0xFFFF;
                                }
                                var_a0_8 = temp_lo_6 * arg4;
                                sp14 = (var_v0_23 >> 0x10) + 0x1000;
                                if (var_a0_8 < 0) {
                                    var_a0_8 += 0xFFFF;
                                }
                                var_v1_14 = temp_lo_6 * sp4C;
                                sp18 = (var_a0_8 >> 0x10) + 0x1000;
                                if (var_v1_14 < 0) {
                                    var_v1_14 += 0xFFFF;
                                }
                                temp_v1_39 = (var_v1_14 >> 0x10) + 0x1000;
                                sp10 = temp_v1_39;
                                *((M2C_FIELD(spDC, s16 *, -2) * 8) + D_801BEBA0) = (s16) temp_v1_39;
                                *((M2C_FIELD(spDC, s16 *, -2) * 8) + D_801BEBA2) = (s16) sp14;
                                *((M2C_FIELD(spDC, s16 *, -2) * 8) + D_801BEBA4) = (s16) sp18;
                                *(D_80091F28 + M2C_FIELD(spDC, s16 *, -2)) = 1;
                            }
                            temp_a0_11 = M2C_FIELD(spDC, s16 *, -2) * 8;
                            temp_v0_53 = (s32) (M2C_FIELD(spA4, u8 *, 0x1C) * *(s32 *)(temp_a0_11 + D_801BEBA0)) / 4096;
                            var_s7 = temp_v0_53;
                            if (temp_v0_53 >= 0x100) {
                                var_s7 = 0xFF;
                            }
                            temp_v0_54 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x1D) * *(s32 *)(temp_a0_11 + D_801BEBA2)) / 4096;
                            var_s6 = temp_v0_54;
                            if ((s16) temp_v0_54 >= 0x100) {
                                var_s6 = 0xFF;
                            }
                            temp_v0_55 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x1E) * *(s32 *)(temp_a0_11 + D_801BEBA4)) / 4096;
                            var_s5 = temp_v0_55;
                            if ((s16) temp_v0_55 >= 0x100) {
                                var_s5 = 0xFF;
                            }
                            temp_v1_40 = M2C_FIELD(spDC, s16 *, 0);
                            if (*(D_80091F28 + temp_v1_40) == 0) {
                                temp_v1_41 = (temp_v1_40 * 8) + spAC;
                                temp_v0_56 = ((s32) ((M2C_FIELD(temp_v1_41, s16 *, 0) * M2C_FIELD(sp3C, s16 *, 0x2A)) + (M2C_FIELD(temp_v1_41, s16 *, 2) * M2C_FIELD(sp3C, s16 *, 0x2C)) + (M2C_FIELD(temp_v1_41, s16 *, 4) * M2C_FIELD(sp3C, s16 *, 0x2E))) / 4096) - 0xA8C;
                                sp10 = temp_v0_56;
                                if (temp_v0_56 < 0) {
                                    sp10 = 0;
                                }
                                temp_lo_7 = sp10 * spBC;
                                var_v0_24 = temp_lo_7 * sp54;
                                sp10 = temp_lo_7;
                                if (var_v0_24 < 0) {
                                    var_v0_24 += 0xFFFF;
                                }
                                var_a0_9 = temp_lo_7 * arg4;
                                sp14 = (var_v0_24 >> 0x10) + 0x1000;
                                if (var_a0_9 < 0) {
                                    var_a0_9 += 0xFFFF;
                                }
                                var_v1_15 = temp_lo_7 * sp4C;
                                sp18 = (var_a0_9 >> 0x10) + 0x1000;
                                if (var_v1_15 < 0) {
                                    var_v1_15 += 0xFFFF;
                                }
                                temp_v1_42 = (var_v1_15 >> 0x10) + 0x1000;
                                sp10 = temp_v1_42;
                                *((M2C_FIELD(spDC, s16 *, 0) * 8) + D_801BEBA0) = (s16) temp_v1_42;
                                *((M2C_FIELD(spDC, s16 *, 0) * 8) + D_801BEBA2) = (s16) sp14;
                                *((M2C_FIELD(spDC, s16 *, 0) * 8) + D_801BEBA4) = (s16) sp18;
                                *(D_80091F28 + M2C_FIELD(spDC, s16 *, 0)) = 1;
                            }
                            temp_a0_12 = M2C_FIELD(spDC, s16 *, 0) * 8;
                            temp_v0_57 = (s32) (M2C_FIELD(spA4, u8 *, 0x20) * *(s32 *)(temp_a0_12 + D_801BEBA0)) / 4096;
                            var_s4 = temp_v0_57;
                            if (temp_v0_57 >= 0x100) {
                                var_s4 = 0xFF;
                            }
                            temp_v0_58 = (s32) ((s16) M2C_FIELD(spA4, u8 *, 0x21) * *(s32 *)(temp_a0_12 + D_801BEBA2)) / 4096;
                            var_s3 = temp_v0_58;
                            if ((s16) temp_v0_58 >= 0x100) {
                                var_s3 = 0xFF;
                            }
                            var_v0_25 = (s16) M2C_FIELD(spA4, u8 *, 0x22) * *(s32 *)(temp_a0_12 + D_801BEBA4);
                            goto block_160;
                        }
                        goto block_140;
                    }
                    if ((u32) (sp44 - 2) < 2U) {
                        temp_v1_43 = *spB4;
                        if (temp_v1_43 >= 0) {
                            if (*(D_80091F28 + temp_v1_43) != 0) {
                                M2C_FIELD(D_801EA27C, u16 *, 0) = (u16) *(s32 *)((temp_v1_43 * 2) + D_801BEBA0);
                            } else {
                                temp_v0_59 = (temp_v1_43 * 8) + spAC;
                                sp28 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_59, s32 *, 0));
                                sp2C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_59, s32 *, 4));
                                var_v0_26 = (D_801DCB88 * sp28) + (D_801DCB8C * sp2A) + (D_801DCB90 * sp2C);
                                if (var_v0_26 < 0) {
                                    var_v0_26 += 0xFFF;
                                }
                                sp30 = (var_v0_26 >> 0xC) + D_801DCBB8;
                                var_v0_27 = (D_801DCB98 * sp28) + (D_801DCB9C * sp2A) + (D_801DCBA0 * sp2C);
                                if (var_v0_27 < 0) {
                                    var_v0_27 += 0xFFF;
                                }
                                sp32 = (var_v0_27 >> 0xC) + D_801DCBBC;
                                var_v0_28 = (D_801DCBA8 * sp28) + (D_801DCBAC * sp2A) + (D_801DCBB0 * sp2C);
                                if (var_v0_28 < 0) {
                                    var_v0_28 += 0xFFF;
                                }
                                sp34 = (var_v0_28 >> 0xC) + D_801DCBC0;
                                temp_v0_60 = M2C_UNALIGNED32(sp30);
                                temp_v1_44 = M2C_UNALIGNED32(sp34);
                                sp28 = temp_v0_60;
                                sp2C = temp_v1_44;
                                sp10 = temp_v0_60;
                                sp14 = (s32) sp2A;
                                sp18 = temp_v1_44;
                                temp_v1_45 = ((s32) (((temp_v1_44 - M2C_FIELD(sp3C, s32 *, 0x50)) + 0x1068) * 2) / 4) + 0x200;
                                if (temp_v1_45 == 0) {
                                    var_v1_16 = 0;
                                } else {
                                    temp_v1_46 = 0x80 - (0x10000 / temp_v1_45);
                                    var_v1_16 = temp_v1_46 & -(temp_v1_46 > 0);
                                }
                                M2C_FIELD(D_8009B808, s32 *, 0x84) = var_v1_16;
                                sp18 = 0;
                                sp10 -= M2C_FIELD(sp3C, s32 *, 0x48);
                                sp14 -= M2C_FIELD(sp3C, s32 *, 0x4C);
                                func_800161A8(&sp10, &sp10);
                                M2C_FIELD(D_801EA27C, u16 *, 0) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp10) / 8192) + 0x40) / 2);
                                M2C_FIELD(D_801EA27C, u8 *, 1) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp14) / 8192) + 0x40) / 2);
                                *((*spB4 * 2) + D_801BEBA0) = M2C_FIELD(D_801EA27C, u16 *, 0);
                                *(D_80091F28 + *spB4) = 1;
                            }
                            temp_v1_47 = M2C_FIELD(spDC, s16 *, -2);
                            if (*(D_80091F28 + temp_v1_47) != 0) {
                                M2C_FIELD(D_801EA27C, u16 *, 2) = (u16) *(s32 *)((temp_v1_47 * 2) + D_801BEBA0);
                            } else {
                                temp_v0_61 = (temp_v1_47 * 8) + spAC;
                                sp28 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_61, s32 *, 0));
                                sp2C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_61, s32 *, 4));
                                var_v0_29 = (D_801DCB88 * sp28) + (D_801DCB8C * sp2A) + (D_801DCB90 * sp2C);
                                if (var_v0_29 < 0) {
                                    var_v0_29 += 0xFFF;
                                }
                                sp30 = (var_v0_29 >> 0xC) + D_801DCBB8;
                                var_v0_30 = (D_801DCB98 * sp28) + (D_801DCB9C * sp2A) + (D_801DCBA0 * sp2C);
                                if (var_v0_30 < 0) {
                                    var_v0_30 += 0xFFF;
                                }
                                sp32 = (var_v0_30 >> 0xC) + D_801DCBBC;
                                var_v0_31 = (D_801DCBA8 * sp28) + (D_801DCBAC * sp2A) + (D_801DCBB0 * sp2C);
                                if (var_v0_31 < 0) {
                                    var_v0_31 += 0xFFF;
                                }
                                sp34 = (var_v0_31 >> 0xC) + D_801DCBC0;
                                temp_v0_62 = M2C_UNALIGNED32(sp30);
                                temp_v1_48 = M2C_UNALIGNED32(sp34);
                                sp28 = temp_v0_62;
                                sp2C = temp_v1_48;
                                sp10 = temp_v0_62;
                                sp14 = (s32) sp2A;
                                sp18 = temp_v1_48;
                                temp_v1_49 = ((s32) (((temp_v1_48 - M2C_FIELD(sp3C, s32 *, 0x50)) + 0x1068) * 2) / 4) + 0x200;
                                if (temp_v1_49 == 0) {
                                    var_v1_17 = 0;
                                } else {
                                    temp_v1_50 = 0x80 - (0x10000 / temp_v1_49);
                                    var_v1_17 = temp_v1_50 & -(temp_v1_50 > 0);
                                }
                                M2C_FIELD(D_8009B808, s32 *, 0x84) = var_v1_17;
                                sp18 = 0;
                                sp10 -= M2C_FIELD(sp3C, s32 *, 0x48);
                                sp14 -= M2C_FIELD(sp3C, s32 *, 0x4C);
                                func_800161A8(&sp10, &sp10);
                                M2C_FIELD(D_801EA27C, u16 *, 2) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp10) / 8192) + 0x40) / 2);
                                M2C_FIELD(D_801EA27C, u8 *, 3) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp14) / 8192) + 0x40) / 2);
                                *((M2C_FIELD(spDC, s16 *, -2) * 2) + D_801BEBA0) = M2C_FIELD(D_801EA27C, u16 *, 2);
                                *(D_80091F28 + M2C_FIELD(spDC, s16 *, -2)) = 1;
                            }
                            temp_v1_51 = M2C_FIELD(spDC, s16 *, 0);
                            if (*(D_80091F28 + temp_v1_51) != 0) {
                                M2C_FIELD(D_801EA27C, u16 *, 4) = (u16) *(s32 *)((temp_v1_51 * 2) + D_801BEBA0);
                            } else {
                                temp_v0_63 = (temp_v1_51 * 8) + spAC;
                                sp28 = M2C_UNALIGNED32(M2C_FIELD(temp_v0_63, s32 *, 0));
                                sp2C = M2C_UNALIGNED32(M2C_FIELD(temp_v0_63, s32 *, 4));
                                var_v0_32 = (D_801DCB88 * sp28) + (D_801DCB8C * sp2A) + (D_801DCB90 * sp2C);
                                if (var_v0_32 < 0) {
                                    var_v0_32 += 0xFFF;
                                }
                                sp30 = (var_v0_32 >> 0xC) + D_801DCBB8;
                                var_v0_33 = (D_801DCB98 * sp28) + (D_801DCB9C * sp2A) + (D_801DCBA0 * sp2C);
                                if (var_v0_33 < 0) {
                                    var_v0_33 += 0xFFF;
                                }
                                sp32 = (var_v0_33 >> 0xC) + D_801DCBBC;
                                var_v0_34 = (D_801DCBA8 * sp28) + (D_801DCBAC * sp2A) + (D_801DCBB0 * sp2C);
                                if (var_v0_34 < 0) {
                                    var_v0_34 += 0xFFF;
                                }
                                sp34 = (var_v0_34 >> 0xC) + D_801DCBC0;
                                temp_v0_64 = M2C_UNALIGNED32(sp30);
                                temp_v1_52 = M2C_UNALIGNED32(sp34);
                                sp28 = temp_v0_64;
                                sp2C = temp_v1_52;
                                sp10 = temp_v0_64;
                                sp14 = (s32) sp2A;
                                sp18 = temp_v1_52;
                                temp_v1_53 = ((s32) (((temp_v1_52 - M2C_FIELD(sp3C, s32 *, 0x50)) + 0x1068) * 2) / 4) + 0x200;
                                if (temp_v1_53 == 0) {
                                    var_v1_18 = 0;
                                } else {
                                    temp_v1_54 = 0x80 - (0x10000 / temp_v1_53);
                                    var_v1_18 = temp_v1_54 & -(temp_v1_54 > 0);
                                }
                                M2C_FIELD(D_8009B808, s32 *, 0x84) = var_v1_18;
                                sp18 = 0;
                                sp10 -= M2C_FIELD(sp3C, s32 *, 0x48);
                                sp14 -= M2C_FIELD(sp3C, s32 *, 0x50);
                                func_800161A8(&sp10, &sp10);
                                M2C_FIELD(D_801EA27C, u16 *, 4) = (s8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp10) / 8192) + 0x40) / 2);
                                M2C_FIELD(D_801EA27C, u8 *, 5) = (u8) ((s32) (((s32) (M2C_FIELD(D_8009B808, s32 *, 0x84) * sp14) / 8192) + 0x40) / 2);
                                *((M2C_FIELD(spDC, s16 *, 0) * 2) + D_801BEBA0) = M2C_FIELD(D_801EA27C, u16 *, 4);
                                *(D_80091F28 + M2C_FIELD(spDC, s16 *, 0)) = 1;
                            }
                            sp5E = (u16) M2C_FIELD(spA4, u8 *, 0);
                            sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                            var_fp = (s32) M2C_FIELD(spA4, u8 *, 2);
                            var_s7 = (s32) M2C_FIELD(spA4, u8 *, 0x1C);
                            var_s6 = (s32) M2C_FIELD(spA4, u8 *, 0x1D);
                            var_s5 = (s32) M2C_FIELD(spA4, u8 *, 0x1E);
                            var_s4 = (s32) M2C_FIELD(spA4, u8 *, 0x20);
                            var_s3 = (s32) M2C_FIELD(spA4, u8 *, 0x21);
                            var_s2 = (s32) M2C_FIELD(spA4, u8 *, 0x22);
                            sp87 = 0x98;
                            sp8F = 0x98;
                            D_80092E48 = -1;
                            sp97 = 0x98;
                            temp_a0_13 = D_801C4A94 * 8;
                            phi_fp = (s16) var_fp;
                            phi_s7 = (s16) var_s7;
                            phi_s6 = (s16) var_s6;
                            phi_s5 = (s16) var_s5;
                            phi_s4 = (s16) var_s4;
                            phi_s3 = (s16) var_s3;
                            phi_s2 = (s16) var_s2;
                            if (*(D_800996C4 + temp_a0_13) == 0) {
                                temp_v1_55 = D_80099148;
                                temp_a1_5 = *(D_800996C0 + temp_a0_13);
                                *(D_800996C4 + temp_a0_13) = 0x10;
                                D_80099148 = temp_v1_55 - 0x88;
                                var_t3_3 = temp_v1_55 - 8;
                                if (temp_a1_5 != 0) {
                                    if (var_t3_3 == temp_a1_5) {
                                        D_80099148 = temp_v1_55 - 0x80;
                                        var_a0_10 = var_t3_3;
                                    } else {
                                        M2C_FIELD(temp_v1_55, s32 *, -8) = 0x06010000;
                                        var_t3_3 = temp_v1_55 - 0x10;
                                        M2C_FIELD(temp_v1_55, s32 *, -4) = (s32) (*(D_800996C0 + temp_a0_13) + 8);
                                        goto block_134;
                                    }
                                } else {
                                    var_t3_3 = temp_v1_55 - 0x10;
                                    M2C_FIELD(temp_v1_55, s32 *, -8) = 0xB8000000;
                                    M2C_FIELD(temp_v1_55, s32 *, -4) = 0;
                                    goto block_134;
                                }
                            } else {
                                var_t3_3 = *(D_800996C0 + temp_a0_13);
block_134:
                                var_a0_10 = var_t3_3;
                            }
                            temp_t3_3 = var_t3_3 - 8;
                            M2C_FIELD(var_a0_10, s32 *, 0) = 0xBF000000;
                            M2C_FIELD(var_a0_10, s32 *, 4) = 0x40200;
                            M2C_FIELD(temp_t3_3, s32 *, 0) = 0x04000C2F;
                            temp_v1_56 = D_801C4A94 * 8;
                            M2C_FIELD(temp_t3_3, s32 **, 4) = (void *) D_8009B804;
                            *(D_800996C0 + temp_v1_56) = temp_t3_3 - 8;
                            *(D_800996C4 + temp_v1_56) = *(D_800996C4 + temp_v1_56) - 2;
                            D_801EA274 += 1;
                            M2C_FIELD(D_8009B804, u16 *, 0) = (u16) M2C_FIELD(D_801ECDC8, u16 *, 2);
                            temp_a0_14 = D_8009B804;
                            M2C_FIELD(temp_a0_14, s16 *, 2) = (s16) -(s16) M2C_FIELD(D_801ECDC8, u16 *, 4);
                            M2C_FIELD(temp_a0_14, s16 *, 8) = (s16) ((u8) M2C_FIELD(D_801EA27C, u16 *, 0) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0xA) = (s16) (M2C_FIELD(D_801EA27C, u8 *, 1) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0xC) = (s16) (sp66 + ((s32) (sp5E << 0x10) >> 8));
                            M2C_FIELD(temp_a0_14, s16 *, 4) = (s16) -(s16) M2C_FIELD(D_801ECDC8, u16 *, 6);
                            M2C_FIELD(temp_a0_14, s16 *, 0xE) = (s16) (sp87 + ((s32) (var_fp << 0x10) >> 8));
                            D_8009B804 = temp_a0_14 + 0x10;
                            M2C_FIELD(temp_a0_14, u16 *, 0x10) = (u16) M2C_FIELD(D_801ECDCC, u16 *, 2);
                            M2C_FIELD(temp_a0_14, s16 *, 0x12) = (s16) -(s16) M2C_FIELD(D_801ECDCC, u16 *, 4);
                            M2C_FIELD(temp_a0_14, s16 *, 0x18) = (s16) ((u8) M2C_FIELD(D_801EA27C, u16 *, 2) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0x14) = (s16) -(s16) M2C_FIELD(D_801ECDCC, u16 *, 6);
                            M2C_FIELD(temp_a0_14, s16 *, 0x1A) = (s16) (M2C_FIELD(D_801EA27C, u8 *, 3) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0x1C) = (s16) (var_s6 + ((s32) (var_s7 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_14, s16 *, 0x1E) = (s16) (sp8F + ((s32) (var_s5 << 0x10) >> 8));
                            D_8009B804 = temp_a0_14 + 0x20;
                            M2C_FIELD(temp_a0_14, u16 *, 0x20) = (u16) M2C_FIELD(D_801ECDD4, u16 *, 2);
                            M2C_FIELD(temp_a0_14, s16 *, 0x22) = (s16) -(s16) M2C_FIELD(D_801ECDD4, u16 *, 4);
                            D_8009B804 = temp_a0_14 + 0x30;
                            M2C_FIELD(temp_a0_14, s16 *, 0x28) = (s16) ((u8) M2C_FIELD(D_801EA27C, u16 *, 4) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0x2A) = (s16) (M2C_FIELD(D_801EA27C, u8 *, 5) * 0x10);
                            M2C_FIELD(temp_a0_14, s16 *, 0x2C) = (s16) (var_s3 + ((s32) (var_s4 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_14, s16 *, 0x2E) = (s16) (sp97 + ((s32) (var_s2 << 0x10) >> 8));
                            M2C_FIELD(temp_a0_14, s16 *, 0x24) = (s16) -(s16) M2C_FIELD(D_801ECDD4, u16 *, 6);
                        } else {
                            sp5E = (u16) M2C_FIELD(spA4, u8 *, 0);
                            sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                            var_fp = (s32) M2C_FIELD(spA4, u8 *, 2);
                            var_s7 = (s32) M2C_FIELD(spA4, u8 *, 0x1C);
                            var_s6 = (s32) M2C_FIELD(spA4, u8 *, 0x1D);
                            var_s5 = (s32) M2C_FIELD(spA4, u8 *, 0x1E);
                            var_s4 = (s32) M2C_FIELD(spA4, u8 *, 0x20);
                            var_s3 = (s32) M2C_FIELD(spA4, u8 *, 0x21);
                            var_s2 = (s32) M2C_FIELD(spA4, u8 *, 0x22);
                            phi_fp = (s16) var_fp;
                            phi_s7 = (s16) var_s7;
                            phi_s6 = (s16) var_s6;
                            phi_s5 = (s16) var_s5;
                            phi_s4 = (s16) var_s4;
                            phi_s3 = (s16) var_s3;
                            phi_s2 = (s16) var_s2;
                        }
                        if (sp44 == 3) {
                            var_v0_35 = (s16) sp5E * sp4C;
                            goto block_143;
                        }
                    } else if (sp44 == 0) {
block_140:
                        sp5E = (u16) M2C_FIELD(spA4, u8 *, 0);
                        sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                        var_fp = (s32) M2C_FIELD(spA4, u8 *, 2);
                        var_s7 = (s32) M2C_FIELD(spA4, u8 *, 0x1C);
                        var_s6 = (s32) M2C_FIELD(spA4, u8 *, 0x1D);
                        var_s5 = (s32) M2C_FIELD(spA4, u8 *, 0x1E);
                        var_s4 = (s32) M2C_FIELD(spA4, u8 *, 0x20);
                        var_s3 = (s32) M2C_FIELD(spA4, u8 *, 0x21);
                        var_s2 = (s32) M2C_FIELD(spA4, u8 *, 0x22);
                    } else if (sp44 == 1) {
                        var_v0_35 = M2C_FIELD(spA4, u8 *, 0) * sp4C;
                        sp66 = (u16) M2C_FIELD(spA4, u8 *, 1);
                        phi_fp = (s16) M2C_FIELD(spA4, u8 *, 2);
                        phi_s7 = (s16) M2C_FIELD(spA4, u8 *, 0x1C);
                        phi_s6 = (s16) M2C_FIELD(spA4, u8 *, 0x1D);
                        phi_s5 = (s16) M2C_FIELD(spA4, u8 *, 0x1E);
                        phi_s4 = (s16) M2C_FIELD(spA4, u8 *, 0x20);
                        phi_s3 = (s16) M2C_FIELD(spA4, u8 *, 0x21);
                        phi_s2 = (s16) M2C_FIELD(spA4, u8 *, 0x22);
block_143:
                        temp_v0_65 = var_v0_35 / 4096;
                        sp5E = (u16) temp_v0_65;
                        if ((s16) temp_v0_65 >= 0x100) {
                            sp5E = 0xFF;
                        }
                        temp_v0_66 = (s32) ((s16) sp66 * sp54) / 4096;
                        sp66 = (u16) temp_v0_66;
                        if ((s16) temp_v0_66 >= 0x100) {
                            sp66 = 0xFF;
                        }
                        temp_v0_67 = (s32) (phi_fp * arg4) / 4096;
                        var_fp = temp_v0_67;
                        if ((s16) temp_v0_67 >= 0x100) {
                            var_fp = 0xFF;
                        }
                        temp_v0_68 = (s32) (phi_s7 * sp4C) / 4096;
                        var_s7 = temp_v0_68;
                        if ((s16) temp_v0_68 >= 0x100) {
                            var_s7 = 0xFF;
                        }
                        temp_v0_69 = (s32) (phi_s6 * sp54) / 4096;
                        var_s6 = temp_v0_69;
                        if ((s16) temp_v0_69 >= 0x100) {
                            var_s6 = 0xFF;
                        }
                        temp_v0_70 = (s32) (phi_s5 * arg4) / 4096;
                        var_s5 = temp_v0_70;
                        if ((s16) temp_v0_70 >= 0x100) {
                            var_s5 = 0xFF;
                        }
                        temp_v0_71 = (s32) (phi_s4 * sp4C) / 4096;
                        var_s4 = temp_v0_71;
                        if ((s16) temp_v0_71 >= 0x100) {
                            var_s4 = 0xFF;
                        }
                        temp_v0_72 = (s32) (phi_s3 * sp54) / 4096;
                        var_s3 = temp_v0_72;
                        if ((s16) temp_v0_72 >= 0x100) {
                            var_s3 = 0xFF;
                        }
                        var_v0_25 = phi_s2 * arg4;
block_160:
                        temp_v0_73 = var_v0_25 / 4096;
                        var_s2 = temp_v0_73;
                        if ((s16) temp_v0_73 >= 0x100) {
                            var_s2 = 0xFF;
                        }
                    }
                    temp_t5_2 = M2C_FIELD(spA4, u8 *, 0xA);
                    temp_t6_2 = M2C_FIELD(spA4, u8 *, 0xB);
                    var_v1_19 = temp_t6_2 & 0xC0;
                    if (var_v1_19 < 0) {
                        var_v1_19 += 0xF;
                    }
                    var_a1_3 = temp_t5_2 & 0xC0;
                    if (var_a1_3 < 0) {
                        var_a1_3 += 0x3F;
                    }
                    temp_a1_6 = (var_v1_19 >> 4) + (var_a1_3 >> 6) + *(s32 *)(((M2C_FIELD(spA4, u8 *, 0x23) & 0x1F & 0xFF) * 2) + D_801BE0F8);
                    var_t4_2 = temp_a1_6;
                    if ((D_801C55B0 - 0xA0) < spC4) {
                        var_a0_11 = (s16) M2C_FIELD(D_801ECDC8, u16 *, 6);
                        var_t4_2 = temp_a1_6 + D_80092354;
                        if (var_a0_11 < 0) {
                            var_a0_11 += 3;
                        }
                        var_a1_4 = (s16) M2C_FIELD(D_801ECDCC, u16 *, 6);
                        sp87 = *(u8 *)(D_8009C0A0 + (((var_a0_11 >> 2) + 0x1000) - D_801C55B0));
                        if (var_a1_4 < 0) {
                            var_a1_4 += 3;
                        }
                        var_v1_20 = (s16) M2C_FIELD(D_801ECDD4, u16 *, 6);
                        sp8F = *(u8 *)(D_8009C0A0 + (((var_a1_4 >> 2) + 0x1000) - D_801C55B0));
                        if (var_v1_20 < 0) {
                            var_v1_20 += 3;
                        }
                        sp97 = *(u8 *)(D_8009C0A0 + (((var_v1_20 >> 2) + 0x1000) - D_801C55B0));
                    }
                    temp_a0_15 = (s32) (var_t4_2 << 0x10) >> 0xD;
                    if (*(D_800996C4 + temp_a0_15) < 2) {
                        temp_a3_2 = D_80099148;
                        *(D_800996C4 + temp_a0_15) = 0x10;
                        D_80099148 = temp_a3_2 - 0x88;
                        if (*(D_800996C0 + temp_a0_15) != 0) {
                            M2C_FIELD(temp_a3_2, s32 *, -8) = 0x06010000;
                            var_t3_4 = temp_a3_2 - 0x10;
                            M2C_FIELD(temp_a3_2, s32 *, -4) = (s32) (*(D_800996C0 + temp_a0_15) + 8);
                        } else {
                            var_t3_4 = temp_a3_2 - 0x10;
                            M2C_FIELD(temp_a3_2, s32 *, -8) = 0xB8000000;
                            M2C_FIELD(temp_a3_2, s32 *, -4) = 0;
                        }
                    } else {
                        var_t3_4 = *(D_800996C0 + temp_a0_15);
                    }
                    if ((var_t4_2 == D_80092E48) && (D_801BEB50 < 0x1E)) {
                        M2C_FIELD(D_801E1EF4, s32 *, 0) = 0xBF000000;
                        temp_a1_7 = D_801BEB50 + 3;
                        M2C_FIELD(D_801E1EF4, s32 *, 4) = (s32) (((((D_801BEB50 + 2) * 2) & 0xFF) << 0x10) | (((D_801BEB50 + 1) << 9) & 0xFE00) | ((D_801BEB50 * 2) & 0xFF));
                        M2C_FIELD(var_t3_4, s32 *, 0) = (s32) ((((temp_a1_7 << 0xA) | ((temp_a1_7 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                        temp_v1_57 = var_t4_2 * 8;
                        M2C_FIELD(var_t3_4, s32 **, 4) = (void *) D_801DDE30;
                        D_801E1EF4 = var_t3_4;
                        D_801BEB50 = temp_a1_7;
                        *(D_800996C0 + temp_v1_57) = var_t3_4 - 8;
                        *(D_800996C4 + temp_v1_57) = *(D_800996C4 + temp_v1_57) - 1;
                    } else {
                        temp_t3_4 = var_t3_4 - 8;
                        M2C_FIELD(var_t3_4, s32 *, 0) = 0xBF000000;
                        M2C_FIELD(var_t3_4, s32 **, 4) = (void *)0x40200;
                        temp_v1_58 = (s32) (var_t4_2 << 0x10) >> 0xD;
                        M2C_FIELD(temp_t3_4, s32 *, 0) = 0x04000C2F;
                        M2C_FIELD(temp_t3_4, s32 **, 4) = (void *) D_8009B804;
                        D_801E1EF4 = temp_t3_4;
                        D_80092E48 = var_t4_2;
                        D_801BEB50 = 3;
                        *(D_800996C0 + temp_v1_58) = temp_t3_4 - 8;
                        D_801DDE30 = D_8009B804;
                        *(D_800996C4 + temp_v1_58) = *(D_800996C4 + temp_v1_58) - 2;
                    }
                    D_801EA274 += 1;
                    M2C_FIELD(D_8009B804, u16 *, 0) = (u16) M2C_FIELD(D_801ECDC8, u16 *, 2);
                    temp_a0_16 = D_8009B804;
                    M2C_FIELD(temp_a0_16, s16 *, 2) = (s16) -(s16) M2C_FIELD(D_801ECDC8, u16 *, 4);
                    M2C_FIELD(temp_a0_16, s16 *, 8) = (s16) ((temp_t5_2 & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_16, s16 *, 0xA) = (s16) ((temp_t6_2 & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_16, s16 *, 0xC) = (s16) (sp66 + ((s32) (sp5E << 0x10) >> 8));
                    M2C_FIELD(temp_a0_16, s16 *, 4) = (s16) -(s16) M2C_FIELD(D_801ECDC8, u16 *, 6);
                    M2C_FIELD(temp_a0_16, s16 *, 0xE) = (s16) (sp87 + ((s32) (var_fp << 0x10) >> 8));
                    D_8009B804 = temp_a0_16 + 0x10;
                    M2C_FIELD(temp_a0_16, u16 *, 0x10) = (u16) M2C_FIELD(D_801ECDCC, u16 *, 2);
                    M2C_FIELD(temp_a0_16, s16 *, 0x12) = (s16) -(s16) M2C_FIELD(D_801ECDCC, u16 *, 4);
                    M2C_FIELD(temp_a0_16, s16 *, 0x18) = (s16) ((M2C_FIELD(spA4, u8 *, 0x12) & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_16, s16 *, 0x1A) = (s16) ((M2C_FIELD(spA4, u8 *, 0x13) & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_16, s16 *, 0x1C) = (s16) (var_s6 + ((s32) (var_s7 << 0x10) >> 8));
                    M2C_FIELD(temp_a0_16, s16 *, 0x1E) = (s16) (sp8F + ((s32) (var_s5 << 0x10) >> 8));
                    M2C_FIELD(temp_a0_16, s16 *, 0x14) = (s16) -(s16) M2C_FIELD(D_801ECDCC, u16 *, 6);
                    D_8009B804 = temp_a0_16 + 0x20;
                    M2C_FIELD(temp_a0_16, u16 *, 0x20) = (u16) M2C_FIELD(D_801ECDD4, u16 *, 2);
                    M2C_FIELD(temp_a0_16, s16 *, 0x22) = (s16) -(s16) M2C_FIELD(D_801ECDD4, u16 *, 4);
                    M2C_FIELD(temp_a0_16, s16 *, 0x28) = (s16) ((M2C_FIELD(spA4, u8 *, 0x1A) & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_16, s16 *, 0x2A) = (s16) ((M2C_FIELD(spA4, u8 *, 0x1B) & 0x3F) * 0x10);
                    M2C_FIELD(temp_a0_16, s16 *, 0x2C) = (s16) (var_s3 + ((s32) (var_s4 << 0x10) >> 8));
                    M2C_FIELD(temp_a0_16, s16 *, 0x2E) = (s16) (sp97 + ((s32) (var_s2 << 0x10) >> 8));
                    D_8009B804 = temp_a0_16 + 0x30;
                    M2C_FIELD(temp_a0_16, s16 *, 0x24) = (s16) -(s16) M2C_FIELD(D_801ECDD4, u16 *, 6);
                }
                spA4 += 0x24;
                spDC += 6;
                spB4 += 6;
            }
            var_v0_2 = M2C_FIELD(spA4, u8 *, 3);
        } while (var_v0_2 != 0);
    }
    if ((s16) M2C_FIELD(spA4, u8 *, 0) == 1) {
        spA4 += 4;
        goto loop_13;
    }
}

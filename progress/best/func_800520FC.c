/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
typedef u32 __attribute__((aligned(1))) M2C_UNALIGNED32_t;
#define M2C_UNALIGNED32(x) (*(M2C_UNALIGNED32_t *)&(x))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK D_80091BE0;
extern M2C_UNK D_80092E50;
extern s16 D_8009915C;
extern s16 D_8009931C;
extern M2C_UNK D_801C52A0;
extern void *D_801DD08C;
extern s16 D_801EB4C0;

void func_800520FC(s32 arg0) {
    s32 unset_t5;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp18;
    s32 sp34;
    s32 sp22;
    s32 sp38;
    s32 sp2A;
    s32 sp1A;
    s32 sp3C;
    s32 sp32;
    s32 unksp13;
    s32 unksp3F;
    s32 unksp12;
    s32 sp16;
    s32 sp10;
    u16 sp14;
    M2C_UNK sp40;
    s16 temp_a3;
    s16 var_s2;
    s16 var_s2_2;
    s32 *var_a2;
    s32 *var_a2_12;
    s32 *var_a2_2;
    s32 *var_a2_3;
    s32 *var_a2_4;
    s32 *var_a2_5;
    s32 *var_a2_6;
    s32 *var_a2_9;
    s32 *var_a3;
    s32 *var_a3_10;
    s32 *var_a3_2;
    s32 *var_a3_3;
    s32 *var_a3_4;
    s32 *var_a3_5;
    s32 *var_a3_6;
    s32 *var_a3_7;
    s32 *var_t2;
    s32 *var_v1;
    s32 temp_a0;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_v1_2;
    s32 var_a2_10;
    s32 var_a2_7;
    s32 var_a3_11;
    s32 var_a3_8;
    s32 var_t3_3;
    s32 var_t3_4;
    s32 var_t7_2;
    s32 var_t8;
    s32 var_t8_2;
    s32 var_t8_3;
    s32 var_t9;
    s32 var_t9_2;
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
    s32 var_v0_50;
    s32 var_v0_51;
    s32 var_v0_52;
    s32 var_v0_53;
    s32 var_v0_54;
    s32 var_v0_55;
    s32 var_v0_56;
    s32 var_v0_57;
    s32 var_v0_58;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    u16 *temp_t4;
    u16 *temp_t4_2;
    u16 *var_t7;
    u16 temp_a0_2;
    u16 temp_t1;
    u16 temp_v0;
    u16 temp_v1;
    u16 var_s5;
    u16 var_t3;
    u16 var_t3_2;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_t0;
    void *temp_a0_10;
    void *temp_a0_11;
    void *temp_a0_12;
    void *temp_a0_13;
    void *temp_a0_14;
    void *temp_a0_15;
    void *temp_a0_16;
    void *temp_a0_17;
    void *temp_a0_18;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_a1;
    void *temp_t5;
    void *temp_t5_2;
    void *temp_t6;
    void *temp_t6_2;
    void *var_a2_11;
    void *var_a2_8;
    void *var_a3_12;
    void *var_a3_9;
    void *var_s0;
    void *var_s3;
    void *var_s4;
    void *var_t1;
    void *var_t1_2;
    void *var_t1_3;
    void *var_t2_2;
    void *var_t2_3;
    void *var_t4;

    var_s2 = D_801EB4C0;
    if (var_s2 < 0x80) {
        var_v1 = (var_s2 * 4) + &D_80091BE0;
        do {
            *var_v1 = 0;
            var_s2 += 1;
            var_v1 += 4;
        } while (var_s2 < 0x80);
    }
    var_t4 = D_801DD08C;
    var_s5 = (u16) D_801EB4C0;
    if (var_t4 != NULL) {
        temp_t1 = var_s5;
        temp_a3 = (s16) var_s5;
loop_5:
        temp_v1 = (((((M2C_FIELD(var_t4, u16 *, 2) / 100) & 0xFFFF) + arg0) - 1) * 0x64) + (M2C_FIELD(var_t4, u16 *, 2) % 100);
        M2C_FIELD(var_t4, u16 *, 2) = temp_v1;
        temp_a0 = (temp_v1 & 0xFFFF) % 100;
        temp_v1_2 = (temp_a0 & 0xFFFF) + temp_a3;
        var_v0 = temp_v1_2 * 4;
        if (temp_v1_2 >= (s16) var_s5) {
            var_s5 = temp_t1 + (temp_a0 + 1);
            var_v0 = temp_v1_2 * 4;
        }
        if (*(s32 *)(var_v0 + &D_80091BE0) != 0) {
loop_8:
            goto loop_8;
        }
        (&D_80091BE0)[(((M2C_FIELD(var_t4, u16 *, 2) % 100) & 0xFFFF) + temp_a3)] = var_t4;
        var_t4 = M2C_FIELD(var_t4, M2C_UNK **, -4);
        if (var_t4 == NULL) {
            goto block_10;
        }
        goto loop_5;
    }
block_10:
    var_s2_2 = D_8009915C;
    var_v0_2 = var_s2_2 * 2;
    if (var_s2_2 < D_8009931C) {
        do {
            temp_t6 = (*(&D_801C52A0 + var_v0_2) * 0x54) + &D_80092E50;
            if (M2C_FIELD(temp_t6, s16 *, 0x32) != 9) {
                M2C_FIELD(temp_t6, s16 *, 0x32) = 2;
            } else {
                M2C_FIELD(temp_t6, s16 *, 0x32) = 0xA;
                var_s0 = M2C_FIELD(temp_t6, s16 **, 0xC) + 4;
            }
            temp_a0_2 = M2C_FIELD(temp_t6, u16 *, 0x28);
            M2C_FIELD(temp_t6, u16 *, 0x24) = (u16) M2C_FIELD(temp_t6, u16 *, 0x26);
            temp_v0 = (((u16) D_801EB4C0 + ((s32) (temp_a0_2 << 0x10) >> 0x18)) << 8) + ((u16) D_801EB4C0 + (temp_a0_2 & 0xFF));
            M2C_FIELD(temp_t6, u16 *, 0x28) = temp_v0;
            if ((s16) M2C_FIELD(temp_t6, u16 *, 0x24) < 2) {
                temp_t4 = *(&D_80091BE0 + (((s32) (temp_v0 << 0x10) >> 0x18) * 4));
                if (temp_t4 != NULL) {
                    var_t2 = M2C_FIELD(temp_t6, s32 **, 0x20);
                    M2C_FIELD(temp_t6, u16 *, 0x26) = 0U;
                    var_t1 = unset_t5 + 6;
                    if (M2C_FIELD(var_t2, u8 *, 3) != 0) {
                        var_t0 = (s8 *) var_t2 + 3;
                        var_s3 = (s8 *) var_t2 + 0x30;
                        do {
                            var_t8 = 0;
                            var_t3 = 0;
                            if (*temp_t4 != 0) {
                                do {
                                    temp_a0_3 = temp_t4 + (var_t3 * 8);
                                    var_v0_3 = M2C_FIELD(var_t0, s16 *, 1) - M2C_FIELD(temp_a0_3, s16 *, 4);
                                    if (var_v0_3 < 0) {
                                        var_v0_3 = -var_v0_3;
                                    }
                                    if (var_v0_3 < 2) {
                                        var_v0_4 = M2C_FIELD(var_t0, s16 *, 3) - M2C_FIELD(temp_a0_3, s16 *, 6);
                                        if (var_v0_4 < 0) {
                                            var_v0_4 = -var_v0_4;
                                        }
                                        if (var_v0_4 < 2) {
                                            var_v0_5 = M2C_FIELD(var_t0, s16 *, 5) - M2C_FIELD(temp_a0_3, s16 *, 8);
                                            if (var_v0_5 < 0) {
                                                var_v0_5 = -var_v0_5;
                                            }
                                            if (var_v0_5 < 2) {
                                                temp_a0_4 = temp_t4 + ((var_t3 + 1) * 8);
                                                var_v0_6 = M2C_FIELD(var_t0, s16 *, 9) - M2C_FIELD(temp_a0_4, s16 *, 4);
                                                if (var_v0_6 < 0) {
                                                    var_v0_6 = -var_v0_6;
                                                }
                                                if (var_v0_6 < 2) {
                                                    var_v0_7 = M2C_FIELD(var_t0, s16 *, 0xB) - M2C_FIELD(temp_a0_4, s16 *, 6);
                                                    if (var_v0_7 < 0) {
                                                        var_v0_7 = -var_v0_7;
                                                    }
                                                    if (var_v0_7 < 2) {
                                                        var_v0_8 = M2C_FIELD(var_t0, s16 *, 0xD) - M2C_FIELD(temp_a0_4, s16 *, 8);
                                                        if (var_v0_8 < 0) {
                                                            var_v0_8 = -var_v0_8;
                                                        }
                                                        if (var_v0_8 < 2) {
                                                            var_t3 = *temp_t4 & 0xFFFF;
                                                            var_t8 = var_t3 + 1;
                                                        } else {
                                                            goto block_40;
                                                        }
                                                    } else {
                                                        goto block_40;
                                                    }
                                                } else {
                                                    goto block_40;
                                                }
                                            } else {
                                                goto block_40;
                                            }
                                        } else {
                                            goto block_40;
                                        }
                                    } else {
block_40:
                                        temp_a0_5 = temp_t4 + (var_t3 * 8);
                                        var_v0_9 = M2C_FIELD(var_t0, s16 *, 9) - M2C_FIELD(temp_a0_5, s16 *, 4);
                                        if (var_v0_9 < 0) {
                                            var_v0_9 = -var_v0_9;
                                        }
                                        if (var_v0_9 < 2) {
                                            var_v0_10 = M2C_FIELD(var_t0, s16 *, 0xB) - M2C_FIELD(temp_a0_5, s16 *, 6);
                                            if (var_v0_10 < 0) {
                                                var_v0_10 = -var_v0_10;
                                            }
                                            if (var_v0_10 < 2) {
                                                var_v0_11 = M2C_FIELD(var_t0, s16 *, 0xD) - M2C_FIELD(temp_a0_5, s16 *, 8);
                                                if (var_v0_11 < 0) {
                                                    var_v0_11 = -var_v0_11;
                                                }
                                                if (var_v0_11 < 2) {
                                                    temp_a0_6 = temp_t4 + ((var_t3 + 1) * 8);
                                                    var_v0_12 = M2C_FIELD(var_t0, s16 *, 0x11) - M2C_FIELD(temp_a0_6, s16 *, 4);
                                                    if (var_v0_12 < 0) {
                                                        var_v0_12 = -var_v0_12;
                                                    }
                                                    if (var_v0_12 < 2) {
                                                        var_v0_13 = M2C_FIELD(var_t0, s16 *, 0x13) - M2C_FIELD(temp_a0_6, s16 *, 6);
                                                        if (var_v0_13 < 0) {
                                                            var_v0_13 = -var_v0_13;
                                                        }
                                                        if (var_v0_13 < 2) {
                                                            var_v0_14 = M2C_FIELD(var_t0, s16 *, 0x15) - M2C_FIELD(temp_a0_6, s16 *, 8);
                                                            if (var_v0_14 < 0) {
                                                                var_v0_14 = -var_v0_14;
                                                            }
                                                            var_a3 = &sp10;
                                                            if (var_v0_14 < 2) {
                                                                var_t3 = *temp_t4;
                                                                var_a2 = var_t2;
                                                                var_t8 = var_t3 + 1;
                                                                if (((s32) var_t2 | (s32) var_a3) & 3) {
                                                                    do {
                                                                        M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
                                                                        M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
                                                                        M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
                                                                        M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
                                                                        var_a2 += 4;
                                                                        var_a3 += 4;
                                                                    } while (var_a2 != var_s3);
                                                                } else {
                                                                    do {
                                                                        M2C_FIELD(var_a3, s32 *, 0) = M2C_FIELD(var_a2, s32 *, 0);
                                                                        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                                                                        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                                                                        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                                                                        var_a2 += 4;
                                                                        var_a3 += 4;
                                                                    } while (var_a2 != var_s3);
                                                                }
                                                                M2C_FIELD(var_t0, s16 *, 1) = M2C_UNALIGNED32(sp1C);
                                                                M2C_FIELD(var_t0, s16 *, 5) = M2C_UNALIGNED32(sp20);
                                                                M2C_FIELD(var_t0, s16 *, 9) = M2C_UNALIGNED32(sp24);
                                                                M2C_FIELD(var_t0, s16 *, 0xD) = M2C_UNALIGNED32(sp28);
                                                                M2C_FIELD(var_t0, s16 *, 0x11) = M2C_UNALIGNED32(sp2C);
                                                                M2C_FIELD(var_t0, s16 *, 0x15) = M2C_UNALIGNED32(sp30);
                                                                M2C_FIELD(var_t0, s16 *, 0x19) = M2C_UNALIGNED32(sp14);
                                                                M2C_FIELD(var_t0, s16 *, 0x1D) = M2C_UNALIGNED32(sp18);
                                                                *var_t2 = sp34;
                                                                M2C_FIELD(var_t0, u16 *, 7) = sp22;
                                                                M2C_FIELD(var_t0, s32 *, 0x21) = sp38;
                                                                M2C_FIELD(var_t0, u16 *, 0xF) = sp2A;
                                                                M2C_FIELD(var_t0, s32 *, 0x29) = sp10;
                                                                M2C_FIELD(var_t0, u16 *, 0x1F) = sp1A;
                                                                M2C_FIELD(var_t0, s32 *, 0x25) = sp3C;
                                                                M2C_FIELD(var_t0, u16 *, 0x17) = sp32;
                                                                M2C_FIELD(var_t0, u8 *, 0) = unksp13;
                                                                M2C_FIELD(var_t0, u8 *, 0x2C) = unksp3F;
                                                                if (M2C_FIELD(temp_t6, s16 *, 0x32) == 0xA) {
                                                                    sp10 = M2C_UNALIGNED32(*(s32 *)unset_t5);
                                                                    sp14 = M2C_UNALIGNED32(M2C_FIELD(unset_t5, M2C_UNK *, 4));
                                                                    *(s32 *)unset_t5 = unksp12;
                                                                    M2C_FIELD(var_t1, u16 *, -4) = sp14;
                                                                    M2C_FIELD(var_t1, u16 *, -2) = sp16;
                                                                    M2C_FIELD(var_t1, u16 *, 0) = (u16) sp10;
                                                                }
                                                            } else {
                                                                goto block_64;
                                                            }
                                                        } else {
                                                            goto block_64;
                                                        }
                                                    } else {
                                                        goto block_64;
                                                    }
                                                } else {
                                                    goto block_64;
                                                }
                                            } else {
                                                goto block_64;
                                            }
                                        } else {
block_64:
                                            temp_a0_7 = temp_t4 + (var_t3 * 8);
                                            var_v0_15 = M2C_FIELD(var_t0, s16 *, 0x11) - M2C_FIELD(temp_a0_7, s16 *, 4);
                                            if (var_v0_15 < 0) {
                                                var_v0_15 = -var_v0_15;
                                            }
                                            if (var_v0_15 < 2) {
                                                var_v0_16 = M2C_FIELD(var_t0, s16 *, 0x13) - M2C_FIELD(temp_a0_7, s16 *, 6);
                                                if (var_v0_16 < 0) {
                                                    var_v0_16 = -var_v0_16;
                                                }
                                                if (var_v0_16 < 2) {
                                                    var_v0_17 = M2C_FIELD(var_t0, s16 *, 0x15) - M2C_FIELD(temp_a0_7, s16 *, 8);
                                                    if (var_v0_17 < 0) {
                                                        var_v0_17 = -var_v0_17;
                                                    }
                                                    if (var_v0_17 < 2) {
                                                        temp_a0_8 = temp_t4 + ((var_t3 + 1) * 8);
                                                        var_v0_18 = M2C_FIELD(var_t0, s16 *, 0x19) - M2C_FIELD(temp_a0_8, s16 *, 4);
                                                        if (var_v0_18 < 0) {
                                                            var_v0_18 = -var_v0_18;
                                                        }
                                                        if (var_v0_18 < 2) {
                                                            var_v0_19 = M2C_FIELD(var_t0, s16 *, 0x1B) - M2C_FIELD(temp_a0_8, s16 *, 6);
                                                            if (var_v0_19 < 0) {
                                                                var_v0_19 = -var_v0_19;
                                                            }
                                                            if (var_v0_19 < 2) {
                                                                var_v0_20 = M2C_FIELD(var_t0, s16 *, 0x1D) - M2C_FIELD(temp_a0_8, s16 *, 8);
                                                                if (var_v0_20 < 0) {
                                                                    var_v0_20 = -var_v0_20;
                                                                }
                                                                var_a3_2 = &sp10;
                                                                if (var_v0_20 < 2) {
                                                                    var_t3 = *temp_t4;
                                                                    var_a2_2 = var_t2;
                                                                    var_t8 = var_t3 + 1;
                                                                    if (((s32) var_t2 | (s32) var_a3_2) & 3) {
                                                                        do {
                                                                            M2C_FIELD(var_a3_2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 0));
                                                                            M2C_FIELD(var_a3_2, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 4));
                                                                            M2C_FIELD(var_a3_2, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 8));
                                                                            M2C_FIELD(var_a3_2, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 0xC));
                                                                            var_a2_2 += 4;
                                                                            var_a3_2 += 4;
                                                                        } while (var_a2_2 != var_s3);
                                                                    } else {
                                                                        do {
                                                                            M2C_FIELD(var_a3_2, s32 *, 0) = M2C_FIELD(var_a2_2, s32 *, 0);
                                                                            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                                                                            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                                                                            M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                                                                            var_a2_2 += 4;
                                                                            var_a3_2 += 4;
                                                                        } while (var_a2_2 != var_s3);
                                                                    }
                                                                    M2C_FIELD(var_t0, s16 *, 1) = M2C_UNALIGNED32(sp24);
                                                                    M2C_FIELD(var_t0, s16 *, 5) = M2C_UNALIGNED32(sp28);
                                                                    M2C_FIELD(var_t0, s16 *, 9) = M2C_UNALIGNED32(sp2C);
                                                                    M2C_FIELD(var_t0, s16 *, 0xD) = M2C_UNALIGNED32(sp30);
                                                                    M2C_FIELD(var_t0, s16 *, 0x11) = M2C_UNALIGNED32(sp14);
                                                                    M2C_FIELD(var_t0, s16 *, 0x15) = M2C_UNALIGNED32(sp18);
                                                                    M2C_FIELD(var_t0, s16 *, 0x19) = M2C_UNALIGNED32(sp1C);
                                                                    M2C_FIELD(var_t0, s16 *, 0x1D) = M2C_UNALIGNED32(sp20);
                                                                    *var_t2 = sp38;
                                                                    M2C_FIELD(var_t0, u16 *, 7) = sp2A;
                                                                    M2C_FIELD(var_t0, s32 *, 0x21) = sp3C;
                                                                    M2C_FIELD(var_t0, u16 *, 0xF) = sp32;
                                                                    M2C_FIELD(var_t0, s32 *, 0x29) = sp34;
                                                                    M2C_FIELD(var_t0, u16 *, 0x1F) = sp22;
                                                                    M2C_FIELD(var_t0, s32 *, 0x25) = sp10;
                                                                    M2C_FIELD(var_t0, u16 *, 0x17) = sp1A;
                                                                    M2C_FIELD(var_t0, u8 *, 0) = unksp13;
                                                                    M2C_FIELD(var_t0, u8 *, 0x2C) = unksp3F;
                                                                    if (M2C_FIELD(temp_t6, s16 *, 0x32) == 0xA) {
                                                                        sp10 = M2C_UNALIGNED32(*(s32 *)unset_t5);
                                                                        sp14 = M2C_UNALIGNED32(M2C_FIELD(unset_t5, M2C_UNK *, 4));
                                                                        *(s32 *)unset_t5 = sp14;
                                                                        M2C_FIELD(var_t1, u16 *, -4) = sp16;
                                                                        M2C_FIELD(var_t1, u16 *, -2) = (u16) sp10;
                                                                        M2C_FIELD(var_t1, u16 *, 0) = unksp12;
                                                                    }
                                                                } else {
                                                                    goto block_88;
                                                                }
                                                            } else {
                                                                goto block_88;
                                                            }
                                                        } else {
                                                            goto block_88;
                                                        }
                                                    } else {
                                                        goto block_88;
                                                    }
                                                } else {
                                                    goto block_88;
                                                }
                                            } else {
block_88:
                                                temp_a0_9 = temp_t4 + (var_t3 * 8);
                                                var_v0_21 = M2C_FIELD(var_t0, s16 *, 0x19) - M2C_FIELD(temp_a0_9, s16 *, 4);
                                                if (var_v0_21 < 0) {
                                                    var_v0_21 = -var_v0_21;
                                                }
                                                if (var_v0_21 < 2) {
                                                    var_v0_22 = M2C_FIELD(var_t0, s16 *, 0x1B) - M2C_FIELD(temp_a0_9, s16 *, 6);
                                                    if (var_v0_22 < 0) {
                                                        var_v0_22 = -var_v0_22;
                                                    }
                                                    if (var_v0_22 < 2) {
                                                        var_v0_23 = M2C_FIELD(var_t0, s16 *, 0x1D) - M2C_FIELD(temp_a0_9, s16 *, 8);
                                                        if (var_v0_23 < 0) {
                                                            var_v0_23 = -var_v0_23;
                                                        }
                                                        if (var_v0_23 < 2) {
                                                            temp_a0_10 = temp_t4 + ((var_t3 + 1) * 8);
                                                            var_v0_24 = M2C_FIELD(var_t0, s16 *, 1) - M2C_FIELD(temp_a0_10, s16 *, 4);
                                                            if (var_v0_24 < 0) {
                                                                var_v0_24 = -var_v0_24;
                                                            }
                                                            if (var_v0_24 < 2) {
                                                                var_v0_25 = M2C_FIELD(var_t0, s16 *, 3) - M2C_FIELD(temp_a0_10, s16 *, 6);
                                                                if (var_v0_25 < 0) {
                                                                    var_v0_25 = -var_v0_25;
                                                                }
                                                                if (var_v0_25 < 2) {
                                                                    var_v0_26 = M2C_FIELD(var_t0, s16 *, 5) - M2C_FIELD(temp_a0_10, s16 *, 8);
                                                                    if (var_v0_26 < 0) {
                                                                        var_v0_26 = -var_v0_26;
                                                                    }
                                                                    if (var_v0_26 < 2) {
                                                                        var_t3 = *temp_t4;
                                                                        var_a3_3 = &sp10;
                                                                        var_a2_3 = var_t2;
                                                                        var_t8 = var_t3 + 1;
                                                                        if (((s32) var_t2 | (s32) var_a3_3) & 3) {
                                                                            do {
                                                                                M2C_FIELD(var_a3_3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 0));
                                                                                M2C_FIELD(var_a3_3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 4));
                                                                                M2C_FIELD(var_a3_3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 8));
                                                                                M2C_FIELD(var_a3_3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 0xC));
                                                                                var_a2_3 += 4;
                                                                                var_a3_3 += 4;
                                                                            } while (var_a2_3 != var_s3);
                                                                        } else {
                                                                            do {
                                                                                M2C_FIELD(var_a3_3, s32 *, 0) = M2C_FIELD(var_a2_3, s32 *, 0);
                                                                                M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
                                                                                M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
                                                                                M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
                                                                                var_a2_3 += 4;
                                                                                var_a3_3 += 4;
                                                                            } while (var_a2_3 != var_s3);
                                                                        }
                                                                        M2C_FIELD(var_t0, s16 *, 1) = M2C_UNALIGNED32(sp2C);
                                                                        M2C_FIELD(var_t0, s16 *, 5) = M2C_UNALIGNED32(sp30);
                                                                        M2C_FIELD(var_t0, s16 *, 9) = M2C_UNALIGNED32(sp14);
                                                                        M2C_FIELD(var_t0, s16 *, 0xD) = M2C_UNALIGNED32(sp18);
                                                                        M2C_FIELD(var_t0, s16 *, 0x11) = M2C_UNALIGNED32(sp1C);
                                                                        M2C_FIELD(var_t0, s16 *, 0x15) = M2C_UNALIGNED32(sp20);
                                                                        M2C_FIELD(var_t0, s16 *, 0x19) = M2C_UNALIGNED32(sp24);
                                                                        M2C_FIELD(var_t0, s16 *, 0x1D) = M2C_UNALIGNED32(sp28);
                                                                        *var_t2 = sp3C;
                                                                        M2C_FIELD(var_t0, u16 *, 7) = sp32;
                                                                        M2C_FIELD(var_t0, s32 *, 0x21) = sp10;
                                                                        M2C_FIELD(var_t0, u16 *, 0xF) = sp1A;
                                                                        M2C_FIELD(var_t0, s32 *, 0x29) = sp38;
                                                                        M2C_FIELD(var_t0, u16 *, 0x1F) = sp2A;
                                                                        M2C_FIELD(var_t0, s32 *, 0x25) = sp34;
                                                                        M2C_FIELD(var_t0, u16 *, 0x17) = sp22;
                                                                        M2C_FIELD(var_t0, u8 *, 0) = unksp13;
                                                                        M2C_FIELD(var_t0, u8 *, 0x2C) = unksp3F;
                                                                        if (M2C_FIELD(temp_t6, s16 *, 0x32) == 0xA) {
                                                                            sp10 = M2C_UNALIGNED32(*(s32 *)unset_t5);
                                                                            sp14 = M2C_UNALIGNED32(M2C_FIELD(unset_t5, M2C_UNK *, 4));
                                                                            *(s32 *)unset_t5 = sp16;
                                                                            M2C_FIELD(var_t1, u16 *, -4) = (u16) sp10;
                                                                            M2C_FIELD(var_t1, u16 *, -2) = unksp12;
                                                                            M2C_FIELD(var_t1, u16 *, 0) = sp14;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    var_t3 += 1;
                                } while ((s32) var_t3 < (s32) *temp_t4);
                            }
                            var_v0_27 = var_t8 << 0x10;
                            if (var_v0_27 == 0) {
                                var_t3_2 = 0;
                                if (*temp_t4 != 0) {
                                    do {
                                        temp_a0_11 = temp_t4 + ((var_t3_2 + 1) * 8);
                                        var_v0_28 = M2C_FIELD(var_t0, s16 *, 1) - M2C_FIELD(temp_a0_11, s16 *, 4);
                                        if (var_v0_28 < 0) {
                                            var_v0_28 = -var_v0_28;
                                        }
                                        if (var_v0_28 < 2) {
                                            var_v0_29 = M2C_FIELD(var_t0, s16 *, 3) - M2C_FIELD(temp_a0_11, s16 *, 6);
                                            if (var_v0_29 < 0) {
                                                var_v0_29 = -var_v0_29;
                                            }
                                            if (var_v0_29 < 2) {
                                                var_v0_30 = M2C_FIELD(var_t0, s16 *, 5) - M2C_FIELD(temp_a0_11, s16 *, 8);
                                                if (var_v0_30 < 0) {
                                                    var_v0_30 = -var_v0_30;
                                                }
                                                if (var_v0_30 < 2) {
                                                    temp_a0_12 = temp_t4 + (var_t3_2 * 8);
                                                    var_v0_31 = M2C_FIELD(var_t0, s16 *, 9) - M2C_FIELD(temp_a0_12, s16 *, 4);
                                                    if (var_v0_31 < 0) {
                                                        var_v0_31 = -var_v0_31;
                                                    }
                                                    if (var_v0_31 < 2) {
                                                        var_v0_32 = M2C_FIELD(var_t0, s16 *, 0xB) - M2C_FIELD(temp_a0_12, s16 *, 6);
                                                        if (var_v0_32 < 0) {
                                                            var_v0_32 = -var_v0_32;
                                                        }
                                                        if (var_v0_32 < 2) {
                                                            var_v0_33 = M2C_FIELD(var_t0, s16 *, 0xD) - M2C_FIELD(temp_a0_12, s16 *, 8);
                                                            if (var_v0_33 < 0) {
                                                                var_v0_33 = -var_v0_33;
                                                            }
                                                            if (var_v0_33 < 2) {
                                                                var_t3_2 = *temp_t4 & 0xFFFF;
                                                                var_t8 = ~var_t3_2;
                                                            } else {
                                                                goto block_135;
                                                            }
                                                        } else {
                                                            goto block_135;
                                                        }
                                                    } else {
                                                        goto block_135;
                                                    }
                                                } else {
                                                    goto block_135;
                                                }
                                            } else {
                                                goto block_135;
                                            }
                                        } else {
block_135:
                                            temp_a0_13 = temp_t4 + ((var_t3_2 + 1) * 8);
                                            var_v0_34 = M2C_FIELD(var_t0, s16 *, 9) - M2C_FIELD(temp_a0_13, s16 *, 4);
                                            if (var_v0_34 < 0) {
                                                var_v0_34 = -var_v0_34;
                                            }
                                            if (var_v0_34 < 2) {
                                                var_v0_35 = M2C_FIELD(var_t0, s16 *, 0xB) - M2C_FIELD(temp_a0_13, s16 *, 6);
                                                if (var_v0_35 < 0) {
                                                    var_v0_35 = -var_v0_35;
                                                }
                                                if (var_v0_35 < 2) {
                                                    var_v0_36 = M2C_FIELD(var_t0, s16 *, 0xD) - M2C_FIELD(temp_a0_13, s16 *, 8);
                                                    if (var_v0_36 < 0) {
                                                        var_v0_36 = -var_v0_36;
                                                    }
                                                    if (var_v0_36 < 2) {
                                                        temp_a0_14 = temp_t4 + (var_t3_2 * 8);
                                                        var_v0_37 = M2C_FIELD(var_t0, s16 *, 0x11) - M2C_FIELD(temp_a0_14, s16 *, 4);
                                                        if (var_v0_37 < 0) {
                                                            var_v0_37 = -var_v0_37;
                                                        }
                                                        if (var_v0_37 < 2) {
                                                            var_v0_38 = M2C_FIELD(var_t0, s16 *, 0x13) - M2C_FIELD(temp_a0_14, s16 *, 6);
                                                            if (var_v0_38 < 0) {
                                                                var_v0_38 = -var_v0_38;
                                                            }
                                                            if (var_v0_38 < 2) {
                                                                var_v0_39 = M2C_FIELD(var_t0, s16 *, 0x15) - M2C_FIELD(temp_a0_14, s16 *, 8);
                                                                if (var_v0_39 < 0) {
                                                                    var_v0_39 = -var_v0_39;
                                                                }
                                                                var_a3_4 = &sp10;
                                                                if (var_v0_39 < 2) {
                                                                    var_t3_2 = *temp_t4;
                                                                    var_a2_4 = var_t2;
                                                                    var_t8 = ~var_t3_2;
                                                                    if (((s32) var_t2 | (s32) var_a3_4) & 3) {
                                                                        do {
                                                                            M2C_FIELD(var_a3_4, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_4, M2C_UNK *, 0));
                                                                            M2C_FIELD(var_a3_4, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_4, M2C_UNK *, 4));
                                                                            M2C_FIELD(var_a3_4, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_4, M2C_UNK *, 8));
                                                                            M2C_FIELD(var_a3_4, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_4, M2C_UNK *, 0xC));
                                                                            var_a2_4 += 4;
                                                                            var_a3_4 += 4;
                                                                        } while (var_a2_4 != var_s3);
                                                                    } else {
                                                                        do {
                                                                            M2C_FIELD(var_a3_4, s32 *, 0) = M2C_FIELD(var_a2_4, s32 *, 0);
                                                                            M2C_FIELD(var_a3_4, s32 *, 4) = (s32) M2C_FIELD(var_a2_4, s32 *, 4);
                                                                            M2C_FIELD(var_a3_4, s32 *, 8) = (s32) M2C_FIELD(var_a2_4, s32 *, 8);
                                                                            M2C_FIELD(var_a3_4, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_4, s32 *, 0xC);
                                                                            var_a2_4 += 4;
                                                                            var_a3_4 += 4;
                                                                        } while (var_a2_4 != var_s3);
                                                                    }
                                                                    M2C_FIELD(var_t0, s16 *, 1) = M2C_UNALIGNED32(sp1C);
                                                                    M2C_FIELD(var_t0, s16 *, 5) = M2C_UNALIGNED32(sp20);
                                                                    M2C_FIELD(var_t0, s16 *, 9) = M2C_UNALIGNED32(sp24);
                                                                    M2C_FIELD(var_t0, s16 *, 0xD) = M2C_UNALIGNED32(sp28);
                                                                    M2C_FIELD(var_t0, s16 *, 0x11) = M2C_UNALIGNED32(sp2C);
                                                                    M2C_FIELD(var_t0, s16 *, 0x15) = M2C_UNALIGNED32(sp30);
                                                                    M2C_FIELD(var_t0, s16 *, 0x19) = M2C_UNALIGNED32(sp14);
                                                                    M2C_FIELD(var_t0, s16 *, 0x1D) = M2C_UNALIGNED32(sp18);
                                                                    *var_t2 = sp34;
                                                                    M2C_FIELD(var_t0, u16 *, 7) = sp22;
                                                                    M2C_FIELD(var_t0, s32 *, 0x21) = sp38;
                                                                    M2C_FIELD(var_t0, u16 *, 0xF) = sp2A;
                                                                    M2C_FIELD(var_t0, s32 *, 0x29) = sp10;
                                                                    M2C_FIELD(var_t0, u16 *, 0x1F) = sp1A;
                                                                    M2C_FIELD(var_t0, s32 *, 0x25) = sp3C;
                                                                    M2C_FIELD(var_t0, u16 *, 0x17) = sp32;
                                                                    M2C_FIELD(var_t0, u8 *, 0) = unksp13;
                                                                    M2C_FIELD(var_t0, u8 *, 0x2C) = unksp3F;
                                                                    if (M2C_FIELD(temp_t6, s16 *, 0x32) == 0xA) {
                                                                        sp10 = M2C_UNALIGNED32(*(s32 *)unset_t5);
                                                                        sp14 = M2C_UNALIGNED32(M2C_FIELD(unset_t5, M2C_UNK *, 4));
                                                                        *(s32 *)unset_t5 = unksp12;
                                                                        M2C_FIELD(var_t1, u16 *, -4) = sp14;
                                                                        M2C_FIELD(var_t1, u16 *, -2) = sp16;
                                                                        M2C_FIELD(var_t1, u16 *, 0) = (u16) sp10;
                                                                    }
                                                                } else {
                                                                    goto block_159;
                                                                }
                                                            } else {
                                                                goto block_159;
                                                            }
                                                        } else {
                                                            goto block_159;
                                                        }
                                                    } else {
                                                        goto block_159;
                                                    }
                                                } else {
                                                    goto block_159;
                                                }
                                            } else {
block_159:
                                                temp_a0_15 = temp_t4 + ((var_t3_2 + 1) * 8);
                                                var_v0_40 = M2C_FIELD(var_t0, s16 *, 0x11) - M2C_FIELD(temp_a0_15, s16 *, 4);
                                                if (var_v0_40 < 0) {
                                                    var_v0_40 = -var_v0_40;
                                                }
                                                if (var_v0_40 < 2) {
                                                    var_v0_41 = M2C_FIELD(var_t0, s16 *, 0x13) - M2C_FIELD(temp_a0_15, s16 *, 6);
                                                    if (var_v0_41 < 0) {
                                                        var_v0_41 = -var_v0_41;
                                                    }
                                                    if (var_v0_41 < 2) {
                                                        var_v0_42 = M2C_FIELD(var_t0, s16 *, 0x15) - M2C_FIELD(temp_a0_15, s16 *, 8);
                                                        if (var_v0_42 < 0) {
                                                            var_v0_42 = -var_v0_42;
                                                        }
                                                        if (var_v0_42 < 2) {
                                                            temp_a0_16 = temp_t4 + (var_t3_2 * 8);
                                                            var_v0_43 = M2C_FIELD(var_t0, s16 *, 0x19) - M2C_FIELD(temp_a0_16, s16 *, 4);
                                                            if (var_v0_43 < 0) {
                                                                var_v0_43 = -var_v0_43;
                                                            }
                                                            if (var_v0_43 < 2) {
                                                                var_v0_44 = M2C_FIELD(var_t0, s16 *, 0x1B) - M2C_FIELD(temp_a0_16, s16 *, 6);
                                                                if (var_v0_44 < 0) {
                                                                    var_v0_44 = -var_v0_44;
                                                                }
                                                                if (var_v0_44 < 2) {
                                                                    var_v0_45 = M2C_FIELD(var_t0, s16 *, 0x1D) - M2C_FIELD(temp_a0_16, s16 *, 8);
                                                                    if (var_v0_45 < 0) {
                                                                        var_v0_45 = -var_v0_45;
                                                                    }
                                                                    var_a3_5 = &sp10;
                                                                    if (var_v0_45 < 2) {
                                                                        var_t3_2 = *temp_t4;
                                                                        var_a2_5 = var_t2;
                                                                        var_t8 = ~var_t3_2;
                                                                        if (((s32) var_t2 | (s32) var_a3_5) & 3) {
                                                                            do {
                                                                                M2C_FIELD(var_a3_5, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_5, M2C_UNK *, 0));
                                                                                M2C_FIELD(var_a3_5, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_5, M2C_UNK *, 4));
                                                                                M2C_FIELD(var_a3_5, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_5, M2C_UNK *, 8));
                                                                                M2C_FIELD(var_a3_5, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_5, M2C_UNK *, 0xC));
                                                                                var_a2_5 += 4;
                                                                                var_a3_5 += 4;
                                                                            } while (var_a2_5 != var_s3);
                                                                        } else {
                                                                            do {
                                                                                M2C_FIELD(var_a3_5, s32 *, 0) = M2C_FIELD(var_a2_5, s32 *, 0);
                                                                                M2C_FIELD(var_a3_5, s32 *, 4) = (s32) M2C_FIELD(var_a2_5, s32 *, 4);
                                                                                M2C_FIELD(var_a3_5, s32 *, 8) = (s32) M2C_FIELD(var_a2_5, s32 *, 8);
                                                                                M2C_FIELD(var_a3_5, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_5, s32 *, 0xC);
                                                                                var_a2_5 += 4;
                                                                                var_a3_5 += 4;
                                                                            } while (var_a2_5 != var_s3);
                                                                        }
                                                                        M2C_FIELD(var_t0, s16 *, 1) = M2C_UNALIGNED32(sp24);
                                                                        M2C_FIELD(var_t0, s16 *, 5) = M2C_UNALIGNED32(sp28);
                                                                        M2C_FIELD(var_t0, s16 *, 9) = M2C_UNALIGNED32(sp2C);
                                                                        M2C_FIELD(var_t0, s16 *, 0xD) = M2C_UNALIGNED32(sp30);
                                                                        M2C_FIELD(var_t0, s16 *, 0x11) = M2C_UNALIGNED32(sp14);
                                                                        M2C_FIELD(var_t0, s16 *, 0x15) = M2C_UNALIGNED32(sp18);
                                                                        M2C_FIELD(var_t0, s16 *, 0x19) = M2C_UNALIGNED32(sp1C);
                                                                        M2C_FIELD(var_t0, s16 *, 0x1D) = M2C_UNALIGNED32(sp20);
                                                                        *var_t2 = sp38;
                                                                        M2C_FIELD(var_t0, u16 *, 7) = sp2A;
                                                                        M2C_FIELD(var_t0, s32 *, 0x21) = sp3C;
                                                                        M2C_FIELD(var_t0, u16 *, 0xF) = sp32;
                                                                        M2C_FIELD(var_t0, s32 *, 0x29) = sp34;
                                                                        M2C_FIELD(var_t0, u16 *, 0x1F) = sp22;
                                                                        M2C_FIELD(var_t0, s32 *, 0x25) = sp10;
                                                                        M2C_FIELD(var_t0, u16 *, 0x17) = sp1A;
                                                                        M2C_FIELD(var_t0, u8 *, 0) = unksp13;
                                                                        M2C_FIELD(var_t0, u8 *, 0x2C) = unksp3F;
                                                                        if (M2C_FIELD(temp_t6, s16 *, 0x32) == 0xA) {
                                                                            sp10 = M2C_UNALIGNED32(*(s32 *)unset_t5);
                                                                            sp14 = M2C_UNALIGNED32(M2C_FIELD(unset_t5, M2C_UNK *, 4));
                                                                            *(s32 *)unset_t5 = sp14;
                                                                            M2C_FIELD(var_t1, u16 *, -4) = sp16;
                                                                            M2C_FIELD(var_t1, u16 *, -2) = (u16) sp10;
                                                                            M2C_FIELD(var_t1, u16 *, 0) = unksp12;
                                                                        }
                                                                    } else {
                                                                        goto block_183;
                                                                    }
                                                                } else {
                                                                    goto block_183;
                                                                }
                                                            } else {
                                                                goto block_183;
                                                            }
                                                        } else {
                                                            goto block_183;
                                                        }
                                                    } else {
                                                        goto block_183;
                                                    }
                                                } else {
block_183:
                                                    temp_a0_17 = temp_t4 + ((var_t3_2 + 1) * 8);
                                                    var_v0_46 = M2C_FIELD(var_t0, s16 *, 0x19) - M2C_FIELD(temp_a0_17, s16 *, 4);
                                                    if (var_v0_46 < 0) {
                                                        var_v0_46 = -var_v0_46;
                                                    }
                                                    if (var_v0_46 < 2) {
                                                        var_v0_47 = M2C_FIELD(var_t0, s16 *, 0x1B) - M2C_FIELD(temp_a0_17, s16 *, 6);
                                                        if (var_v0_47 < 0) {
                                                            var_v0_47 = -var_v0_47;
                                                        }
                                                        if (var_v0_47 < 2) {
                                                            var_v0_48 = M2C_FIELD(var_t0, s16 *, 0x1D) - M2C_FIELD(temp_a0_17, s16 *, 8);
                                                            if (var_v0_48 < 0) {
                                                                var_v0_48 = -var_v0_48;
                                                            }
                                                            if (var_v0_48 < 2) {
                                                                temp_a0_18 = temp_t4 + (var_t3_2 * 8);
                                                                var_v0_49 = M2C_FIELD(var_t0, s16 *, 1) - M2C_FIELD(temp_a0_18, s16 *, 4);
                                                                if (var_v0_49 < 0) {
                                                                    var_v0_49 = -var_v0_49;
                                                                }
                                                                if (var_v0_49 < 2) {
                                                                    var_v0_50 = M2C_FIELD(var_t0, s16 *, 3) - M2C_FIELD(temp_a0_18, s16 *, 6);
                                                                    if (var_v0_50 < 0) {
                                                                        var_v0_50 = -var_v0_50;
                                                                    }
                                                                    if (var_v0_50 < 2) {
                                                                        var_v0_51 = M2C_FIELD(var_t0, s16 *, 5) - M2C_FIELD(temp_a0_18, s16 *, 8);
                                                                        if (var_v0_51 < 0) {
                                                                            var_v0_51 = -var_v0_51;
                                                                        }
                                                                        if (var_v0_51 < 2) {
                                                                            var_t3_2 = *temp_t4;
                                                                            var_a3_6 = &sp10;
                                                                            var_a2_6 = var_t2;
                                                                            var_t8 = ~var_t3_2;
                                                                            if (((s32) var_t2 | (s32) var_a3_6) & 3) {
                                                                                do {
                                                                                    M2C_FIELD(var_a3_6, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_6, M2C_UNK *, 0));
                                                                                    M2C_FIELD(var_a3_6, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_6, M2C_UNK *, 4));
                                                                                    M2C_FIELD(var_a3_6, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_6, M2C_UNK *, 8));
                                                                                    M2C_FIELD(var_a3_6, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_6, M2C_UNK *, 0xC));
                                                                                    var_a2_6 += 4;
                                                                                    var_a3_6 += 4;
                                                                                } while (var_a2_6 != var_s3);
                                                                            } else {
                                                                                do {
                                                                                    M2C_FIELD(var_a3_6, s32 *, 0) = M2C_FIELD(var_a2_6, s32 *, 0);
                                                                                    M2C_FIELD(var_a3_6, s32 *, 4) = (s32) M2C_FIELD(var_a2_6, s32 *, 4);
                                                                                    M2C_FIELD(var_a3_6, s32 *, 8) = (s32) M2C_FIELD(var_a2_6, s32 *, 8);
                                                                                    M2C_FIELD(var_a3_6, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_6, s32 *, 0xC);
                                                                                    var_a2_6 += 4;
                                                                                    var_a3_6 += 4;
                                                                                } while (var_a2_6 != var_s3);
                                                                            }
                                                                            M2C_FIELD(var_t0, s16 *, 1) = M2C_UNALIGNED32(sp2C);
                                                                            M2C_FIELD(var_t0, s16 *, 5) = M2C_UNALIGNED32(sp30);
                                                                            M2C_FIELD(var_t0, s16 *, 9) = M2C_UNALIGNED32(sp14);
                                                                            M2C_FIELD(var_t0, s16 *, 0xD) = M2C_UNALIGNED32(sp18);
                                                                            M2C_FIELD(var_t0, s16 *, 0x11) = M2C_UNALIGNED32(sp1C);
                                                                            M2C_FIELD(var_t0, s16 *, 0x15) = M2C_UNALIGNED32(sp20);
                                                                            M2C_FIELD(var_t0, s16 *, 0x19) = M2C_UNALIGNED32(sp24);
                                                                            M2C_FIELD(var_t0, s16 *, 0x1D) = M2C_UNALIGNED32(sp28);
                                                                            *var_t2 = sp3C;
                                                                            M2C_FIELD(var_t0, u16 *, 7) = sp32;
                                                                            M2C_FIELD(var_t0, s32 *, 0x21) = sp10;
                                                                            M2C_FIELD(var_t0, u16 *, 0xF) = sp1A;
                                                                            M2C_FIELD(var_t0, s32 *, 0x29) = sp38;
                                                                            M2C_FIELD(var_t0, u16 *, 0x1F) = sp2A;
                                                                            M2C_FIELD(var_t0, s32 *, 0x25) = sp34;
                                                                            M2C_FIELD(var_t0, u16 *, 0x17) = sp22;
                                                                            M2C_FIELD(var_t0, u8 *, 0) = unksp13;
                                                                            M2C_FIELD(var_t0, u8 *, 0x2C) = unksp3F;
                                                                            if (M2C_FIELD(temp_t6, s16 *, 0x32) == 0xA) {
                                                                                sp10 = M2C_UNALIGNED32(*(s32 *)unset_t5);
                                                                                sp14 = M2C_UNALIGNED32(M2C_FIELD(unset_t5, M2C_UNK *, 4));
                                                                                *(s32 *)unset_t5 = sp16;
                                                                                M2C_FIELD(var_t1, u16 *, -4) = (u16) sp10;
                                                                                M2C_FIELD(var_t1, u16 *, -2) = unksp12;
                                                                                M2C_FIELD(var_t1, u16 *, 0) = sp14;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        var_t3_2 += 1;
                                        var_v0_27 = var_t8 << 0x10;
                                    } while ((s32) var_t3_2 < (s32) *temp_t4);
                                }
                            }
                            var_t0 += 0x30;
                            if (var_v0_27 < 0) {
                                M2C_FIELD(temp_t6, u16 *, 0x26) = 1U;
                            }
                            var_s3 += 0x30;
                            var_t2 += 12;
                            var_t1 += 8;
                        } while (*var_t0 != 0);
                    }
                }
            } else {
                M2C_FIELD(temp_t6, u16 *, 0x26) = 0U;
                M2C_FIELD(temp_t6, u16 *, 0x30) = (u16) D_801EB4C0;
            }
            var_s2_2 += 1;
            var_v0_2 = var_s2_2 * 2;
        } while (var_s2_2 < D_8009931C);
        var_s2_2 = D_8009915C;
    }
    var_v0_52 = var_s2_2 * 2;
    if (var_s2_2 < D_8009931C) {
loop_217:
        temp_t6_2 = (*(&D_801C52A0 + var_v0_52) * 0x54) + &D_80092E50;
        if (M2C_FIELD(temp_t6_2, s16 *, 0x32) == 0xA) {
            var_s0 = M2C_FIELD(temp_t6_2, s32 *, 0xC) + 4;
        }
        if (M2C_FIELD(temp_t6_2, s16 *, 0x24) < 2) {
            temp_t4_2 = *(&D_80091BE0 + (((s32) (M2C_FIELD(temp_t6_2, u16 *, 0x28) << 0x10) >> 0x18) * 4));
            if (M2C_FIELD(temp_t6_2, s16 *, 0x26) == 0) {
                var_t3_3 = 0;
                if ((s32) *temp_t4_2 > 0) {
                    var_t9 = 0;
                    var_t8_2 = 0;
                    var_t7 = temp_t4_2;
loop_223:
                    var_t2_2 = M2C_FIELD(temp_t6_2, s32 *, 0x20) + var_t9;
                    if (M2C_FIELD(temp_t6_2, s16 *, 0x32) == 0xA) {

                    }
                    var_t1_2 = NULL;
                    if (M2C_FIELD(var_t2_2, u8 *, 3) != 0) {
                        var_a0 = var_t2_2 + 3;
                        do {
                            var_v0_53 = M2C_FIELD(var_a0, s16 *, 1) - M2C_FIELD(var_t7, s16 *, 4);
                            if (var_v0_53 < 0) {
                                var_v0_53 = -var_v0_53;
                            }
                            if (var_v0_53 >= 2) {
                                var_a0 += 0x30;
                            } else {
                                var_v0_54 = M2C_FIELD(var_a0, s16 *, 3) - M2C_FIELD(var_t7, s16 *, 6);
                                if (var_v0_54 < 0) {
                                    var_v0_54 = -var_v0_54;
                                }
                                if (var_v0_54 >= 2) {
                                    var_a0 += 0x30;
                                } else {
                                    var_v0_55 = M2C_FIELD(var_a0, s16 *, 5) - M2C_FIELD(var_t7, s16 *, 8);
                                    if (var_v0_55 < 0) {
                                        var_v0_55 = -var_v0_55;
                                    }
                                    var_a0 += 0x30;
                                    if (var_v0_55 < 2) {
                                        var_t1_2 = var_t2_2;
                                        var_s4 = unset_t5;
                                    }
                                }
                            }
                            var_t2_2 += 0x30;
                        } while ((*var_a0 != 0) & (var_t1_2 == NULL));
                    }
                    var_a3_7 = &sp10;
                    if (var_t1_2 == NULL) {
loop_243:
                        goto loop_243;
                    }
                    temp_t5 = var_s0 + (M2C_FIELD(var_s0, s16 *, -4) * 8) + var_t8_2;
                    temp_t2 = M2C_FIELD(temp_t6_2, s32 *, 0x20) + var_t9;
                    var_a2_7 = temp_t2;
                    if ((temp_t2 | (s32) var_a3_7) & 3) {
                        do {
                            M2C_FIELD(var_a3_7, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_7, M2C_UNK *, 0));
                            M2C_FIELD(var_a3_7, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_7, M2C_UNK *, 4));
                            M2C_FIELD(var_a3_7, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_7, M2C_UNK *, 8));
                            M2C_FIELD(var_a3_7, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_7, M2C_UNK *, 0xC));
                            var_a2_7 += 0x10;
                            var_a3_7 += 4;
                        } while (var_a2_7 != (temp_t2 + 0x30));
                        var_a3_8 = temp_t2;
                    } else {
                        do {
                            M2C_FIELD(var_a3_7, s32 *, 0) = M2C_FIELD(var_a2_7, s32 *, 0);
                            M2C_FIELD(var_a3_7, s32 *, 4) = (s32) M2C_FIELD(var_a2_7, s32 *, 4);
                            M2C_FIELD(var_a3_7, s32 *, 8) = (s32) M2C_FIELD(var_a2_7, s32 *, 8);
                            M2C_FIELD(var_a3_7, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_7, s32 *, 0xC);
                            var_a2_7 += 0x10;
                            var_a3_7 += 4;
                        } while (var_a2_7 != (temp_t2 + 0x30));
                        var_a3_8 = temp_t2;
                    }
                    var_a2_8 = var_t1_2;
                    if (((s32) var_t1_2 | var_a3_8) & 3) {
                        do {
                            M2C_FIELD(var_a3_8, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_8, M2C_UNK *, 0));
                            M2C_FIELD(var_a3_8, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_8, M2C_UNK *, 4));
                            M2C_FIELD(var_a3_8, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_8, M2C_UNK *, 8));
                            M2C_FIELD(var_a3_8, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_8, M2C_UNK *, 0xC));
                            var_a2_8 += 0x10;
                            var_a3_8 += 0x10;
                        } while (var_a2_8 != (var_t1_2 + 0x30));
                        var_a3_9 = var_t1_2;
                    } else {
                        do {
                            M2C_FIELD(var_a3_8, s32 *, 0) = (s32) M2C_FIELD(var_a2_8, s32 *, 0);
                            M2C_FIELD(var_a3_8, s32 *, 4) = (s32) M2C_FIELD(var_a2_8, s32 *, 4);
                            M2C_FIELD(var_a3_8, s32 *, 8) = (s32) M2C_FIELD(var_a2_8, s32 *, 8);
                            M2C_FIELD(var_a3_8, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_8, s32 *, 0xC);
                            var_a2_8 += 0x10;
                            var_a3_8 += 0x10;
                        } while (var_a2_8 != (var_t1_2 + 0x30));
                        var_a3_9 = var_t1_2;
                    }
                    var_a2_9 = &sp10;
                    if (((s32) var_a2_9 | (s32) var_a3_9) & 3) {
                        do {
                            M2C_FIELD(var_a3_9, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_9, M2C_UNK *, 0));
                            M2C_FIELD(var_a3_9, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_9, M2C_UNK *, 4));
                            M2C_FIELD(var_a3_9, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_9, M2C_UNK *, 8));
                            M2C_FIELD(var_a3_9, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_9, M2C_UNK *, 0xC));
                            var_a2_9 += 4;
                            var_a3_9 += 0x10;
                        } while (var_a2_9 != &sp40);
                    } else {
                        do {
                            M2C_FIELD(var_a3_9, s32 *, 0) = (s32) M2C_FIELD(var_a2_9, s32 *, 0);
                            M2C_FIELD(var_a3_9, s32 *, 4) = (s32) M2C_FIELD(var_a2_9, s32 *, 4);
                            M2C_FIELD(var_a3_9, s32 *, 8) = (s32) M2C_FIELD(var_a2_9, s32 *, 8);
                            M2C_FIELD(var_a3_9, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_9, s32 *, 0xC);
                            var_a2_9 += 4;
                            var_a3_9 += 0x10;
                        } while (var_a2_9 != &sp40);
                    }
                    var_t9 += 0x30;
                    if (M2C_FIELD(temp_t6_2, s16 *, 0x32) == 0xA) {
                        sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t5, M2C_UNK *, 0));
                        sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t5, M2C_UNK *, 4));
                        M2C_FIELD(temp_t5, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_s4, M2C_UNK *, 0));
                        M2C_FIELD(temp_t5, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_s4, M2C_UNK *, 4));
                        M2C_FIELD(var_s4, M2C_UNK *, 0) = M2C_UNALIGNED32(sp10);
                        M2C_FIELD(var_s4, M2C_UNK *, 4) = M2C_UNALIGNED32(sp14);
                    }
                    var_t8_2 += 8;
                    var_t3_3 += 1;
                    var_t7 += 8;
                    if (var_t3_3 >= (s32) *temp_t4_2) {
                        goto block_310;
                    }
                    goto loop_223;
                }
                goto block_310;
            }
            var_t3_4 = 0;
            if ((s32) *temp_t4_2 > 0) {
                var_t8_3 = 0;
                var_t7_2 = 0;
                var_t9_2 = 8;
loop_268:
                var_t2_3 = M2C_FIELD(temp_t6_2, s32 *, 0x20) + var_t8_3;
                if (M2C_FIELD(temp_t6_2, s16 *, 0x32) == 0xA) {

                }
                var_t1_3 = NULL;
                if (M2C_FIELD(var_t2_3, u8 *, 3) != 0) {
                    temp_a1 = temp_t4_2 + var_t9_2;
                    var_a0_2 = var_t2_3 + 3;
                    do {
                        var_v0_56 = M2C_FIELD(var_a0_2, s16 *, 1) - M2C_FIELD(temp_a1, s16 *, 4);
                        if (var_v0_56 < 0) {
                            var_v0_56 = -var_v0_56;
                        }
                        if (var_v0_56 >= 2) {
                            var_a0_2 += 0x30;
                        } else {
                            var_v0_57 = M2C_FIELD(var_a0_2, s16 *, 3) - M2C_FIELD(temp_a1, s16 *, 6);
                            if (var_v0_57 < 0) {
                                var_v0_57 = -var_v0_57;
                            }
                            if (var_v0_57 >= 2) {
                                var_a0_2 += 0x30;
                            } else {
                                var_v0_58 = M2C_FIELD(var_a0_2, s16 *, 5) - M2C_FIELD(temp_a1, s16 *, 8);
                                if (var_v0_58 < 0) {
                                    var_v0_58 = -var_v0_58;
                                }
                                var_a0_2 += 0x30;
                                if (var_v0_58 < 2) {
                                    var_t1_3 = var_t2_3;
                                    var_s4 = unset_t5;
                                }
                            }
                        }
                        var_t2_3 += 0x30;
                    } while ((*var_a0_2 != 0) & (var_t1_3 == NULL));
                }
                var_a3_10 = &sp10;
                if (var_t1_3 == NULL) {
loop_288:
                    goto loop_288;
                }
                temp_t5_2 = var_s0 + (M2C_FIELD(var_s0, s16 *, -4) * 8) + var_t7_2;
                temp_t2_2 = M2C_FIELD(temp_t6_2, s32 *, 0x20) + var_t8_3;
                var_a2_10 = temp_t2_2;
                if ((temp_t2_2 | (s32) var_a3_10) & 3) {
                    do {
                        M2C_FIELD(var_a3_10, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_10, M2C_UNK *, 0));
                        M2C_FIELD(var_a3_10, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_10, M2C_UNK *, 4));
                        M2C_FIELD(var_a3_10, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_10, M2C_UNK *, 8));
                        M2C_FIELD(var_a3_10, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_10, M2C_UNK *, 0xC));
                        var_a2_10 += 0x10;
                        var_a3_10 += 4;
                    } while (var_a2_10 != (temp_t2_2 + 0x30));
                    var_a3_11 = temp_t2_2;
                } else {
                    do {
                        M2C_FIELD(var_a3_10, s32 *, 0) = M2C_FIELD(var_a2_10, s32 *, 0);
                        M2C_FIELD(var_a3_10, s32 *, 4) = (s32) M2C_FIELD(var_a2_10, s32 *, 4);
                        M2C_FIELD(var_a3_10, s32 *, 8) = (s32) M2C_FIELD(var_a2_10, s32 *, 8);
                        M2C_FIELD(var_a3_10, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_10, s32 *, 0xC);
                        var_a2_10 += 0x10;
                        var_a3_10 += 4;
                    } while (var_a2_10 != (temp_t2_2 + 0x30));
                    var_a3_11 = temp_t2_2;
                }
                var_a2_11 = var_t1_3;
                if (((s32) var_t1_3 | var_a3_11) & 3) {
                    do {
                        M2C_FIELD(var_a3_11, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_11, M2C_UNK *, 0));
                        M2C_FIELD(var_a3_11, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_11, M2C_UNK *, 4));
                        M2C_FIELD(var_a3_11, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_11, M2C_UNK *, 8));
                        M2C_FIELD(var_a3_11, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_11, M2C_UNK *, 0xC));
                        var_a2_11 += 0x10;
                        var_a3_11 += 0x10;
                    } while (var_a2_11 != (var_t1_3 + 0x30));
                    var_a3_12 = var_t1_3;
                } else {
                    do {
                        M2C_FIELD(var_a3_11, s32 *, 0) = (s32) M2C_FIELD(var_a2_11, s32 *, 0);
                        M2C_FIELD(var_a3_11, s32 *, 4) = (s32) M2C_FIELD(var_a2_11, s32 *, 4);
                        M2C_FIELD(var_a3_11, s32 *, 8) = (s32) M2C_FIELD(var_a2_11, s32 *, 8);
                        M2C_FIELD(var_a3_11, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_11, s32 *, 0xC);
                        var_a2_11 += 0x10;
                        var_a3_11 += 0x10;
                    } while (var_a2_11 != (var_t1_3 + 0x30));
                    var_a3_12 = var_t1_3;
                }
                var_a2_12 = &sp10;
                if (((s32) var_a2_12 | (s32) var_a3_12) & 3) {
                    do {
                        M2C_FIELD(var_a3_12, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_12, M2C_UNK *, 0));
                        M2C_FIELD(var_a3_12, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_12, M2C_UNK *, 4));
                        M2C_FIELD(var_a3_12, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_12, M2C_UNK *, 8));
                        M2C_FIELD(var_a3_12, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_12, M2C_UNK *, 0xC));
                        var_a2_12 += 4;
                        var_a3_12 += 0x10;
                    } while (var_a2_12 != &sp40);
                } else {
                    do {
                        M2C_FIELD(var_a3_12, s32 *, 0) = (s32) M2C_FIELD(var_a2_12, s32 *, 0);
                        M2C_FIELD(var_a3_12, s32 *, 4) = (s32) M2C_FIELD(var_a2_12, s32 *, 4);
                        M2C_FIELD(var_a3_12, s32 *, 8) = (s32) M2C_FIELD(var_a2_12, s32 *, 8);
                        M2C_FIELD(var_a3_12, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_12, s32 *, 0xC);
                        var_a2_12 += 4;
                        var_a3_12 += 0x10;
                    } while (var_a2_12 != &sp40);
                }
                var_t8_3 += 0x30;
                if (M2C_FIELD(temp_t6_2, s16 *, 0x32) == 0xA) {
                    sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_t5_2, M2C_UNK *, 0));
                    sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_t5_2, M2C_UNK *, 4));
                    M2C_FIELD(temp_t5_2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_s4, M2C_UNK *, 0));
                    M2C_FIELD(temp_t5_2, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_s4, M2C_UNK *, 4));
                    M2C_FIELD(var_s4, M2C_UNK *, 0) = M2C_UNALIGNED32(sp10);
                    M2C_FIELD(var_s4, M2C_UNK *, 4) = M2C_UNALIGNED32(sp14);
                }
                var_t7_2 += 8;
                var_t3_4 += 1;
                var_t9_2 += 8;
                if (var_t3_4 >= (s32) *temp_t4_2) {
                    goto block_310;
                }
                goto loop_268;
            }
            goto block_310;
        }
block_310:
        var_s2_2 += 1;
        var_v0_52 = var_s2_2 * 2;
        if (var_s2_2 >= D_8009931C) {
            /* Duplicate return node #311. Try simplifying control flow for better match */
            D_801EB4C0 = (s16) var_s5;
            D_8009915C = (s16) (u16) D_8009931C;
            return;
        }
        goto loop_217;
    }
    D_801EB4C0 = (s16) var_s5;
    D_8009915C = (s16) (u16) D_8009931C;
}


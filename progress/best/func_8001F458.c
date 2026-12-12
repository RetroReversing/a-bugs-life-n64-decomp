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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8000EF2C();
s32 func_80018FE0();
s32 func_8001902C();
s32 func_80019534();
s32 func_8001E0E0();
s32 func_8001E4B4();
s32 func_8001E68C();
s32 func_8001F238();
s32 func_800264F8();
s32 func_80027428();
s32 func_80028DA0();
s32 func_8002D058();
s32 func_8002D2F0();
s32 func_800336AC();
s32 func_800343A0();
s32 func_80034D30();
s32 func_800350BC();
s32 func_80035930();
s32 func_80035944();
s32 func_800695C0();
s32 func_8006960C();
s32 func_80069EE0();
extern s32 D_800018DC;
extern const s16 D_80085B60[8];
extern u16 D_800881A0;
extern s16 D_80092340[8];
extern s32 D_80092734;
extern s32 D_80099170;
extern u16 D_8009931E;
extern s32 D_800996B8;
extern u8 D_801BE0CE;
extern s32 D_801C48AC;
extern s16 D_801C4978;
extern s16 D_801C5740;
extern s16 D_801D1A7C;
extern u32 D_801D1A94;
extern u16 D_801D87CA;
extern s32 D_801DCFD0;
extern s32 D_801DCFF8;
extern char D_801DFF0C[];
extern s32 D_801DFF14;
extern s32 D_801DFF2C;
extern s32 D_801DFF44;
extern s32 D_801E0018;
extern s16 D_801E0420;
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801E19D0;
extern s32 D_801E19D4;
extern s32 D_801E19E0;
extern s16 D_801E1A12;
extern s16 D_801E1A20;
extern s16 D_801E1A26;
extern u16 D_801E1A28;
extern s16 D_801E1A2C;
extern u8 D_801E1A2F;
extern s16 D_801E1A36;
extern u8 D_801E1A38;
extern s16 D_801E1E50;
extern s32 D_801E1E88;
extern s32 D_801E1E8C;
extern char D_801EA250[];
extern char D_801EA260[];
extern s32 D_801EA628;
extern s32 D_801ECDF4;

static inline int repair_nonzero(int value) { return value != 0; }
void func_8001F458(void *arg0) {
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp4C;
    u16 sp56;
    u16 sp5E;
    const s16 *var_a0;
    int temp_a0_3 ;
    int temp_a0_4 ;
    int temp_v0 ;
    int temp_v0_11 ;
    int temp_v0_3 ;
    int temp_v0_4 ;
    int temp_v0_5 ;
    int temp_v0_6 ;
    int temp_v0_7 ;
    int temp_v1_5 ;
    int var_s2 ;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a3_2;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_t0;
    s32 temp_v0_10;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 temp_v1_15;
    s32 temp_v1_16;
    s32 temp_v1_17;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_8;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_s2_5;
    s32 var_s2_6;
    s32 var_s2_7;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_15;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    char *var_s2_2;
    u16 temp_a3;
    u16 temp_v0_12;
    u16 temp_v0_2;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 var_v0_2;
    u16 var_v0_9;

    if (M2C_FIELD(arg0, s16 *, 0x82) != 0) {
        D_801DCFF8 = 5;
    }
    if (D_801DCFF8 > 0) {
        D_801DCFF8 -= 1;
    }
    var_fp = 0;
    var_s5 = 0x380;
    sp5E = 0;
    sp34 = 0x400;
    var_s3 = -0x600;
    sp3C = 0x28;
    if (M2C_FIELD(arg0, u16 *, 0x90) & 0x20) {
        var_s3 = -0x760;
    }
    var_s6 = 0x20;
    sp44 = 0x80;
    var_s7 = 0;
    sp56 = 0;
    sp4C = 0x400;
    if ((D_801E1E50 != D_801C4978) && (D_801E1E50 & 0xF0)) {
        if (D_801E1E50 != 0x20) {
            if (D_801E1E50 < 0x21) {
                if (D_801E1E50 != 0x10) {
                    goto block_15;
                }
                goto block_14;
            }
            if ((D_801E1E50 == 0x40) || (D_801E1E50 == sp44)) {
                goto block_14;
            }
            goto block_15;
        }
block_14:
        D_8009931E = 0;
        temp_v1 = D_801D1A7C;
        temp_v0 = temp_v1 + 1;
        D_801D1A7C = temp_v0;
        D_80092340[temp_v1] = (s16)D_801E1E50;
        var_v0 = (s16)temp_v0 < 8;
        goto block_17;
    }
block_15:
    temp_v0_2 = D_8009931E + 1;
    temp_v1_3 = temp_v0_2;
    D_8009931E = temp_v1_3;
    if ((s16) temp_v0_2 == 0x28) {
        D_8009931E = 0;
        temp_v1_2 = D_801D1A7C;
        temp_v0_3 = temp_v1_2 + 1;
        D_801D1A7C = temp_v0_3;
        D_80092340[temp_v1_2] = 0;
        var_v0 = (s16)temp_v0_3 < 8;
block_17:
        if (!var_v0) {
            D_801D1A7C = 0;
        }
    }
    var_s2 = D_801D1A7C;
    var_a1 = 0;
    var_s0 = 0;
    var_a0 = D_80085B60;
    do {
        s16 recorded;
        s16 expected;

        temp_v1_3 = var_s2;
        temp_v1_2 = var_s2 + 1;
        var_s2 = temp_v1_2 & -(temp_v1_2 < 8);
        recorded = D_80092340[temp_v1_3];
        expected = *var_a0;
        var_s0 += 1;
        var_a1 += recorded == expected;
        var_a0 += 1;
    } while (var_s0 < 8);
    if ((var_a1 == 8) && !(D_801E1A28 & 0x80)) {
        if (D_801E1A20 != 0xD) {
            D_80099170 = 0xF0;
        }
        func_8001E0E0(var_a0);
        D_801E1A20 = 0xD;
        D_801E1A36 = 0;
    }
    if ((D_801E19E0 - D_801E199C) < 0x400) {
        if (D_801E1A20 == 0xD) {
            sp44 = 0x10;
        }
    } else {
        var_s6 = 0x40;
    }
    if (M2C_FIELD(arg0, u16 *, 0x90) & 0x40) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x48) - M2C_FIELD(arg0, s32 *, 4);
        if (temp_a0 < 0x3000) {
            temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x30);
            if (temp_v1_4 >= -0x1FF) {
                if ((temp_v1_4 <= 0) || (var_s6 = 0x40, ((temp_a0 < 0x800) != 0))) {
                    var_s6 = 0x40;
                    var_s5 = 0x100;
                } else {
                    var_s5 = 0;
                }
            }
        }
    }
    if (D_801ECDF4 != 8) {
        func_8001E68C();
    }
    if (M2C_FIELD(arg0, u8 *, 0xA3) != 0) {
        var_s5 = 0x240;
    }
    if ((u16) D_801E1E50 & 0x300) {
        var_s5 = 0x180;
    }
    if (M2C_FIELD(arg0, s16 *, 0x7A) == 0x18) {
        var_s6 = 0;
        sp44 = 2;
        var_s5 = 0;
    }
    if ((u16) D_801E1E50 & 1) {
        func_80018FE0(D_801EA250);
        func_80018FE0(D_801EA250 + 4);
        func_80018FE0(D_801EA250 + 8);
        func_80018FE0(D_801EA250 + 0xC);
    }
    if (M2C_FIELD(arg0, u8 *, 0x97) == 3) {
        func_80018FE0(D_801EA260);
    }
    if ((D_801E0420 != 0) && (D_801C5740 == 0) && (M2C_FIELD(arg0, s16 *, 0x92) > 0)) {
        M2C_FIELD(arg0, s16 *, 0x92) = 0x44;
    }
    temp_v1_5 = M2C_FIELD(arg0, s16 *, 0x92);
    M2C_FIELD(arg0, u16 *, 0x90) &= 0xFFFE;
    if (temp_v1_5 > 0) {
        M2C_FIELD(arg0, s16 *, 0x92) = (s16) (temp_v1_5 - 1);
        if (M2C_FIELD(arg0, s16 *, 0x82) != 0) {
            M2C_FIELD(arg0, u16 *, 0x90) &= 0xFFFD;
        }
        temp_v1_6 = M2C_FIELD(arg0, u16 *, 0x90);
        if (temp_v1_6 & 2) {
            sp44 = 0;
            var_s6 = 0;
        }
        if (((u8) D_801BE0CE < 2U) && (M2C_FIELD(arg0, s16 *, 0x92) < 0x46)) {
            M2C_FIELD(arg0, u16 *, 0x90) = (u16) (temp_v1_6 | 1);
        }
    }
    temp_v0_4 = M2C_FIELD(arg0, s16 *, 0x92);
    if (temp_v0_4 < 0) {
        M2C_FIELD(arg0, s16 *, 0x92) = (s16) (temp_v0_4 + 1);
        if (M2C_FIELD(arg0, s16 *, 0x82) != 0) {
            M2C_FIELD(arg0, u16 *, 0x90) &= 0xFFFD;
        }
        if (M2C_FIELD(arg0, u16 *, 0x90) & 2) {
            sp44 = 0;
            var_s6 = 0;
        }
    }
    temp_v1_7 = M2C_FIELD(arg0, u16 *, 0x90);
    if (temp_v1_7 & 0x80) {
        M2C_FIELD(arg0, u16 *, 0x90) = (u16) (temp_v1_7 | 1);
        var_s5 = 0x240;
        var_fp = 3;
    }
    temp_v0_5 = M2C_FIELD(arg0, s16 *, 0x7E);
    if (temp_v0_5 > 0) {
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) (temp_v0_5 - 1);
    }
    temp_v0_6 = M2C_FIELD(arg0, s16 *, 0x7C);
    if (temp_v0_6 > 0) {
        temp_v0_7 = temp_v0_6 - 1;
        M2C_FIELD(arg0, s16 *, 0x7C) = temp_v0_7;
        if ((temp_v0_7 << 0x10) != 0) {
            M2C_FIELD(arg0, u16 *, 0x90) = 1U;
            M2C_FIELD(arg0, s16 *, 0x88) = 0xA;
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        } else {
            M2C_FIELD(arg0, s16 *, 0x88) = 0xA;
            M2C_FIELD(arg0, u16 *, 0x80) = 5U;
            M2C_FIELD(arg0, u16 *, 0x90) = 0U;
            M2C_FIELD(arg0, s16 *, 0x82) = 0;
            M2C_FIELD(arg0, s16 *, 0x84) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = -0x1000;
            func_8001902C(0x27, 0);
            func_8001902C(0x10, 0);
            goto block_74;
        }
    } else {
block_74:
        if (M2C_FIELD(arg0, s16 *, 0x9E) == 0xB) {
            var_fp = 3;
            if (M2C_FIELD(arg0, s16 *, 0x82) != 0) {
                M2C_FIELD(arg0, s16 *, 0x9E) = 0;
                goto block_81;
            }
            temp_v1_8 = M2C_FIELD(arg0, s32 *, 0x30);
            if (temp_v1_8 < 0xAF) {
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_v1_8 + 0x40);
            } else {
                M2C_FIELD(arg0, s32 *, 0x30) = 0xAF;
            }
            goto block_162;
        }
block_81:
        if ((M2C_FIELD(arg0, s16 *, 0x9E) == 0xC) && (M2C_FIELD(arg0, s32 *, 0x30) >= 0x101)) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0x100;
        }
        if ((D_801ECDF4 == 8) && (D_801E1A2C >= 0)) {
            var_s5 = (s32) (0xA00 - ((s32) (M2C_FIELD(arg0, s32 *, 0x48) - M2C_FIELD(arg0, s32 *, 4)) >> 5)) / 2;
            D_801E1E50 = (u16) D_801E1E50 & 0xF0FF;
            if ((u32) var_s5 >= 0x601U) {
                var_s5 = 0x600;
            }
            sp34 = 0x780;
            sp44 = 0x40;
            var_s6 = 0x10;
            if (D_800018DC == 0) {
                sp3C = 0x10;
            } else {
                sp3C = (s32) D_800018DC / 4;
                var_s5 = 0x780;
            }
            var_fp = -3;
            D_801C48AC = 0x7FFF;
            temp_a0_2 = (u16) D_801E1E50 & 0x4000;
            D_801E1E50 = (u16) D_801E1E50 & ~0x40;
            D_801D87CA &= ~0x40;
            var_s4 = 0x1000;
            if (repair_nonzero(temp_a0_2)) {
                var_s4 = 0xC000;
            }
            if (M2C_FIELD(arg0, s16 *, 0x92) >= 0x47) {
                var_s4 = 0xC000;
            }
            if ((M2C_FIELD(arg0, s32 *, 0x48) - var_s4) < M2C_FIELD(arg0, s32 *, 4)) {
                temp_v0_8 = M2C_FIELD(arg0, s32 *, 0x30) - 0x60;
                M2C_FIELD(arg0, s32 *, 0x30) = temp_v0_8;
                if (temp_v0_8 < -0x300) {
                    M2C_FIELD(arg0, s32 *, 0x30) = -0x300;
                }
            } else {
                temp_v0_9 = M2C_FIELD(arg0, s32 *, 0x30) + 0x60;
                M2C_FIELD(arg0, s32 *, 0x30) = temp_v0_9;
                if (temp_v0_9 >= 0x301) {
                    M2C_FIELD(arg0, s32 *, 0x30) = 0x300;
                }
            }
            M2C_FIELD(arg0, s16 *, 0x82) = 0;
            M2C_FIELD(arg0, s16 *, 0x88) = 4;
            goto block_162;
        }
        if (M2C_FIELD(arg0, s16 *, 0x8C) == 0) {
            if (((u32) ((M2C_FIELD(arg0, u16 *, 0x80)) - 1) < 2U) || ((s16) (M2C_FIELD(arg0, u16 *, 0x80)) == 6)) {
                func_8006960C(0, 0);
            }
            if (M2C_FIELD(arg0, s16 *, 0x8C) == 0) {
                goto regular_motion;
            }
        }
        {
            M2C_FIELD(arg0, u16 *, 0x80) = 5U;
            M2C_FIELD(arg0, s16 *, 0x84) = 0;
            M2C_FIELD(arg0, s16 *, 0x7A) = 0;
            func_8001F238(&sp20);
            temp_a0_7 = M2C_FIELD(arg0, s32 *, 0x20);
            temp_v1_15 = M2C_FIELD(arg0, s32 *, 0x28);
            var_a1_2 = (temp_a0_7 - temp_v1_15) & 0xFFF;
            sp4C = 0x80;
            if (var_a1_2 >= 0x801) {
                var_a1_3 = 0x1000 - var_a1_2;
                var_s2_7 = temp_v1_15;
                if (var_a1_3 < 0x601) {
                    if (sp4C < var_a1_3) {
                        var_a1_3 = 0x80;
                    }
                    var_v0_12 = temp_a0_7 + ((s32) ((var_a1_3 >> 2) + ((u32) var_a1_3 >> 0x1F)) >> 1);
                    goto block_116;
                }
            } else {
                var_s2_7 = temp_v1_15;
                if (var_a1_2 < 0x601) {
                    if (sp4C < var_a1_2) {
                        var_a1_2 = 0x80;
                    }
                    var_v0_12 = temp_a0_7 - ((s32) ((var_a1_2 >> 2) + ((u32) var_a1_2 >> 0x1F)) >> 1);
block_116:
                    temp_v0_13 = var_v0_12 & 0xFFF;
                    M2C_FIELD(arg0, s32 *, 0x20) = temp_v0_13;
                    var_s2_7 = temp_v0_13;
                }
            }
            temp_v1_16 = (s16) (&D_800881A0)[var_s2_7] * 3;
            temp_v0_14 = (s16) (&D_800881A0)[(var_s2_7 + 0x400) & 0xFFF] * 3;
            func_8006960C((s32) ((temp_v1_16 >> 0xB) + ((u32) temp_v1_16 >> 0x1F)) >> 1, (s32) ((temp_v0_14 >> 0xB) + ((u32) temp_v0_14 >> 0x1F)) >> 1);
            if (((u16) D_801E1E50 & 0x4000) && !((u16) D_801C4978 & 0x4000)) {
                func_800695C0();
                M2C_FIELD(arg0, s16 *, 0x88) = 3;
                M2C_FIELD(arg0, u16 *, 0x80) = 1U;
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) * 2);
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) * 2);
                M2C_FIELD(arg0, s32 *, 0x30) -= 0x400;
            }
            temp_v1_17 = M2C_FIELD(arg0, s32 *, 0x20);
            temp_a2_3 = (s32) ((u32)(&D_800881A0)[(0x1400 - temp_v1_17) & 0xFFF] << 0x10) >> 0x12;
            temp_a1_5 = (s32) ((u32)(&D_800881A0)[(0x1000 - temp_v1_17) & 0xFFF] << 0x10) >> 0x12;
            var_v1_3 = (M2C_FIELD(arg0, s32 *, 0x2C) * temp_a2_3) + (M2C_FIELD(arg0, s32 *, 0x34) * temp_a1_5);
            if (var_v1_3 < 0) {
                var_v1_3 += 0xFFF;
            }
            {
                u32 crossX;
                u32 crossZ;

                crossX = (u32)*(volatile s32 *)((u8 *)arg0 + 0x2C) * (u32)temp_a1_5;
                crossZ = (u32)*(volatile s32 *)((u8 *)arg0 + 0x34) * (u32)temp_a2_3;
                var_v0_13 = (s32)(crossZ - crossX);
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (var_v1_3 >> 0xC);
            if (var_v0_13 < 0) {
                var_v0_13 += 0xFFF;
            }
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (var_v0_13 >> 0xC);
        }
        goto motion_join;
regular_motion:
        {
            if ((M2C_FIELD(arg0, u8 *, 0xA3)) != 0xE) {
                temp_a0_3 = (s16) M2C_FIELD(arg0, u16 *, 0x80);
                var_s4_2 = M2C_FIELD(arg0, s32 *, 0x30);
                if (temp_a0_3 == 4) {
                    var_s7 = M2C_FIELD(arg0, s16 *, 0x82) != 0;
                }
                if (((u16) D_801E1E50 & 0x4000) && ((M2C_FIELD(arg0, u8 *, 0xA3)) == 0)) {
                    if ((temp_a0_3 != 1) & (temp_a0_3 < 4)) {
                        if (((D_801DCFF8 != 0) || (((M2C_FIELD(arg0, s32 *, 0x48) - M2C_FIELD(arg0, s32 *, 4)) < 0x400) && (D_801DCFD0 == 0))) && (M2C_FIELD(arg0, s16 *, 0x88) != 8)) {
                            var_s4_2 = var_s3;
                            M2C_FIELD(arg0, u16 *, 0x80) = 1U;
                            M2C_FIELD(arg0, s16 *, 0x82) = 0;
                            M2C_FIELD(arg0, s16 *, 0x88) = 3;
                            if (M2C_FIELD(arg0, u16 *, 0x90) & 0x80) {
                                func_800264F8(D_801DFF0C);
                                M2C_FIELD(arg0, u16 *, 0x90) &= 0xFF7E;
                                D_801DFF2C = -0x400;
                                temp_v1_11 = D_801DFF14 - 0x1000;
                                D_801DFF14 = temp_v1_11;
                                temp_v0_10 = M2C_FIELD(arg0, s32 *, 0x48);
                                D_801DFF44 = temp_v0_10;
                                if (temp_v0_10 < temp_v1_11) {
                                    D_801DFF44 = temp_v1_11;
                                }
                                func_80028DA0(D_801DFF0C, 2, 0x10);
                            }
                        } else if ((s16) M2C_FIELD(arg0, u16 *, 0x80) == 2) {
                            var_v0_2 = 3;
                            if ((M2C_FIELD(arg0, s32 *, 0x48) - M2C_FIELD(arg0, s32 *, 4)) >= 0x2001) {
                                func_8001902C(0x1B, 0);
                                M2C_FIELD(arg0, s16 *, 0x84) = 0x13;
                                M2C_FIELD(arg0, u16 *, 0x80) = 4U;
                                if (M2C_FIELD(arg0, s32 *, 0x30) >= 0x81) {
                                    M2C_FIELD(arg0, s16 *, 0x88) = 7;
                                } else {
                                    M2C_FIELD(arg0, s16 *, 0x88) = 2;
                                }
                            } else {
                                M2C_FIELD(arg0, u16 *, 0x80) = var_v0_2;
                            }
                        }
                    } else {
                        var_v0_2 = 5;
                        if (M2C_FIELD(arg0, s16 *, 0x82) == 0) {
                            if (temp_a0_3 == 6) {
                                M2C_FIELD(arg0, u16 *, 0x80) = 3U;
                            }
                        } else {
                            M2C_FIELD(arg0, u16 *, 0x80) = var_v0_2;
                        }
                    }
                } else {
                    if (M2C_FIELD(arg0, s16 *, 0x82) != 0) {
                        M2C_FIELD(arg0, u16 *, 0x80) = 0U;
                    }
                    if ((s16) M2C_FIELD(arg0, u16 *, 0x80) == 1) {
                        if (var_s4_2 < 0) {
                            if (var_s4_2 < -0x190) {
                                var_s4_2 += 0x60;
                            }
                            var_s4_2 = (var_s4_2 / 2) - 0x40;
                        }
                        M2C_FIELD(arg0, u16 *, 0x80) = 2U;
                    }
                    var_v0_2 = 6;
                    if ((s16) M2C_FIELD(arg0, u16 *, 0x80) == 5) {
                        M2C_FIELD(arg0, u16 *, 0x80) = var_v0_2;
                    }
                }
                if (M2C_FIELD(arg0, s16 *, 0x82) == 0) {
                    var_s4_2 += 0x40;
                }
                if (var_s4_2 >= 0x801) {
                    var_s4_2 = 0x800;
                }
                M2C_FIELD(arg0, s32 *, 0x30) = var_s4_2;
            }
block_162:
            temp_a0_4 = M2C_FIELD(arg0, s16 *, 0x84);
            if (temp_a0_4 > 0) {
                if (temp_a0_4 == 1) {
                    M2C_FIELD(arg0, s32 *, 0x30) = 0x800;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_a0_4 - 1);
                    M2C_FIELD(arg0, s32 *, 0x30) = 0;
                }
            }
            temp_v0_11 = M2C_FIELD(arg0, s16 *, 0x84);
            if (temp_v0_11 < 0) {
                M2C_FIELD(arg0, s16 *, 0x84) = (s16) (temp_v0_11 + 0x200);
            }
            if (var_s7 == 1) {
                var_s0_2 = 0;
                var_s2_2 = &D_800881A0;
                M2C_FIELD(arg0, s16 *, 0x84) = -0x3000;
                M2C_FIELD(arg0, s16 *, 0x7A) = 0x18;
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
                M2C_FIELD(arg0, u16 *, 0x80) = 1U;
                do {
                    temp_a3 = *(u16 *)var_s2_2;
                    temp_v0_12 = (&D_800881A0)[(var_s0_2 + 0x400) & 0xFFF];
                    var_s2_2 += 0x400;
                    var_s0_2 += 0x200;
                    func_8002D2F0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (s32) ((u32)temp_a3 << 0x10) >> 0x14, 0, (s32) ((u32)temp_v0_12 << 0x10) >> 0x14, -0x10, 0xF);
                } while (var_s0_2 < 0x1000);
                func_8002D058(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4) - 0x1000, M2C_FIELD(arg0, s32 *, 8), 0x5B, 3);
                func_8001902C(0x10, 0);
            }
            if (D_801E1A12 < 0) {
                D_801E1A12 += 1;
                var_s5 = 0;
            }
            if (D_801E1A12 > 0) {
                D_801E1A12 -= 1;
            }
            if ((D_801E1A12 == 0x17) && ((u16) D_801E1E50 & 0x4000)) {
                if (D_801E19D0 < 0x180) {
                    var_v0_3 = D_801E19D4;
                    if (var_v0_3 < 0) {
                        var_v0_3 = -var_v0_3;
                    }
                    if (var_v0_3 >= 0x180) {
                        goto block_182;
                    }
                } else {
block_182:
                    D_801E1A12 = 0x18;
                }
            }
            if ((u16) D_801E1E50 & 0x300) {
                if ((u16) D_801E1E50 & 0x8000) {
                    if (!(D_801C4978 & 0x8000) && (M2C_FIELD(arg0, s16 *, 0x7A) >= 0) && ((M2C_FIELD(arg0, s32 *, 0x48) - M2C_FIELD(arg0, s32 *, 4)) < 0x400) && (M2C_FIELD(arg0, s32 *, 0x5C) == 0)) {
                        M2C_FIELD(arg0, s16 *, 0x7A) = -0x20;
                    }
                    goto block_190;
                }
            } else {
block_190:
                if ((D_801E1E50 & 0x8000) && !(D_801C4978 & 0x8000) && (M2C_FIELD(arg0, s16 *, 0x86) < 0xE) && ((u8) M2C_FIELD(arg0, u8 *, 0x96) < 4U) && (M2C_FIELD(arg0, u8 *, 0xA3) == 0) && (D_801E1A12 == 0)) {
                    if (((M2C_FIELD(arg0, s16 *, 0x88)) != 8) && (M2C_FIELD(arg0, s16 *, 0x9E) < 0xC) && (((M2C_FIELD(arg0, s16 *, 0x88)) != 0xA) & ((M2C_FIELD(arg0, s16 *, 0x88)) != 0xD)) && ((M2C_FIELD(arg0, s16 *, 0x88)) != 0x11) && (M2C_FIELD(arg0, s16 *, 0x84) == 0)) {
                        M2C_FIELD(arg0, s16 *, 0x86) = 0x24;
                    }
                }
            }
            if (M2C_FIELD(arg0, s16 *, 0x86) == 0x14) {
                func_8001E4B4(arg0);
            }
            if (M2C_FIELD(arg0, u8 *, 0xA3) == 0xD) {
                M2C_FIELD(arg0, u8 *, 0xA3) = 0U;
            }
            if ((u16) D_801E1E50 & 0x400) {
                if ((u16) D_801E1E50 & 0x80) {
                    M2C_FIELD(arg0, s32 *, 0x28) -= 0x10;
                }
                if ((u16) D_801E1E50 & 0x20) {
                    M2C_FIELD(arg0, s32 *, 0x28) += 0x10;
                }
                M2C_FIELD(arg0, s32 *, 0x28) &= 0xFFF;
            } else if (((u16) D_801E1E50 & 0xF0) || (D_801ECDF4 == 8)) {
                if (D_801E0018 == 0) {
                    sp5E = 1;
                }
                func_8001F238(&sp20);
                var_s5 = (s32) (var_s5 * sp20) >> 0xE;
            }
            if (var_fp < 0) {
                temp_s2_2 = (s32) (0x400 - var_s5) >> 1;
                var_s2_3 = temp_s2_2 & ((s32) ~temp_s2_2 >> 0x1F);
                var_fp = -var_fp;
                if (var_s2_3 >= 0x201) {
                    var_s2_3 = 0x200;
                }
                if ((u16) D_801E1E50 & 0x80) {
                    M2C_FIELD(arg0, s32 *, 0x28) -= var_s2_3;
                }
                if ((u16) D_801E1E50 & 0x20) {
                    M2C_FIELD(arg0, s32 *, 0x28) += var_s2_3;
                }
                M2C_FIELD(arg0, s32 *, 0x28) &= 0xFFF;
            }
            var_s2_4 = 2;
            if (repair_nonzero(var_fp)) {
                var_s2_4 = var_fp;
            }
            temp_a0_6 = M2C_FIELD(arg0, s32 *, 0x28);
            temp_a1 = (M2C_FIELD(arg0, s32 *, 0x20) - temp_a0_6) & 0xFFF;
            if (temp_a1 >= 0x801) {
                temp_a1_2 = 0x1000 - temp_a1;
                if (temp_a1_2 >= 0x5DD) {
                    if (D_801ECDF4 != 8) {
                        M2C_FIELD(arg0, s32 *, 0x20) = temp_a0_6;
                    } else {
                        goto block_232;
                    }
                } else {
block_232:
                    var_v0_4 = temp_a1_2 >> var_s2_4;
                    if (sp4C < temp_a1_2) {
                        var_v0_4 = sp4C >> var_s2_4;
                    }
                    var_v1 = M2C_FIELD(arg0, s32 *, 0x20) + ((s32) (var_v0_4 + ((u32) var_v0_4 >> 0x1F)) >> 1);
                    goto block_241;
                }
            } else if ((temp_a1 >= 0x5DD) && (D_801ECDF4 != 8)) {
                M2C_FIELD(arg0, s32 *, 0x20) = temp_a0_6;
            } else {
                var_v0_5 = temp_a1 >> var_s2_4;
                if (sp4C < temp_a1) {
                    var_v0_5 = sp4C >> var_s2_4;
                }
                var_v1 = M2C_FIELD(arg0, s32 *, 0x20) - ((s32) (var_v0_5 + ((u32) var_v0_5 >> 0x1F)) >> 1);
block_241:
                M2C_FIELD(arg0, s32 *, 0x20) = var_v1;
            }
            temp_v1_12 = M2C_FIELD(arg0, s32 *, 0x20) & 0xFFF;
            M2C_FIELD(arg0, s32 *, 0x20) = temp_v1_12;
            temp_t0 = M2C_FIELD(arg0, s32 *, 0x2C);
            temp_a2 = (s32) ((u32)(&D_800881A0)[(0x1400 - temp_v1_12) & 0xFFF] << 0x10) >> 0x12;
            temp_a3_2 = M2C_FIELD(arg0, s32 *, 0x34);
            temp_a1_3 = (s32) ((u32)(&D_800881A0)[(0x1000 - temp_v1_12) & 0xFFF] << 0x10) >> 0x12;
            var_a0_2 = (temp_t0 * temp_a2) + (temp_a3_2 * temp_a1_3);
            if (var_a0_2 < 0) {
                var_a0_2 += 0xFFF;
            }
            var_v0_6 = (temp_a3_2 * temp_a2) - (temp_t0 * temp_a1_3);
            var_s2_5 = var_a0_2 >> 0xC;
            if (var_v0_6 < 0) {
                var_v0_6 += 0xFFF;
            }
            var_s3_2 = var_v0_6 >> 0xC;
            if (var_s2_5 < 0) {
                var_s2_6 = var_s2_5 + sp44;
                var_v0_7 = -(var_s2_6 < 1);
                goto block_250;
            }
            if (var_s2_5 > 0) {
                var_s2_6 = var_s2_5 - sp44;
                var_v0_7 = (s32) ~var_s2_6 >> 0x1F;
block_250:
                var_s2_5 = var_s2_6 & var_v0_7;
            }
            if (var_s3_2 < 0) {
                var_s3_3 = var_s3_2 + var_s6;
                var_v0_8 = -(var_s3_3 < 1);
                goto block_255;
            }
            if (var_s3_2 > 0) {
                var_s3_3 = var_s3_2 - var_s6;
                var_v0_8 = (s32) ~var_s3_3 >> 0x1F;
block_255:
                var_s3_2 = var_s3_3 & var_v0_8;
            }
            if ((s32) sp5E > 0) {
                var_v0_9 = sp5E;
                if (var_s3_2 < var_s5) {
                    var_s3_2 += sp3C + var_s6;
                    goto block_259;
                }
            } else {
block_259:
                var_v0_9 = sp5E;
            }
            var_v0_10 = var_s5 < var_s2_5;
            if ((s32) var_v0_9 < 0) {
                var_v0_10 = var_s5 < var_s2_5;
                if (-var_s5 < var_s3_2) {
                    var_s3_2 -= sp3C + var_s6;
                    var_v0_10 = var_s5 < var_s2_5;
                }
            }
            if (repair_nonzero(var_v0_10)) {
                var_s2_5 = var_s5;
            }
            temp_v1_13 = -var_s5;
            if (var_s2_5 < temp_v1_13) {
                var_s2_5 = temp_v1_13;
            }
            var_v1_2 = -sp34;
            if (sp34 < var_s3_2) {
                var_s3_2 = sp34;
                var_v1_2 = -sp34;
            }
            if (var_s3_2 < var_v1_2) {
                var_s3_2 = var_v1_2;
            }
            if (D_801ECDF4 == 8) {
                if ((var_s3_2 < 0) && ((u32) D_801D1A94 < 0x200U)) {
                    var_s3_2 = -0x480;
                }
                D_801D1A94 = (u32) var_s3_2;
            }
            temp_v1_14 = M2C_FIELD(arg0, s32 *, 0x20);
            M2C_FIELD(arg0, s32 *, 0x38) = var_s3_2;
            M2C_FIELD(arg0, s32 *, 0x3C) = var_s2_5;
            temp_a2_2 = (s32) ((u32)(&D_800881A0)[(temp_v1_14 + 0x400) & 0xFFF] << 0x10) >> 0x12;
            temp_a1_4 = (s32) ((u32)(&D_800881A0)[temp_v1_14] << 0x10) >> 0x12;
            var_v0_11 = (var_s2_5 * temp_a2_2) + (var_s3_2 * temp_a1_4);
            if (var_v0_11 < 0) {
                var_v0_11 += 0xFFF;
            }
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (var_v0_11 >> 0xC);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) ((s32) ((var_s3_2 * temp_a2_2) - (var_s2_5 * temp_a1_4)) / 4096);
        }
motion_join:
        ;
    }
    temp_a2_4 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_a2_4;
    temp_v0_15 = func_80035944(0, arg0 + 0x82, temp_a2_4);
    sp28 = temp_v0_15;
    if ((M2C_FIELD(arg0, s32 *, 0x2C) != 0) || (M2C_FIELD(arg0, s32 *, 0x30) != 0) || (((M2C_FIELD(arg0, s32 *, 0x34) != 0) | (temp_v0_15 != 0)) != 0)) {
        func_8000EF2C(0, 0x80, 0);
        temp_s2_3 = M2C_FIELD(arg0, s32 *, 0x2C);
        temp_s4 = M2C_FIELD(arg0, s32 *, 0x30);
        temp_s3 = M2C_FIELD(arg0, s32 *, 0x34);
        func_800336AC(arg0, arg0 + 0x2C, arg0 + 0x82, 0);
        M2C_FIELD(arg0, s32 *, 0x48) = func_80034D30(arg0);
        D_801DCFD0 = func_80035930();
        temp_v0_16 = func_800350BC(arg0, &sp28);
        if (((temp_v0_16 < M2C_FIELD(arg0, s32 *, 0x48)) & (temp_v0_16 != 0x80000000)) && (temp_v0_16 >= M2C_FIELD(arg0, s32 *, 4))) {
            M2C_FIELD(arg0, s32 *, 0x48) = temp_v0_16;
            M2C_FIELD(arg0, u16 *, 0x90) = M2C_FIELD(arg0, u16 *, 0x90) | 0x40;
        } else {
            M2C_FIELD(arg0, u16 *, 0x90) = M2C_FIELD(arg0, u16 *, 0x90) & 0xFFBF;
        }
        temp_v0_17 = func_80035944(0, arg0 + 0x82);
        sp28 = temp_v0_17;
        if ((temp_v0_17 != 0) && (D_801C5740 == 0)) {
            switch (temp_v0_17) {                   /* irregular */
            case 1:
                func_80027428(0, 0, &sp2C, 1);
                sp56 = 1;
                break;
            case 2:
                D_801C5740 = 1;
                if ((D_801E1E88 != 0) && (D_80092734 != 0) && (D_801E1A26 == 0) && (D_801E1A2F == 3)) {
                    D_801E1E8C = 1;
                }
                D_801E0420 = 0x2E;
                sp56 = 1;
                func_80019534(0x3A, 0);
                break;
            case 3:
                D_801C5740 = 1;
                if ((D_801E1E88 != 0) && (D_80092734 != 0) && (D_801E1A26 == 0) && (D_801E1A2F == temp_v0_17)) {
                    D_801E1E8C = 1;
                }
                D_801E0420 = 0x2E;
                func_80019534(0x3A, 0);
                break;
            case 4:
                if ((M2C_FIELD(arg0, s16 *, 0x7E) == 0) && (M2C_FIELD(arg0, s16 *, 0x92) == 0)) {
                    func_80027428(0, 0, &sp2C, 0);
                }
                break;
            }
            if (repair_nonzero(sp56)) {
                M2C_FIELD(arg0, s32 *, 0x2C) = temp_s2_3;
                M2C_FIELD(arg0, s32 *, 0x30) = temp_s4;
                M2C_FIELD(arg0, s32 *, 0x34) = temp_s3;
                M2C_FIELD(arg0, s16 *, 0x82) = 0;
                M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + temp_s2_3);
                M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + temp_s4);
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + temp_s3);
            }
        }
        if (M2C_FIELD(arg0, s16 *, 0x82) != 0) {
            D_801EA628 = 0;
        }
        func_8000EF2C(0, 0, 0x80);
        var_v0_15 = M2C_FIELD(arg0, s32 *, 0x30);
        if (var_v0_15 < 0) {
            var_v0_15 = -var_v0_15;
        }
        if (var_v0_15 < 2) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        }
    }
    func_800343A0(D_801E1998, D_801E19E0, D_801E19A0, 0x64);
    if (((D_800996B8 + 0x2000) < D_801E199C) && (D_801C5740 == 0)) {
        if (D_801EA628 <= 0) {
            D_801EA628 += 1;
            if ((u8) D_801E1A38 < 9U) {
                D_801E1A38 += 1;
            }
        }
        func_80027428(0, 0, &sp2C, 2);
    }
    func_80069EE0();
}


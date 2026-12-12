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
extern short D_801DEF7E;
extern int D_801DEF18;
extern short D_801DEF72;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8000C2A4();
void func_8001979C();
void func_8001983C();
void func_800198E4();
void func_80019920();
void func_80019954();
void func_80020FDC();
void func_80028DA0();
s32 func_800305E4();
s32 func_800005D8_raw_slot_07();
s32 func_80000954_raw_slot_07();
s32 func_8001902C();
s32 func_80019534();
s32 func_80019998();
s32 func_80020EF8();
s32 func_800306C4();
s32 func_80034D30();
s32 func_8005D4D4();
extern s32 D_80086C10;
extern s32 D_80086C20;
extern s32 D_80086C2C;
extern s32 D_8009BBE4;
extern s32 D_8009BBE8;
extern s32 D_8009BBEC;
extern s32 D_8009BBF4;
extern s16 D_8009BC04;
extern u8 *D_801BE0DC;
extern s8 D_801BE0ED;
extern s16 D_801C4A84;
extern s32 D_801C4A90;
extern s16 D_801C5740;
extern s32 D_801DDC50;
extern char D_801DEE8C[];
extern s32 D_801DEE90;
extern s32 D_801DEE94;
extern s32 D_801DEE98;
extern s32 D_801DEEB4;
extern s32 D_801DEEBC;
extern s8 D_801DEED4;
extern u16 D_801DEEE8;
extern s32 D_801DEEFC;
extern void *D_801DEF0C;
extern char D_801DEF10[];
extern s32 D_801DEF14;
extern s32 D_801DEF1C;
extern s32 D_801DEF24;
extern s32 D_801DEF38;
extern s32 D_801DEF3C;
extern s32 D_801DEF40;
extern s8 D_801DEF58;
extern u16 D_801DEF6C;
extern s16 D_801DEF70;
extern s32 D_801DEF80;
extern void *D_801DEF90[];
extern s32 D_801DF034;
extern s32 D_801DF038;
extern s32 D_801DF03C;
extern u16 D_801DF074;
extern s16 D_801DF078;
extern s32 D_801DF088;
extern s16 D_801DF0FE;
extern char D_801DF120[];
extern u16 D_801DF17C;
extern u16 D_801DF200;
extern s16 D_801E0420;
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801E19B8;
extern s32 D_801E19C0;
extern s32 D_801E19C8;
extern s16 D_801E1A18;
extern s16 D_801E1A1A;
extern s16 D_801E1A1C;
extern s16 D_801E1A20;
extern u16 D_801E1A28;
extern u8 D_801E1A2F;
extern u8 D_801E1A30;
extern u8 D_801E1A32;
extern u8 D_801E1A39;
extern s32 D_801E1E88;
extern s32 D_801E1E8C;
extern s32 func_80001D88_raw_slot_20;
extern s32 func_800024CC_raw_slot_20;

typedef struct { unsigned char pad_0[4]; int field_4; int field_8; int field_C; unsigned char pad_10[4]; int field_14; unsigned char pad_18[4]; int field_1C; int field_20; int field_24; unsigned char pad_28[32]; unsigned char field_48; unsigned char pad_49[55]; void * field_80; } __repair_record_D_801DEE8C;
typedef struct { unsigned char pad[128]; void * value; } __repair_field_80;
void func_80000C3C_raw_slot_07(void) {
    short *__base_D_801DEF7E;
    char *__base_D_801DF120;
    char *__base_D_801DEE8C;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_2;
    u16 *temp_s0;
    u8 *temp_v1;
    u8 *temp_v1_10;
    u8 *temp_v1_14;
    u8 *temp_v1_2;
    u8 *temp_v1_8;
    u8 *temp_v1_9;
    void *temp_a1;
    void *temp_a1_2;

    __base_D_801DEE8C = D_801DEE8C;
    __base_D_801DF120 = D_801DF120;
    if ((D_801E1E88 != 0) && (D_801C4A90 == 0) && ((u8) D_801E1A39 >= 0xAU) && (D_801C5740 == 0)) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        (*(u16 *)&D_801E0420) = 0x78;
    }
    if (D_801E1E88 != 0) {
        if ((D_801C4A90 == 1) && ((u32) (D_801E1A30 & 0xF) >= 2U) && (D_801C5740 == 0)) {
            D_801C5740 = 1;
            D_801E1E8C = D_801C4A90;
            (*(u16 *)&D_801E0420) = 0x78;
        }
        if ((D_801E1E88 != 0) && (D_801C4A90 == 2) && (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x158) & 0x1F) && (D_801C5740 == 0)) {
            D_801E1E8C = 1;
            D_801C5740 = 1;
            (*(u16 *)&D_801E0420) = 0x78;
        }
    }
    D_801DF200 = D_801DF17C;
    func_80019954();
    if ((D_801E1A30 & 0xF) == 3) {
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x134) != 0) {
            var_v0 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x134) - 1;
        } else {
            func_8001979C(0x5E, 0);
            temp_v1 = D_801BE0DC;
            D_801BE0DC = temp_v1 + 1;
            var_v0 = (*temp_v1 + 0x1C2) * 2;
        }
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x134) = var_v0;
    }
    if (((D_801E1A32 & 0xF) == 2) && (D_801DF0FE == 0x4E22)) {
        D_801DF0FE = 0x14;
    }
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0xBC) != 0x80000000) {
        func_80000954_raw_slot_07((s32 *)((s8 *)&func_800024CC_raw_slot_20 + 0xBC), 0x37, 1, 0x3F, 0x1F, 4);
    }
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0xD4) != 0x80000000) {
        func_80000954_raw_slot_07((s32 *)((s8 *)&func_800024CC_raw_slot_20 + 0xD4), 0x38, 2, 0x3F, 0x2F, 2);
    }
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0xEC) != 0x80000000) {
        func_80000954_raw_slot_07((s32 *)((s8 *)&func_800024CC_raw_slot_20 + 0xEC), 0x39, 4, 0x2F, 0x27, 1);
    }
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x104) != 0x80000000) {
        func_80000954_raw_slot_07((s32 *)((s8 *)&func_800024CC_raw_slot_20 + 0x104), 0x3A, 8, 0x3F, 0x1F, 3);
    }
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x11C) != 0x80000000) {
        func_80000954_raw_slot_07((s32 *)((s8 *)&func_800024CC_raw_slot_20 + 0x11C), 0x3A, 0x10, 0x3F, 0x1F, 0);
    }
    if ((M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x158) == 0x1F) && (D_801C5740 == 0)) {
        D_801C5740 = 1;
        (*(u16 *)&D_801E0420) = 0xF0;
        func_80019534(0x54, 0);
    }
    temp_a1 = (s32 *)((s8 *)&func_800024CC_raw_slot_20 + 0x114);
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x114) != 0x80000000) {
        temp_v1_3 = M2C_FIELD(temp_a1, s32 *, -4);
        temp_a0 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x114) + 0x20;
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x114) = temp_a0;
        temp_a2 = M2C_FIELD(temp_a1, s32 *, -0xC) + temp_a0;
        M2C_FIELD(temp_a1, s32 *, -0xC) = temp_a2;
        if (temp_v1_3 == -0x10F08) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x10C) -= 0x100;
        }
        if (temp_v1_3 < temp_a2) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x114) = (s32) ((s32) -temp_a0 / 2);
            M2C_FIELD(temp_a1, s32 *, -4) = -0x10F06;
            M2C_FIELD(temp_a1, s32 *, -0xC) = -0x10F06;
        }
    }
    temp_a1_2 = (s32 *)((s8 *)&func_800024CC_raw_slot_20 + 0x12C);
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x12C) != 0x80000000) {
        temp_a3 = M2C_FIELD(temp_a1_2, s32 *, -4);
        temp_a0_2 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x12C) + 0x20;
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x12C) = temp_a0_2;
        temp_a2_2 = M2C_FIELD(temp_a1_2, s32 *, -0xC) + temp_a0_2;
        M2C_FIELD(temp_a1_2, s32 *, -0xC) = temp_a2_2;
        if (temp_a3 == -0xE58C) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x124) += 0x200;
        }
        if (temp_a3 < temp_a2_2) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x12C) = (s32) ((s32) -temp_a0_2 / 2);
            M2C_FIELD(temp_a1_2, s32 *, -4) = -0xE58A;
            M2C_FIELD(temp_a1_2, s32 *, -0xC) = -0xE58A;
        }
    }
    if ((D_801C4A84 == 0) && (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x130) != 0)) {
        if (((M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x130) == 1) | (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x130) == 3)) != 0) {
            func_800306C4((s32 *)((s8 *)&func_80001D88_raw_slot_20 + 0x578), temp_a1_2);
            if ((M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) >= 0x3E9) && (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x130) == 1)) {
                D_801E1998 = 0xFFFB2292;
                D_801E199C = 0x80000000;
                D_801E199C = func_80034D30(&D_801E1998) - 0x100;
                D_801E19B8 = 0x486;
                D_801E19C0 = 0x486;
                D_801DEF24 = 0xD00;
                D_801E19A0 = 0xFFFC3F21;
                (*(u8 *)&D_801DEF58) = 0xE0;
                (*(s32 *)((char *)D_801DEE8C + 0x4)) = D_801DEEB4;
                D_801DEE98 = D_801DEEBC;
                D_801DEF80 = D_80086C10;
                D_801DEF14 = D_801DEF38;
                D_801DEF1C = D_801DEF40;
                func_80028DA0(D_801DEE90 + 0x80, 1, 2);
            }
        } else {
            func_800306C4((s32 *)((s8 *)&func_80001D88_raw_slot_20 + 0x58C), temp_a1_2);
        }
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x130) = 0;
    }
    if ((D_801DEEE8 & 0x1000) && (D_801E1E88 == 0) && (D_801E1A28 & 8)) {
        if (M2C_FIELD(D_801DEF0C, u8 *, 0x1B) != 0) {
            D_801DEEFC = D_80086C10;
            M2C_FIELD(D_801DEF0C, u8 *, 0x1B) = 0U;
            __base_D_801DEE8C = D_801DEE8C;
            func_80028DA0(__base_D_801DEE8C, 1, 2);
            (*(u8 *)&D_801DEED4) = 0xE0;
            func_8001902C(-0xD, (s32 *)((s8 *)__base_D_801DEE8C + 4));
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) = 0x960;
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) = 0x190;
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x130) = 1;
            func_80020EF8(((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_4, D_801DEE94 - 0x37D0, D_801DEE98, 0x900, 0x190, 2);
        } else {
            D_801DEEE8 &= 0xEFFF;
            if (!(D_801E1A28 & 4) && (func_800305E4() == 0)) {
                func_8001983C(0x5C, __base_D_801DEE8C);
                func_80019920((s32) __base_D_801DEE8C, &D_801DEE8C);
            }
        }
    }
    if (M2C_FIELD(((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_80, u8 *, 0x1B) == 0) {
        var_v1 = (0xF00 - ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_14) & 0xFFF;
        if (var_v1 >= 0x800) {
            var_v1 -= 0x1000;
        }
        ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_14 += ((s32) ((var_v1 >> 4) + ((u32) var_v1 >> 0x1F)) >> 1);
        ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_1C = 0;
        ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_20 = 0;
        ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_24 = 0;
    }
    if (M2C_FIELD(D_801DEF90[0], s16 *, 0x14) == 0) {
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0xB4) != 0) {
            var_v0_2 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0xB4) - 1;
        } else {
            func_800198E4(0x5D);
            temp_v1_2 = D_801BE0DC;
            D_801BE0DC = temp_v1_2 + 1;
            var_v0_2 = (*temp_v1_2 + 0xC8) * 2;
        }
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0xB4) = var_v0_2;
    }
    if (D_801DEF6C & 0x1000) {
        D_801DEF6C &= 0xEFFF;
        if (!(D_801E1A28 & 4) && (func_800305E4() == 0)) {
            temp_s0 = &D_801DEF6C - 0x5C;
            func_8001983C(0x5B, temp_s0);
            func_80019920((s32) temp_s0, &D_801DEF6C);
        }
    }
    temp_v1_3 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) - 1;
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) > 0) {
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) = temp_v1_3;
        if (temp_v1_3 >= 0x259) {
            if (temp_v1_3 < 0x334) {
                s32 var_v0_3 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) + 0x14;
                if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) < 0x708) {
                    goto block_90;
                }
            } else if (temp_v1_3 < 0x370) {
                s32 var_v0_3 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) - 0xA;
                if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) >= 0x3E9) {
                    goto block_90;
                }
            } else if (temp_v1_3 < 0x376) {
                s32 var_v0_3 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) - 1;
                if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) >= 0x4B1) {
                    goto block_90;
                }
            } else if (temp_v1_3 < 0x5C8) {
                s32 var_v0_3 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) + 0xC;
                if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) < 0x640) {
block_90:
                    M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) = var_v0_3;
                }
            }
            if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) != 0) {
                D_8009BBE4 = ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_4;
                D_8009BBE8 = ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_8 - ((M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) * 5) + 0x3000);
                D_8009BBEC = ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_C;
                func_80020FDC(0x900, (s16) M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140));
                D_8009BBF4 = D_8009BBE8;
            }
        } else if (temp_v1_3 == 0x258) {
            (*(u16 *)&D_8009BC04) = 4;
        }
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) == 0x938) {
            func_8001983C(0x7D, D_801DEF10);
            D_801DDC50 = 1;
        }
        if ((M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) == 0x937) && (func_800305E4() != 0)) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) = 0x938;
        }
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) == 0x90E) {
            func_8001983C(0x7A, __base_D_801DEE8C);
        }
        temp_v1_4 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150);
        if (temp_v1_4 == 0x90D) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x140) += 1;
            if (func_800305E4() != 0) {
                M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) = 0x90E;
            } else {
                M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) = 0x640;
            }
        }
        if (temp_v1_4 == 0x618) {
            func_8001983C(0x79, __base_D_801DEE8C);
        }
        temp_v1_5 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150);
        if (temp_v1_5 == 0x5C8) {
            func_80028DA0(__base_D_801DEE8C, 4, 7);
            ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_48 = 0xC0;
        }
        if (temp_v1_5 == 0x578) {
            func_80028DA0(__base_D_801DEE8C, 5, 8);
        }
        temp_v1_6 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150);
        if (temp_v1_6 == 0x562) {
            func_80028DA0(__base_D_801DEE8C, 2, 2);
        }
        if (temp_v1_6 == 0x348) {
            ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_48 = 0xE0;
            func_80028DA0(__base_D_801DEE8C, 3, 6);
        }
        temp_v1_7 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150);
        if (temp_v1_7 == 0x2DA) {
            ((__repair_record_D_801DEE8C*)__base_D_801DEE8C)->field_48 = 0xC0;
            func_80028DA0(__base_D_801DEE8C, 1, 2);
        }
        if (temp_v1_7 == 0x550) {
            func_80028DA0(D_801DEF10, 0, 2);
            (*(u16 *)&D_801DEF70) = 0;
            D_801DEF40 = 0xFFFBB8A9;
            D_801DEF38 = 0xFFFB10BA;
            D_801DEF3C = 0xFFFE8000;
            D_801DEF80 = D_80086C20 + 0x2E;
            D_801DEF6C |= 4;
            M2C_FIELD(D_801DEF90[0], s16 *, 0x14) = 0;
            M2C_FIELD(D_801DEF90[0], u16 *, 0x16) = 0xA0;
            M2C_FIELD(D_801DEF90[0], u8 *, 0x1B) = 0x20U;
            func_800005D8_raw_slot_07(0xFFFBB8A9,  0xFFFE8000);
        }
        if (M2C_FIELD(D_801DEF90[0], u8 *, 0x1B) == 0x20) {
            temp_v0 = (s32) (D_801DEF14 - D_801DEF38) >> 5;
            temp_v0_2 = (s32) (D_801DEF1C - D_801DEF40) >> 5;
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) = 0x4B0;
            if (((temp_v0 * temp_v0) + (temp_v0_2 * temp_v0_2)) < 0x640) {
                D_801DEF6C &= 0xFFFB;
                M2C_FIELD(D_801DEF90[0], u16 *, 0x16) = 0x19;
                M2C_FIELD(D_801DEF90[0], u8 *, 0x1B) = 0U;
            }
        }
        __base_D_801DEF7E = &D_801DEF7E;
        if (((*__base_D_801DEF7E) == 0) && (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) >= 0x373) && (func_800305E4() != 0)) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) = 0x374;
        }
        if ((M2C_FIELD(((__repair_field_80 *)D_801DEF10)->value, u8 *, 0x1B) == 0) && (D_801DEF18 > 0xFFFF30F8)) {
            if ((*__base_D_801DEF7E) != 0) {
                func_8001983C(0x7B, __base_D_801DEE8C);
            }
            D_801DEF72 = 0xC8;
            (*__base_D_801DEF7E) = 0;
        }
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) == 0x334) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x11C) = 0xFFFB10BA;
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x12C) = -0x680;
            func_8001983C(0x7C, __base_D_801DEE8C);
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x130) = 2;
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0xB4) = 0x320;
            D_801DDC50 = 0;
        }
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) < 0x14) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x150) = 0x14;
        }
    }
    if (D_801DF074 & 0x4000) {
        var_v0_4 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x164) - 1;
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x164) == 0) {
            if (func_800305E4() == 0) {
                func_8001983C(0x59, &D_801DF074 - 0x5C);
                temp_v1_8 = D_801BE0DC;
                D_801BE0DC = temp_v1_8 + 1;
                var_v0_4 = (*temp_v1_8 + 0x12C) * 2;
                goto block_141;
            }
        } else {
block_141:
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x164) = var_v0_4;
        }
    }
    if (D_801DF074 & 0x1000) {
        D_801DF074 &= 0xEFFF;
        D_801DF034 = 0;
        D_801DF038 = 0;
        if ((D_801E1A1A == 0) && (D_801E19C8 > 0)) {
            D_801DF03C = 0;
            D_801E19C8 = -0x800;
            (*(u16 *)&D_801E1A18) = 5;
            (*(u16 *)&D_801DF078) = 0;
            (*(u16 *)&D_801E1A1C) = 0;
            (*(u16 *)&D_801E1A20) = 3;
            D_801DF088 = D_80086C2C + 0x16;
            func_8001902C(0xF, NULL);
            temp_v1_9 = D_801BE0DC;
            D_801BE0DC = temp_v1_9 + 1;
            if (*temp_v1_9 & 1) {
                func_8001983C(0x5A, &D_801DF074 - 0x5C);
            }
        }
    }
    if (D_801DF17C & 0x4000) {
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x168) == 0) {
            if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x138) == 0) {
                temp_v1_10 = D_801BE0DC;
                D_801BE0DC = temp_v1_10 + 1;
                var_v0_5 = (*temp_v1_10 + 0x190) * 2;
                goto block_162;
            }
            if (func_800305E4(&D_801DF120) == 0) {
                temp_v1_11 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x138);
                if (temp_v1_11 == 0x320) {
                    __base_D_801DF120 = D_801DF120;
                    func_8001983C(0x56, (s32 *)((s8 *)__base_D_801DF120 + 0x84));
                }
                if (temp_v1_11 == 0x294) {
                    func_8001983C(0x55, __base_D_801DF120);
                }
                temp_v1_12 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x138);
                if (temp_v1_12 == 0x21C) {
                    func_8001983C(0x57, (s32 *)((s8 *)__base_D_801DF120 + 0x84));
                }
                if (temp_v1_12 == 0x190) {
                    func_8001983C(0x58, (s32 *)((s8 *)__base_D_801DF120 + 0x84));
                }
                var_v0_5 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x138) - 1;
block_162:
                M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x138) = var_v0_5;
            }
        }
        var_v1_2 = ((func_8000C2A4() - M2C_FIELD(__base_D_801DF120, s32 *, 0x14)) + 0x800) & 0xFFF;
        if (var_v1_2 >= 0x800) {
            var_v1_2 -= 0x1000;
        }
        temp_v0_3 = M2C_FIELD(__base_D_801DF120, s32 *, 0x14) + ((s32) ((var_v1_2 >> 4) + ((u32) var_v1_2 >> 0x1F)) >> 1);
        M2C_FIELD(__base_D_801DF120, s32 *, 0x14) = temp_v0_3;
        if (temp_v0_3 >= 0x901) {
            M2C_FIELD(__base_D_801DF120, s32 *, 0x14) = 0x900;
        }
        if (M2C_FIELD(__base_D_801DF120, s32 *, 0x14) < 0x400) {
            M2C_FIELD(__base_D_801DF120, s32 *, 0x14) = 0x400;
        }
        M2C_FIELD(__base_D_801DF120, s32 *, 0x1C) = 0;
        M2C_FIELD(__base_D_801DF120, s32 *, 0x20) = 0;
        M2C_FIELD(__base_D_801DF120, s32 *, 0x24) = 0;
        M2C_FIELD(__base_D_801DF120, s32 *, 4) = (s32) M2C_FIELD(__base_D_801DF120, s32 *, 0x28);
        M2C_FIELD(__base_D_801DF120, s32 *, 0xC) = (s32) M2C_FIELD(__base_D_801DF120, s32 *, 0x30);
    }
    if ((M2C_FIELD(__base_D_801DF120, s16 *, 0x6C) != 0) && (M2C_FIELD(((__repair_field_80 *)__base_D_801DF120)->value, u8 *, 0x1B) != 0) && (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x104) != 0x80000000) && (D_801E1E88 == 0) && (D_801E1A28 & 8)) {
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x15C) = 0x324;
        M2C_FIELD(((__repair_field_80 *)__base_D_801DF120)->value, u8 *, 0x1B) = 0U;
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x168) = 0x320;
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 **, 0x148) = __base_D_801DF120;
    }
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x168) > 0) {
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x13C) != 0) {
            temp_v0_4 = func_80019998((s32 *)((s8 *)&func_800024CC_raw_slot_20 + 0x70));
            if (temp_v0_4 != 0) {
                M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x168) = temp_v0_4;
                M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x13C) = 0;
            }
        }
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x168) == 0xC8) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x168) = 0xCA;
        }
        temp_v0_5 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x168) - 1;
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x168) = temp_v0_5;
        if (temp_v0_5 == 0x31F) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x144) = 0x3E8;
            func_80020EF8(M2C_FIELD(M2C_FIELD(&func_800024CC_raw_slot_20, s32 **, 0x148), s32 *, 4), M2C_FIELD(M2C_FIELD(&func_800024CC_raw_slot_20, s32 **, 0x148), s32 *, 8) - 0x4710, M2C_FIELD(M2C_FIELD(&func_800024CC_raw_slot_20, s32 **, 0x148), s32 *, 0xC), (0x600 - M2C_FIELD(M2C_FIELD(&func_800024CC_raw_slot_20, s32 **, 0x148), s32 *, 0x14)) & 0xFFF, 0x3E8, 2);
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x130) = 3;
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x13C) = 1;
            D_801DDC50 = 0;
        }
        D_8009BBE4 = M2C_FIELD(M2C_FIELD(&func_800024CC_raw_slot_20, s32 **, 0x148), s32 *, 4);
        D_8009BBE8 = M2C_FIELD(M2C_FIELD(&func_800024CC_raw_slot_20, s32 **, 0x148), s32 *, 8) - ((M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x144) * 0xA) + 0x2000);
        D_8009BBEC = M2C_FIELD(M2C_FIELD(&func_800024CC_raw_slot_20, s32 **, 0x148), s32 *, 0xC);
        func_80020FDC((0x600 - M2C_FIELD(M2C_FIELD(&func_800024CC_raw_slot_20, s32 **, 0x148), s32 *, 0x14)) & 0xFFF, (s16) M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x144));
        D_8009BBF4 = D_8009BBE8;
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x168) == 0) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x130) = 2;
            (*(u16 *)&D_8009BC04) = 4;
        }
    }
    temp_v1_13 = M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x15C) - 1;
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x15C) > 0) {
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x15C) = temp_v1_13;
        if (temp_v1_13 == 0x11C) {
            func_80028DA0(__base_D_801DF120, 1, 0xA);
        }
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x15C) == 0x9C) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x114) = -0x180;
        }
        if ((M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x15C) < 0x11C) && (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x144) < 0x5DC)) {
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x144) += 0xC;
        }
        if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x15C) == 0) {
            func_80028DA0(__base_D_801DF120, 0, 1);
        }
    }
    if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x154) == 0) {
        if ((D_801DF17C & 0x4001) == 0x4001) {
            if (func_800305E4() != 0) {
                M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x14C) = (s32) ((M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x14C) + 1) & 1);
            } else {
                M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x14C) = 0;
            }
            temp_v1_14 = D_801BE0DC;
            D_801BE0DC = temp_v1_14 + 1;
            M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x154) = (s32) (((*temp_v1_14 & 7) + 3) * 2);
            func_8005D4D4(0x1B, 3, M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x14C));
        }
    } else {
        M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x154) -= 1;
    }
    if (D_801E1A2F == 3) {
        (*(u8 *)&D_801BE0ED) = 1;
    }
}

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

M2C_UNK func_800004C0_raw_slot_21();                /* extern */
s32 func_80008FF4(s32);                             /* extern */
s32 func_8000C2A4();                  /* extern */
M2C_UNK func_800161A8(s32 *, s32 *);                /* extern */
M2C_UNK func_80018FE0(M2C_UNK *);                   /* extern */
M2C_UNK func_8001902C(M2C_UNK, s32 *);              /* extern */
M2C_UNK func_8001983C(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_80019B40(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_8001A0A8(M2C_UNK *);                   /* extern */
M2C_UNK func_80020EF8(s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80020FDC(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_80027428(s32, s32, s32 *, M2C_UNK);    /* extern */
M2C_UNK func_80028DA0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8002B62C(M2C_UNK *);                   /* extern */
M2C_UNK func_8002D2F0(); /* extern */
M2C_UNK func_800345DC(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_800481E4(s32, s32, M2C_UNK, s32);      /* extern */
M2C_UNK func_800482D0(s32, s32, s32, s32);          /* extern */
extern u16 D_800881A0[];
extern s32 D_80092734;
extern M2C_UNK D_8009BB20;
extern s32 D_8009BBE4;
extern s32 D_8009BBE8;
extern s32 D_8009BBEC;
extern s32 D_8009BBF4;
extern u8 D_801BE0D3;
extern u8 *D_801BE0DC;
extern u8 D_801C4980[];
extern s32 D_801C4A90;
extern s16 D_801C5740;
extern M2C_UNK D_801DDE90;
extern s32 D_801DDE94;
extern s32 D_801DDE98;
extern s32 D_801DDE9C[];
extern s32 D_801DDEA4;
extern s16 D_801DDEFE;
extern s16 D_801E0420;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801E19C4;
extern s32 D_801E19C8;
extern s32 D_801E19CC;
extern s32 D_801E19E0;
extern s16 D_801E1A12;
extern s16 D_801E1A18;
extern s16 D_801E1A1A;
extern s16 D_801E1A1C;
extern s16 D_801E1A20;
extern s16 D_801E1A26;
extern u8 D_801E1A2F;
extern u8 D_801E1A39;
extern u8 D_801E1A3A;
extern s32 D_801E1E88;
extern s32 D_801E1E8C;
extern M2C_UNK D_801EA260;

typedef struct {
    char pad0[0x2CC];
    s32 m2CC;
    s32 m2D0;
    char pad2D4[0x28];
    s32 m2FC;
    char pad300[0x1C];
    s32 m31C;
    char pad320[0x1C];
    s32 m33C;
    s32 m340;
    s32 m344;
    s32 m348;
    s32 m34C;
    s32 m350;
    s32 m354;
    s32 m358;
    s32 m35C;
    s32 m360;
    s32 m364;
} Rec_func_800006D8_raw_slot_14_func_80001674_raw_slot_20;
extern Rec_func_800006D8_raw_slot_14_func_80001674_raw_slot_20 func_80001674_raw_slot_20;
typedef struct {
    u8 m0;
} Rec_func_800006D8_raw_slot_14_temp_v1;
typedef struct {
    char pad0[0x804];
    u16 m804;
} Rec_func_800006D8_raw_slot_14_D_800889A0;
extern Rec_func_800006D8_raw_slot_14_D_800889A0 D_800889A0;
typedef struct {
    u8 m0;
} Rec_func_800006D8_raw_slot_14_temp_v1_2;
typedef struct {
    char pad0[0x350];
    s32 m350;
    char pad354[0x4];
    s32 m358;
} Rec_func_800006D8_raw_slot_14_temp_s0;
typedef struct {
    u8 m0;
} Rec_func_800006D8_raw_slot_14_temp_v1_3;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_800006D8_raw_slot_14_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x86];
    s16 m92;
} Rec_func_800006D8_raw_slot_14_D_801E1998;
extern Rec_func_800006D8_raw_slot_14_D_801E1998 D_801E1998;
typedef struct {
    char pad0[0x24];
    s32 m24;
} Rec_func_800006D8_raw_slot_14_temp_s3_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800006D8_raw_slot_14_temp_a0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800006D8_raw_slot_14_temp_a1_5;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x4];
    s32 m14;
    char pad18[0x10];
    s32 m28;
    char pad2C[0x8];
    s32 m34;
    char pad38[0xC];
    s32 m44;
    u8 m48;
    u8 m49;
    char pad4A[0x12];
    u16 m5C;
    char pad5E[0x4];
    u16 m62;
    char pad64[0xA];
    s16 m6E;
    char pad70[0xA];
    u16 m7A;
} Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90;

void func_800006D8_raw_slot_14(void) {
    M2C_UNK *hoist_D_801DDE90;
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 sp20[3];
    s32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp64;
    s32 *temp_a2_3;
    s32 *temp_s3_2;
    s32 *var_s0_2;
    s32 *var_s6;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a2_2;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 temp_s3_3;
    s32 temp_s3_4;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 temp_s4_3;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s5_3;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a1;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    u16 **temp_a1_3;
    u16 *temp_a1_4;
    u16 *temp_v1_11;
    u16 *var_s1_3;
    u32 temp_v1_5;
    u8 *temp_a2;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 temp_a1;
    u8 temp_a1_2;
    void *temp_a0_2;
    void *temp_a1_5;

    if ((D_801E1E88 != 0) && (D_801C4A90 == 1) && ((u8) D_801E1A39 >= 0x14U) && (D_801C5740 == 0)) {
        D_801C5740 = 1;
        D_801E1E8C = D_801C4A90;
        (*(u16 *)&D_801E0420) = 0x78;
    }
    if ((D_801E1E88 != 0) && (D_801C4A90 == 2) && (D_801E1A3A == 0xF)) {
        if (D_801C5740 == 0) {
            D_801E1E8C = 1;
            D_801C5740 = 1;
            (*(u16 *)&D_801E0420) = 0x78;
            goto block_10;
        }
    } else {
block_10:
        if (D_801C5740 == 0) {
            func_80019B40((s8 *)&func_80001674_raw_slot_20 + 0x2C0, 0, 4);
        }
    }
    var_v0 = func_80001674_raw_slot_20.m2D0 - 1;
    if (func_80001674_raw_slot_20.m2D0 == 0) {
        if (D_801C5740 == 0) {
            func_8001902C(0x68, &D_801DDE94);
            temp_v1 = D_801BE0DC;
            D_801BE0DC = temp_v1 + 1;
            var_v0 = ((((Rec_func_800006D8_raw_slot_14_temp_v1 *) temp_v1)->m0) & 0xFE) + 0x3C;
        } else {
            var_v0 = func_80001674_raw_slot_20.m2D0 - 1;
        }
    }
    func_80001674_raw_slot_20.m2D0 = var_v0;
    if ((func_80001674_raw_slot_20.m2FC != D_801DDEFE) && (D_801DDEFE >= 0x15)) {
        hoist_D_801DDE90 = &D_801DDE90;
        func_8001983C(0x5D, hoist_D_801DDE90);
        func_80028DA0(hoist_D_801DDE90, 2, 0x12);
        if (((func_80001674_raw_slot_20.m33C == -0x291E0) | (func_80001674_raw_slot_20.m33C == 0x26E20)) != 0) {
            temp_v0 = func_80001674_raw_slot_20.m354 + 1;
            func_80001674_raw_slot_20.m354 = temp_v0;
            if (temp_v0 == 8) {
                func_80020EF8(D_801DDE94, D_801DDE98 - 0x3000, D_801DDE9C[0], (((s32) (D_800881A0[func_80001674_raw_slot_20.m35C] << 0x10) >> 0x16) - (D_801DDEA4 - 0x800)) & 0xFFF, 0x3E8, 2);
                func_80001674_raw_slot_20.m364 = 0x12C;
                if (D_801DDEFE == (func_80001674_raw_slot_20.m2FC - 4)) {
                    D_801E1A26 = 0;
                    func_80018FE0(&D_801EA260);
                    func_8001A0A8(&D_8009BB20);
                }
                D_801DDEFE = 0x14;
                D_801C5740 = 1;
                if ((D_801E1E88 != 0) && (D_80092734 != 0) && (D_801E1A26 == 0) && (D_801E1A2F == 3)) {
                    D_801E1E8C = 1;
                }
                (*(u16 *)&D_801E0420) = 0x12C;
            } else {
                if ((u8) D_801E1A39 >= 0x28U) { func_80001674_raw_slot_20.m340 = 0x32 - D_801E1A39; } else { func_80001674_raw_slot_20.m340 = 0xA; }
            }
        }
        (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m6E) = (s16) func_80001674_raw_slot_20.m2FC;
    }
    if ((u32) ((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m7A) - 3) < 2U) {
        func_80028DA0(hoist_D_801DDE90, 0, 2);
    }
    if (func_80001674_raw_slot_20.m340 > 0) {
        temp_a3 = func_80001674_raw_slot_20.m340 - 1;
        if (D_801BE0D3 != 0) {
            func_80001674_raw_slot_20.m340 = temp_a3;
            if (temp_a3 == 5) {
                var_a3 = (s32) (D_800889A0.m804 << 0x10) >> 0x15;
            
            func_8002D2F0((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m4), (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m8), (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->mC), var_a3);} else {
                var_a3 = (s32) (*((s32 *)((s8 *)D_800881A0 + (temp_a3 * 0x334))) << 0x10) >> 0x15;
            
            func_8002D2F0((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m4), (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m8), (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->mC), var_a3);}
            func_8001902C(-0xE, &D_801DDE90 + 4);
        }
    }
    if ((u8) D_801E1A39 >= 0x33U) {
        D_801E1A39 = 0x32;
    }
    if (func_80001674_raw_slot_20.m350 > 0) {
        func_80001674_raw_slot_20.m350 = (s32) (func_80001674_raw_slot_20.m350 - 1);
    }
    if ((func_80001674_raw_slot_20.m350 == 0) && ((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m44) == 0)) {
        func_80028DA0(hoist_D_801DDE90, 1, 0x13);
        if (D_801E1A2F == 3) {
            temp_v1_2 = D_801BE0DC;
            D_801BE0DC = temp_v1_2 + 1;
            func_80001674_raw_slot_20.m350 = (s32) ((((((Rec_func_800006D8_raw_slot_14_temp_v1_2 *) temp_v1_2)->m0) & 7) + 0x32) * 2);
            if (func_80001674_raw_slot_20.m358 == 0x6B) { func_80001674_raw_slot_20.m358 = 0x69; } else { func_80001674_raw_slot_20.m358 = 0x6B; }
        } else {
            temp_v1_3 = D_801BE0DC;
            D_801BE0DC = temp_v1_3 + 1;
            do { temp_s0 = (s32) &func_80001674_raw_slot_20; } while (0);
            (((Rec_func_800006D8_raw_slot_14_temp_s0 *) temp_s0)->m358) = 0x6B;
            (((Rec_func_800006D8_raw_slot_14_temp_s0 *) temp_s0)->m350) = (s32) ((((((Rec_func_800006D8_raw_slot_14_temp_v1_3 *) temp_v1_3)->m0) & 0x1F) + 0x78) * 2);
        }
    }
    if (((s16) (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m7A) == 2) && ((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m5C) & 0x4000)) {
        temp_s7 = (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m8);
        temp_a2 = D_801BE0DC;
        temp_s4 = temp_s7 - 0x5000;
        D_801BE0DC = temp_a2 + 1;
        temp_s1 = (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m4) + D_800881A0[(((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m14) + 0x400) & 0xFFF)];
        temp_a1 = (((Rec_func_800006D8_raw_slot_14_temp_a2 *) temp_a2)->m0);
        temp_s3 = (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->mC) + D_800881A0[(((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m14) + 0x800) & 0xFFF)];
        var_v1 = temp_a1 - 0x80;
        if (var_v1 < 0) {
            var_v1 = temp_a1 - 0x79;
        }
        D_801BE0DC = temp_a2 + 2;
        temp_a1_2 = (((Rec_func_800006D8_raw_slot_14_temp_a2 *) temp_a2)->m1);
        temp_s2 = ((s32) (temp_s1 - D_801E1998.m0) >> 8) + (var_v1 >> 3);
        var_s0 = temp_a1_2 - 0x80;
        if (var_s0 < 0) {
            var_s0 = temp_a1_2 - 0x79;
        }
        temp_s0 = ((s32) (temp_s3 - D_801E19A0) >> 8) + (var_s0 >> 3);
        temp_s2_2 = (func_8000C2A4(temp_s2, temp_s0, temp_a2) - 0x800) & 0xFFF;
        var_v1_2 = (func_80008FF4((temp_s2 * temp_s2) + (temp_s0 * temp_s0)) << 0xC) / 3072;
        if (var_v1_2 <= 0) {
            var_v1_2 = 0;
        } else {
            var_v1_2 = ((s32) ((D_801E199C - (temp_s7 - 0x3000)) * 0x10) / var_v1_2) - (var_v1_2 * 4);
        }
        if (var_v1_2 >= 0xC01) {
            var_v1_2 = 0xC00;
        }
        func_8002D2F0(temp_s1, temp_s4, temp_s3, ((s32) (D_800881A0[temp_s2_2] << 0x10) >> 0x14) * 3, var_v1_2, ((s32) (D_800881A0[((temp_s2_2 + 0x400) & 0xFFF)] << 0x10) >> 0x14) * 3, 0x80, func_80001674_raw_slot_20.m358);
        func_8001902C(0x19, &D_801DDE90 + 4);
    }
    if ((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m6E) >= 0x15) {
        var_s1 = 0xFFFD6E20;
        if (func_80001674_raw_slot_20.m354 & 1) {
            var_s1 = 0x26E20;
        }
        if (func_80001674_raw_slot_20.m33C < var_s1) {
            func_80001674_raw_slot_20.m33C = (s32) (func_80001674_raw_slot_20.m33C + 0x500);
        }
        if (var_s1 < func_80001674_raw_slot_20.m33C) {
            func_80001674_raw_slot_20.m33C = (s32) (func_80001674_raw_slot_20.m33C - 0x500);
        }
        (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m28) = (s32) func_80001674_raw_slot_20.m33C;
        (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m34) = (s32) func_80001674_raw_slot_20.m33C;
    }
    var_s2 = ((func_8000C2A4((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m4) - D_801E1998.m0, (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->mC) - D_801E19A0) - (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m14)) + 0x800) & 0xFFF;
    if (var_s2 >= 0x800) {
        var_s2 -= 0x1000;
    }
    temp_s1 = func_80001674_raw_slot_20.m364;
    (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m14) = (s32) (((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m14) + ((s32) ((var_s2 >> 5) + ((u32) var_s2 >> 0x1F)) >> 1)) & 0xFFF);
    if (temp_s1 > 0) {
        D_8009BBE4 = (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m4);
        D_8009BBE8 = (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m8) - 0x3000;
        D_8009BBEC = (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->mC);
        func_80001674_raw_slot_20.m364 = (s32) (temp_s1 - 1);
        func_80020FDC((((s32) (D_800881A0[func_80001674_raw_slot_20.m35C] << 0x10) >> 0x16) - ((((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m14) - 0x800)) & 0xFFF, 0x3E8, temp_s1);
        D_8009BBF4 = D_8009BBE8;
        func_80001674_raw_slot_20.m35C = (s32) ((func_80001674_raw_slot_20.m35C + 0x10) & 0xFFF);
        if (func_80001674_raw_slot_20.m364 == 0x118) {
            func_80028DA0(hoist_D_801DDE90, 2, 0x12);
            (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m48) = 0xF0;
            (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m49) = 0xF0;
        }
        temp_v1_4 = func_80001674_raw_slot_20.m364;
        if (temp_v1_4 == 0xC8) {
            func_8001983C(0x5D, hoist_D_801DDE90);
        }
        if (temp_v1_4 == 0x8C) {
            func_8002B62C(hoist_D_801DDE90);
            (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m62) = 0x4E20;
            (((Rec_func_800006D8_raw_slot_14_hoist_D_801DDE90 *) hoist_D_801DDE90)->m6E) = 0;
        }
    }
    func_800482D0(9, (s32) func_80001674_raw_slot_20.m344 >> 5, (s32) func_80001674_raw_slot_20.m348 >> 5, (s32) func_80001674_raw_slot_20.m34C >> 5);
    temp_s5_2 = (s32) (D_801E1998.m0 - func_80001674_raw_slot_20.m344) >> 5;
    temp_v0_2 = (s32) (D_801E199C - func_80001674_raw_slot_20.m348) >> 5;
    temp_s0_2 = (s32) (D_801E19A0 - func_80001674_raw_slot_20.m34C) >> 5;
    if ((((temp_s5_2 * temp_s5_2) + (temp_v0_2 * temp_v0_2) + (temp_s0_2 * temp_s0_2)) <= 0x15F8F) && (func_80001674_raw_slot_20.m31C == 0)) {
        func_80001674_raw_slot_20.m31C = 0x1E;
        func_8001902C(0xF, &D_801E1998);
        if (D_801E199C < (func_80001674_raw_slot_20.m348 + 0x800)) {
            D_801E19C8 = -0x700;
            (*(u16 *)&D_801E1A18) = 5;
            (*(u16 *)&D_801E1A12) = 0;
            (*(u16 *)&D_801E1A1A) = 0;
            (*(u16 *)&D_801E1A1C) = 0;
            (*(u16 *)&D_801E1A20) = 3;
        } else {
            sp20[1] = 0;
            sp20[0] = D_801E19C4;
            sp20[2] = D_801E19CC;
            func_800161A8(sp20, sp20);
            D_801E19C8 = -0x380;
            (*(u16 *)&D_801E1A18) = 5;
            (*(u16 *)&D_801E1A20) = 3;
            (*(u16 *)&D_801E1A12) = 0;
            (*(u16 *)&D_801E1A1A) = 0;
            (*(u16 *)&D_801E1A1C) = 0;
            D_801E19CC = (s32) -sp20[2] >> 1;
            D_801E19C4 = (s32) -sp20[0] >> 1;
            var_v0_4 = func_80001674_raw_slot_20.m344 - *(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x2B0 + (func_80001674_raw_slot_20.m2CC * 4));
            if (var_v0_4 < 0) {
                var_v0_4 = -var_v0_4;
            }
            if ((var_v0_4 < 0x1000) && ((D_801E19E0 - D_801E199C) < 0x400)) {
                if (func_80001674_raw_slot_20.m344 < D_801E1998.m0) {
                    s32 var_v0_5 = func_80001674_raw_slot_20.m2CC + 1;
                    if (func_80001674_raw_slot_20.m2CC < 3) {
                        goto block_93;
                    }
                } else {
                    s32 var_v0_5 = func_80001674_raw_slot_20.m2CC - 1;
                    if (func_80001674_raw_slot_20.m2CC > 0) {
block_93:
                        func_80001674_raw_slot_20.m2CC = var_v0_5;
                    }
                }
            }
        }
    }
    var_s1_2 = (s32) (func_80001674_raw_slot_20.m344 - *(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x2B0 + (func_80001674_raw_slot_20.m2CC * 4))) >> 3;
    if (var_s1_2 >= 0x801) {
        var_s1_2 = 0x800;
    }
    if (var_s1_2 < -0x800) {
        var_s1_2 = -0x800;
    }
    temp_v1_5 = (u32) var_s1_2 >> 0x1F;
    func_80001674_raw_slot_20.m344 = (s32) (func_80001674_raw_slot_20.m344 - ((s32) (var_s1_2 + temp_v1_5) >> 1));
    func_80001674_raw_slot_20.m360 = (s32) ((func_80001674_raw_slot_20.m360 - ((s32) ((var_s1_2 >> 4) + temp_v1_5) >> 1)) & 0xFFF);
    if (func_80001674_raw_slot_20.m31C > 0) {
        func_80001674_raw_slot_20.m31C = (s32) (func_80001674_raw_slot_20.m31C - 1);
    }
    var_s2 = 0;
    temp_s3_2 = (s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x2D4);
    var_s0_2 = temp_s3_2;
    var_s1_3 = (s16 *)((s8 *)&func_80001674_raw_slot_20 + 0x278);
    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = 0;
    loop_0: {
        var_a1 = (*var_s0_2 + ((s16) *var_s1_3 / 2)) & 0xFFF;
        *var_s0_2 = var_a1;
        if (var_s2 == 9) {
            var_a1 = (((Rec_func_800006D8_raw_slot_14_temp_s3_2 *) temp_s3_2)->m24);
            var_a3_2 = func_80001674_raw_slot_20.m360;
            var_a0 = 9;
        } else {
            var_a0 = var_s2;
            var_a3_2 = 0;
        }
        var_s0_2 += 4;
        func_800481E4(var_a0, var_a1, 0, var_a3_2);
        var_s2 += 1;
        var_s1_3 += 2;
    } if (var_s2 < 0xA) { goto loop_0; }
    sp34 = 0;
    var_s2 = 0;
    var_s6 = (s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x304);
    do {
        sp64 = var_s2 * 2;
        temp_v1_6 = *var_s6;
        temp_s7_2 = var_s2 * 4;
        if (temp_v1_6 < *(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x28C + sp64)) {
            *var_s6 = temp_v1_6 + 2;
        } else {
            dead_count_0++;
        }
        temp_a2_3 = (s32 *)(temp_s7_2 + ((s8 *)&func_80001674_raw_slot_20 + 0x324));
        temp_a0 = *temp_a2_3 + (*var_s6 / 2);
        temp_a1_3 = temp_s7_2 + D_801C4980;
        *temp_a2_3 = temp_a0;
        temp_v1_7 = **temp_a1_3 << 8;
        if (temp_a0 >= temp_v1_7) {
            *temp_a2_3 = temp_a0 - temp_v1_7;
        }
        temp_a2_4 = *temp_a2_3;
        temp_a1_4 = *temp_a1_3;
        temp_v1_8 = temp_a2_4 >> 8;
        temp_a0_2 = (void *) (((temp_v1_8 * 0xC)) + (s32) temp_a1_4);
        var_a1 = (((Rec_func_800006D8_raw_slot_14_temp_a0_2 *) temp_a0_2)->m4);
        temp_v1_8 = temp_v1_8 + 1;
        temp_a1_5 = (void *) ((((temp_v1_8 & -(temp_v1_8 < (s32) *temp_a1_4)) * 0xC)) + (s32) temp_a1_4);
        temp_a2_5 = temp_a2_4 & 0xFF;
        temp_s5_3 = (((Rec_func_800006D8_raw_slot_14_temp_a1_5 *) temp_a1_5)->m4) - var_a1;
        var_a3_2 = (((Rec_func_800006D8_raw_slot_14_temp_a0_2 *) temp_a0_2)->m8);
        var_v0_4 = (((Rec_func_800006D8_raw_slot_14_temp_a0_2 *) temp_a0_2)->mC);
        temp_s0_3 = (((Rec_func_800006D8_raw_slot_14_temp_a1_5 *) temp_a1_5)->mC) - var_v0_4;
        temp_s1_3 = var_a1 + ((s32) (temp_s5_3 * temp_a2_5) >> 8);
        temp_s4_3 = var_a3_2 + ((s32) (((((Rec_func_800006D8_raw_slot_14_temp_a1_5 *) temp_a1_5)->m8) - var_a3_2) * temp_a2_5) >> 8);
        temp_s3_4 = var_v0_4 + ((s32) (temp_s0_3 * temp_a2_5) >> 8);
        func_800482D0(var_s2, temp_s1_3, temp_s4_3, temp_s3_4);
        sp20[0] = temp_s1_3 << 5;
        sp20[1] = temp_s4_3 << 5;
        sp20[2] = temp_s3_4 << 5;
        func_800345DC(sp20, 0x12C);
        temp_a0_3 = ((s32) D_801E1998.m0 >> 5) - temp_s1_3;
        temp_s1_3 = ((s32) D_801E1998.m4 >> 5) - temp_s4_3;
        temp_v0_3 = ((s32) D_801E1998.m8 >> 5) - temp_s3_4;
        var_s2 += 1;
        if ((((temp_a0_3 * temp_a0_3) + (temp_s1_3 * temp_s1_3) + (temp_v0_3 * temp_v0_3)) < *(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x298 + temp_s7_2)) && (D_801E1998.m92 == 0)) {
            sp34 = 1;
            *var_s6 = 0;
            temp_v1_11 = (s16 *)(sp64 + ((s8 *)&func_80001674_raw_slot_20 + 0x278));
            sp3C = temp_s5_3;
            sp44 = temp_s0_3;
            *temp_v1_11 = (u16) -(s32) *temp_v1_11;
        }
        var_s6 += 1;
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (var_s2 < 6);
    if (sp34 == 1) {
        func_80027428(-sp3C, -sp44, sp20, 0);
    }
    func_800004C0_raw_slot_21();
}

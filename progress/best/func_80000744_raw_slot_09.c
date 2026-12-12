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

s32 func_8000C2A4();
void func_8001979C();
void func_8001983C();
void func_80019890();
void func_80019920();
void func_80019954();
s32 func_8001AA68();
void func_80028DA0();
void func_8002B62C();
void * func_8002D2F0();
s32 func_800305E4();
s32 func_800004B8_raw_slot_09();
s32 func_80019534();
s32 func_80019B40();
s32 func_800345DC();
typedef struct { s32 f0; u8 pad[12]; } Slot_80085CC0;
extern Slot_80085CC0 D_80085CC0[];
extern s32 D_80086C40;
extern s32 D_80086C60;
extern s32 D_80092734;
extern u8 *D_801BE0DC;
extern s8 D_801BE0E8;
extern s8 D_801BE0E9;
extern s8 D_801BE0EA;
extern s32 D_801C2310;
extern s32 D_801C2318;
extern s16 D_801C2330;
extern u8 D_801C2333;
extern s16 D_801C233E;
extern u16 *D_801C4984;
extern s32 D_801C4A90;
extern s16 D_801C5740;
extern s32 D_801D8B68;
extern s32 D_801D8B6C;
extern s32 D_801D8B70;
extern u16 D_801D8B76;
extern s32 D_801DDE94;
extern s32 D_801DDE98;
extern s32 D_801DDE9C;
extern s32 D_801DDEA4;
extern s16 D_801DDEDA;
extern s16 D_801DDEFE;
extern void *D_801DDF10;
extern s32 D_801DDF18;
extern s32 D_801DDF1C;
extern s32 D_801DDF20;
extern s32 D_801DDF30;
extern s32 D_801DDF34;
extern s32 D_801DDF38;
extern s32 D_801DDFB8;
extern s32 D_801DDFDC;
extern u16 D_801DDFF4;
extern s16 D_801DDFF8;
extern s32 D_801DE008;
extern s32 D_801DE020;
extern s32 D_801DE03C;
extern s32 D_801DE060;
extern u16 D_801DE078;
extern s16 D_801DE07C;
extern s32 D_801DE08C;
extern s32 D_801DE0A4;
extern s32 D_801DE0A8;
extern s32 D_801DE0AC;
extern s32 D_801DE0BC;
extern s32 D_801DE0C0;
extern s32 D_801DE0C4;
extern s32 D_801DE2B4;
extern s32 D_801DE2B8;
extern s32 D_801DE2BC;
extern s32 D_801DE2C4;
extern s16 D_801DE2FA;
extern s16 D_801DE31E;
extern void *D_801DE330;
extern s32 D_801DE9E8;
extern s32 D_801DE9EC;
extern s32 D_801DE9F0;
extern s32 D_801DE9F4;
extern s32 D_801DE9FC;
extern s32 D_801DEA10;
extern s32 D_801DEA14;
extern s32 D_801DEA18;
extern s32 D_801DEA1C;
extern s32 D_801DEA20;
extern s32 D_801DEA24;
extern s32 D_801DEA28;
extern u8 D_801DEA44[];
extern s16 D_801DEA56;
extern void *D_801DEA68;
extern s32 D_801DEA6C;
extern s32 D_801DEA70;
extern s32 D_801DEA74;
extern s32 D_801DEA78;
extern s32 D_801DEA80;
extern s32 D_801DEAAC;
extern u16 D_801DEAC8;
extern s16 D_801E0420;
extern s32 D_801E199C;
extern s32 D_801E19B8;
extern s32 D_801E19C8;
extern s32 D_801E19E0;
extern s16 D_801E1A18;
extern s16 D_801E1A1A;
extern s16 D_801E1A1C;
extern s16 D_801E1A20;
extern s16 D_801E1A26;
extern u16 D_801E1A28;
extern u8 D_801E1A2F;
extern u8 D_801E1A32;
extern u8 D_801E1A34;
extern u8 D_801E1A39;
extern s32 D_801E1E88;
extern s32 D_801E1E8C;
extern s32 func_80001674_raw_slot_20;
extern s32 func_80001AD8_raw_slot_20;

typedef struct {
    u16 m0;
} IndexedRow;
extern IndexedRow D_800881A0[];

void func_80000744_raw_slot_09(void) {
    s32 *var_a1;
    s32 temp_a3;
    s32 temp_a3_b1;
    s32 temp_t0;
    s32 temp_t1;
    
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 *temp_s0;
    u16 *temp_s0_2;
    u16 *temp_s1;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_4;
    u8 *temp_v1_6;
    u8 *temp_v1_7;
    void *temp_v0;
    void *temp_v0_7;

    if (D_801E1E88 != 0) {
        if ((D_801C4A90 == 0) && ((u8) D_801E1A39 >= 0x14U) && (D_801C5740 == 0)) {
            D_801E1E8C = 1;
            D_801C5740 = 1;
            D_801E0420 = 0x78;
        }
        if ((D_801C4A90 == 1) && (D_801E1A26 == 0) && (D_801C5740 == 0)) {
            D_801C5740 = 1;
            D_801E1E8C = D_801C4A90;
            D_801E0420 = 0x78;
            D_80092734 = D_801C4A90;
        }
        if ((D_801C4A90 == 2) && ((D_801E1A32 & 0xF) == 4) && (D_801C5740 == 0)) {
            D_801E1E8C = 1;
            D_801C5740 = 1;
            D_801E0420 = 0x78;
        }
    }
    func_80019954();
    if (!(D_801E1A34 & 0xF)) {
        if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x458)) == 0) {
            func_80019534(0x61, 0);
            temp_v1 = D_801BE0DC;
            D_801BE0DC = temp_v1 + 1;
            var_v0 = (*(u8 *)((s8 *)temp_v1 + 0)); var_v0 += 0x15E;
            goto block_18;
        }
        if (func_800305E4(0) == 0) {
            var_v0 = (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x458)) - 1;
block_18:
            (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x458)) = var_v0;
        }
    }
    if (*(u16 *) D_801DEA44 & 0x4000) {
        func_80019B40((s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x424), 0, 4);
    }
    temp_a3 = (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x440)); var_v0_2 = temp_a3 - 1;
    if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x440)) == 0) {
        if (((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x450)) != 0) && (func_800305E4() == 0)) {
            func_8001983C(0x53, *(u16 *) D_801DEA44 + 0x28);
            temp_v1_2 = D_801BE0DC;
            D_801BE0DC = temp_v1_2 + 1;
            var_v0_2 = ((*(u8 *)((s8 *)temp_v1_2 + 0)) * 2) + 0x5A;
            goto block_25;
        }
    } else {
block_25:
        (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x440)) = var_v0_2;
    }
    if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x448)) != 0) {
        if ((D_801DDEFE <= 0) || (D_801DDEDA < 0)) {
            (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x448)) = 0;
            (*(s8 *)((s8 *)D_801DDF10 + 0xD)) = 0x15;
            (*(s16 *)((s8 *)D_801DDF10 + 0x12)) = 0x52;
        } else {
            D_801DDF1C = D_801DDE98 - 0x4800;
            D_801DDF18 = (void *)((u32)(((s32) (D_800881A0[D_801DDEA4].m0 << 0x10) >> 0x11)) + (u32)D_801DDE94);
            D_801DDF30 = 0;
            D_801DDF34 = 0;
            D_801DDF38 = 0;
            D_801DDF20 = D_801DDE9C + ((s32) (D_800881A0[(D_801DDEA4 + 0x400) & 0xFFF].m0 << 0x10) >> 0x11);
        }
    }
    if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x44C)) != 0) {
        if ((D_801DE31E <= 0) || (D_801DE2FA < 0)) {
            (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x44C)) = 0;
            (*(s8 *)((s8 *)D_801DE330 + 0xD)) = 0x15;
            (*(s16 *)((s8 *)D_801DE330 + 0x12)) = 0x52;
        } else {
            D_801DE0A8 = D_801DE2B8 - 0x4800;
            D_801DE0A4 = D_801DE2B4 + ((s32) (D_800881A0[D_801DE2C4].m0 << 0x10) >> 0x11);
            D_801DE0BC = 0;
            D_801DE0C0 = 0;
            D_801DE0C4 = 0;
            D_801DE0AC = D_801DE2BC + ((s32) (D_800881A0[(D_801DE2C4 + 0x400) & 0xFFF].m0 << 0x10) >> 0x11);
        }
    }
    temp_s1 = D_801C4984;
    if ((*(s32 *)((s8 *)&func_80001AD8_raw_slot_20 + 0)) != *temp_s1) {
        temp_v0 = (void *) ((((*(s32 *)((s8 *)&func_80001AD8_raw_slot_20 + 0)) * 0xC)) + (s32) temp_s1);
        temp_a3 = (*(s32 *)((s8 *)temp_v0 + 4)) << 5;
        D_801DEA1C = temp_a3;
        D_801DEA20 = ((*(s32 *)((s8 *)temp_v0 + 8)) << 5);
        D_801DEA14 = ((*(s32 *)((s8 *)temp_v0 + 8)) << 5);
        D_801DEA10 = temp_a3;
        temp_a3_b1 = (*(s32 *)((s8 *)temp_v0 + 0xC)) << 5;
        D_801DEA18 = temp_a3_b1;
        D_801DEA24 = temp_a3_b1;
        if (func_8001AA68((s32 *)((s8 *)D_801DE9E8 + 4), (s32 *)((s8 *)D_801DE9E8 + 0x28), 0x100) == 0) {
            (*(s32 *)((s8 *)D_801DE9E8 + 4)) = (s32) (*(s32 *)((s8 *)D_801DE9E8 + 0x28));
            D_801DE9F0 = D_801DEA14;
            D_801DE9F4 = D_801DEA18;
        }
    }
    temp_v0_3 = (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x45C)) + 1;
    (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x45C)) = temp_v0_3;
    if (temp_v0_3 == 0x28) {
        func_80019890(0x52, &D_801DE9E8);
        func_80019920((s32) &D_801DE9E8, &D_801DE9E8);
    }
    if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x45C)) >= 0xC9) {
        if ((*(s32 *)((s8 *)&func_80001AD8_raw_slot_20 + 0)) < (s32) *temp_s1) {
            temp_v0_4 = (*(s32 *)((s8 *)&func_80001AD8_raw_slot_20 + 0)) + 1;
            (*(s32 *)((s8 *)&func_80001AD8_raw_slot_20 + 0)) = temp_v0_4;
            if (temp_v0_4 == *temp_s1) {
                (*(s32 *)((s8 *)D_801DE9E8 + 0x28)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)D_801DE9E8 + 0x80)) + 0)) << 5);
                (*(s32 *)((s8 *)D_801DE9E8 + 0x2C)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)D_801DE9E8 + 0x80)) + 4)) << 5);
                (*(s32 *)((s8 *)D_801DE9E8 + 0x30)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)D_801DE9E8 + 0x80)) + 8)) << 5);
{
u16 *held_D_801DEAC8 = &D_801DEAC8;
(*held_D_801DEAC8) &= 0xF7FF;
}
            }
        }
        (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x45C)) = 0xB0;
    }
    if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x450)) != 0) {
        D_801DEA70 = D_801DE9EC;
        D_801DEA74 = D_801DE9F0;
        D_801DEA78 = D_801DE9F4;
        D_801DEA80 = D_801DE9FC;
        D_801DEAAC = D_801DEA28;
        if (D_801DEA56 != (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x460))) {
            temp_v1_4 = D_801BE0DC;
            D_801BE0DC = temp_v1_4 + 1;
            var_a0 = 0x5A;
            if ((*(u8 *)((s8 *)temp_v1_4 + 0)) & 1) {
                var_a1 = &D_801DEA6C - 0x84;
                func_80019890(var_a0, var_a1);
                temp_v0_5 = (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x460)) - 1;
                (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x460)) = temp_v0_5;
            } else {
                var_a0 = 0x5F;
                var_a1 = &D_801DEA6C;
                func_80019890(var_a0, var_a1);
                temp_v0_5 = (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x460)) - 1;
                (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x460)) = temp_v0_5;
            }
            D_801DEA56 = (s16) temp_v0_5;
            func_8002B62C(&D_801DEA56 - 0x6E);
            D_801DEA14 += 0x1800;
        }
        if (D_801DEA56 == 0x5A) {
            D_801BE0E8 = 1;
            (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x450)) = 0;
            (*(u8 *)((s8 *)D_801DEA68 + 0xD)) = 0x15U;
            (*(s16 *)((s8 *)D_801DEA68 + 0x12)) = 0x52;
            (*(s32 *)((s8 *)D_801DEA6C + 0x20)) = -0x600;
            (*(s16 *)((s8 *)D_801DEA6C + 0x60)) = 0;
            (*(s32 *)((s8 *)D_801DEA6C + 0x70)) = (s32) (D_80086C40 + 0x16);
            (*(s32 *)((s8 *)D_801DEA6C + 0x28)) = (s32) (*(s32 *)((s8 *)D_801DEA6C + 4));
            (*(s32 *)((s8 *)D_801DEA6C + 0x30)) = (s32) (*(s32 *)((s8 *)D_801DEA6C + 0xC));
        }
    } else if (D_801DEA14 > 0xFFF88DC0) {
        D_801DEA14 -= 0x400;
    }
    if (((*(s16 *)((s8 *)D_801DEA6C + 0x6C)) != 0) && (D_801C5740 == 0) && ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x450)) == 0)) {
        func_80019890(0x60, &D_801DEA6C);
        D_801C5740 = 1;
        if ((D_801E1E88 != 0) && (D_80092734 != 0) && (D_801E1A26 == 0) && (D_801E1A2F == 3)) {
            D_801E1E8C = 1;
        }
        D_801E0420 = 0xB4;
{
u16 *held_D_801E1A28 = &D_801E1A28;
(*held_D_801E1A28) |= 4;
}
    }
    if ((*(s32 *)((s8 *)D_801DEA6C + 0x44)) == 0) {
        var_a1_2 = ((func_8000C2A4() - (*(s32 *)((s8 *)D_801DEA6C + 0x14))) + 0x800) & 0xFFF;
        if (var_a1_2 >= 0x800) {
            var_a1_2 -= 0x1000;
        }
        (*(s32 *)((s8 *)D_801DEA6C + 0x14)) = (s32) (((*(s32 *)((s8 *)D_801DEA6C + 0x14)) + ((s32) ((var_a1_2 >> 4) + ((u32) var_a1_2 >> 0x1F)) >> 1)) & 0xFFF);
        (*(s32 *)((s8 *)D_801DEA6C + 0x1C)) = 0;
        (*(s32 *)((s8 *)D_801DEA6C + 0x20)) = 0;
        (*(s32 *)((s8 *)D_801DEA6C + 0x24)) = 0;
        (*(s32 *)((s8 *)D_801DEA6C + 4)) = (s32) (*(s32 *)((s8 *)D_801DEA6C + 0x28));
        (*(s32 *)((s8 *)D_801DEA6C + 0xC)) = (s32) (*(s32 *)((s8 *)D_801DEA6C + 0x30));
    }
    if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x454)) >= 0x21) {
        (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x454)) = (s32) ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x454)) - 1);
    }
    do { if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x454)) < 0x400) {
        temp_v0_6 = (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x444)) - 1;
        (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x444)) = temp_v0_6;
        if (temp_v0_6 < 0) {
            temp_a0 = D_801BE0DC;
            D_801BE0DC = temp_a0 + 1;
            D_801BE0DC = temp_a0 + 2;
            temp_v0_7 = func_8002D2F0(D_801D8B68 + ((((*(u8 *)((s8 *)temp_a0 + 0)) - 0x80) << 9) + (D_800881A0[D_801D8B76 & 0xFFF].m0 * 4)), D_801D8B6C + 0xFFFE8000, D_801D8B70 + ((((*(u8 *)((s8 *)temp_a0 + 1)) - 0x80) << 9) + (D_800881A0[((s16) D_801D8B76 + 0x400) & 0xFFF].m0 * 4)), 0, 0x1800, 0, 0x80, 0x3E);
            temp_v0_8 = func_800345DC(temp_v0_7, (*(s16 *)((s8 *)temp_v0_7 + 0x28)));
            (*(s32 *)((s8 *)temp_v0_7 + 0x1C)) = temp_v0_8;
            if (temp_v0_8 != 0x80000000) {
                (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x444)) = (s32) ((((s32) (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x454)) >> 4) + 3) * 2);
            } else {
                (*(s16 *)((s8 *)temp_v0_7 + 0x22)) = 0;
                (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x444)) = 0;
            }
        }
        if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x444)) < 9) {
            temp_a0_2 = D_801BE0DC;
            D_801BE0DC = temp_a0_2 + 1;
            {
              __typeof__((D_801D8B68 + ((((*(u8 *)((s8 *)temp_a0_2 + 0)) - 0x80) << 9) + (D_800881A0[D_801D8B76 & 0xFFF].m0 * 4))) + 0) callArg = D_801D8B68 + ((((*(u8 *)((s8 *)temp_a0_2 + 0)) - 0x80) << 9) + (D_800881A0[D_801D8B76 & 0xFFF].m0 * 4));
              __typeof__((D_801D8B6C + 0xFFFE8000) + 0) callArg1 = D_801D8B6C + 0xFFFE8000;
              __typeof__((D_801D8B70 + ((((*(u8 *)((s8 *)temp_a0_2 + 1)) - 0x80) << 9) + (D_800881A0[((s16) D_801D8B76 + 0x400) & 0xFFF].m0 * 4))) + 0) callArg2 = D_801D8B70 + ((((*(u8 *)((s8 *)temp_a0_2 + 1)) - 0x80) << 9) + (D_800881A0[((s16) D_801D8B76 + 0x400) & 0xFFF].m0 * 4));
              D_801BE0DC = temp_a0_2 + 2;
              func_8002D2F0(callArg, callArg1, callArg2, 0, 0x2000, 0, 0, 0x3F);
            }
        }
    } } while (0);
    if ((D_801DDFF4 & 0x4001) == 0x4001) {
        if ((*(s32 *)((s8 *)&func_80001AD8_raw_slot_20 + 4)) == 0) {
            func_8001979C(0x55);
            var_v0_3 = 0x258;
            goto block_83;
        }
    } else {
        var_v0_3 = (*(s32 *)((s8 *)&func_80001AD8_raw_slot_20 + 4)) - 1;
        if ((*(s32 *)((s8 *)&func_80001AD8_raw_slot_20 + 4)) > 0) {
block_83:
            (*(s32 *)((s8 *)&func_80001AD8_raw_slot_20 + 4)) = var_v0_3;
        }
    }
    if (((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x434)) == 0) && (D_801E1A18 == 1) && ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x430)) == 0)) {
        (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x430)) = 0x64;
    }
    (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x434)) = (s32) D_801E1A18;
    if ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x430)) > 0) {
        (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x430)) = (s32) ((*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x430)) - 1);
    }
    temp_v1_5 = (*(s32 *)((s8 *)&func_80001674_raw_slot_20 + 0x430));
    if ((temp_v1_5 == 0x50) && (D_801DDFF4 & 0x4000) && (D_801DDFDC == 0)) {
        temp_s0 = &D_801DDFF4 - 0x5C;
        D_801DDFF8 = 0;
        D_801DDFB8 = -0x800;
        D_801DE008 = D_80086C60 + 0x1A;
        func_800004B8_raw_slot_09(temp_s0);
        func_80028DA0(temp_s0, 1, 0x10);
        func_8001983C(0x5C, temp_s0);
    }
    if ((temp_v1_5 == 0x3C) && (D_801DE078 & 0x4000) && (D_801DE060 == 0)) {
        temp_s0_2 = &D_801DE078 - 0x5C;
        D_801DE07C = 0;
        D_801DE03C = -0x800;
        D_801DE08C = D_80086C60 + 0x1A;
        func_800004B8_raw_slot_09(temp_s0_2);
        func_80028DA0(temp_s0_2, 1, 0x10);
        func_8001983C(0x5E, temp_s0_2);
    }
    if (D_801DDFF4 & 0x1000) {
        D_801DDFF4 &= 0xEFFF;
        if (((D_801E19E0 - D_801E199C) >= 0x1001) && (D_801E19C8 >= -0x1FF)) {
            temp_v1_6 = D_801BE0DC;
            D_801E19C8 = -0x600;
            D_801E1A18 = 5;
            D_801DDFB8 = 0;
            D_801E1A1C = 0;
            D_801E1A20 = 0xA;
            D_801BE0DC = temp_v1_6 + 1;
            func_8001979C(((*(u8 *)((s8 *)temp_v1_6 + 0)) & 1) | 0x56);
        } else if ((func_800305E4(&D_801DE020) == 0) && (D_801E1A1A != 0)) {
            func_8001983C(0x58, &D_801DE020 - 4);
        }
    }
    if (D_801DE078 & 0x1000) {
        D_801DE078 &= 0xEFFF;
        if (((D_801E19E0 - D_801E199C) >= 0x1001) && (D_801E19C8 >= -0x1FF)) {
            temp_v1_7 = D_801BE0DC;
            D_801E19C8 = -0x600;
            D_801E1A18 = 5;
            D_801DE03C = 0;
            D_801E1A1C = 0;
            D_801E1A20 = 0xA;
            D_801BE0DC = temp_v1_7 + 1;
            func_8001979C(((*(u8 *)((s8 *)temp_v1_7 + 0)) & 1) | 0x56);
        } else if ((func_800305E4(&D_801DE020) == 0) && (D_801E1A1A != 0)) {
            func_8001983C(0x5D, &D_801DE020 - 4);
        }
    }
    var_a2 = 0x5000;
    temp_t1 = (s32) (D_801C2310 - D_801DE9EC) >> 8;
    temp_t0 = (s32) (D_801C2318 - D_801DE9F4) >> 8;
    if (D_80085CC0[D_801C2333].f0 < 0x3E8) {
        var_a2 = 0x2000;
    }
    var_a1_3 = (D_801E19B8 - D_801C2330) & 0xFFF;
    if (var_a1_3 >= 0x801) {
        var_a1_3 = 0x1000 - var_a1_3;
    }
{
s16 *held_D_801C233E = &D_801C233E;
if ((((temp_t1 * temp_t1) + (temp_t0 * temp_t0)) <= 0x33A8F) && (((*(u8 *)((s8 *)D_801DEA68 + 0xD)) != 0x15) & (var_a1_3 < 0x400)) && (*(u16 *) D_801DEA44 & 1)) {
        if ((*held_D_801C233E) < var_a2) {
            (*held_D_801C233E) += 0x200;
        }
        if (var_a2 < (*held_D_801C233E)) {
            (*held_D_801C233E) -= 0x200;
        }
    } else if ((*held_D_801C233E) > 0) {
        (*held_D_801C233E) -= 0x200;
    }
}
    if ((*(s32 *)((s8 *)(*(s32 **)((s8 *)&func_80001674_raw_slot_20 + 0x438)) + 4)) == 0x80000000) {
        D_801BE0E9 = 1;
    }
    if ((*(s32 *)((s8 *)(*(s32 **)((s8 *)&func_80001674_raw_slot_20 + 0x43C)) + 4)) == 0x80000000) {
        D_801BE0EA = 1;
    }
}

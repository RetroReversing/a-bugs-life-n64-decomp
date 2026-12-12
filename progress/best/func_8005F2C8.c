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

M2C_UNK gfx_load_texture(s32, s32, s32, s32);          /* extern */
extern s32 D_8008A644;
extern s32 D_8008A6FC;
extern s32 D_8008A700;
extern s32 D_80092CF0;
extern s32 D_8009B6E8;
extern void *D_8009B804;
extern void *D_801BE558;
extern s32 D_801BEB54;
extern s32 D_801DFF90;
extern s32 D_801E0020;
extern s32 D_801E0024;
extern M2C_UNK D_801E0028;
extern M2C_UNK D_801E002C;
extern M2C_UNK D_801E002E;
extern M2C_UNK D_801E0030;
extern s16 D_801E0032;
extern M2C_UNK D_801E0034;
extern M2C_UNK D_801E0036;
extern M2C_UNK D_801E0037;
extern M2C_UNK D_801E0038;
extern M2C_UNK D_801E0039;
extern M2C_UNK D_801E003A;
extern M2C_UNK D_801E003B;
extern M2C_UNK D_801E003C;
extern M2C_UNK D_801E003D;
extern M2C_UNK D_801E003E;
extern M2C_UNK D_801E003F;
extern u32 D_801E0634;
extern s32 D_801E1EEC;
extern M2C_UNK D_801EA630;

typedef struct { int field_0; int field_4; int field_8; int field_C; int field_10; int field_14; } __repair_record_temp_v1;
void func_8005F2C8(void) {
    s32 staged_field_global0;
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    void *sp14;
    s32 sp1C;
    s32 sp24;
    s32 sp34 ; s32 sp2C ;
    s32 sp3C ; s32 sp44 ;
    s32 sp54 ; s32 sp4C ;
    s32 sp5C;
    s32 sp64 = 0;
    s32 sp6C;
    s32 sp74;
    s32 sp7C;
    s32 sp84;
    s32 sp8C;
    s32 sp94;
    s32 sp9C;
    s32 spA4;
    s32 spAE;
    s32 spB4;
    s32 spC0;
    s32 spCC;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s16 temp_a0_4;
    s16 temp_a0_5;
    s16 temp_a0_6;
    s16 temp_a0_7;
    s16 temp_a1_2;
    s16 temp_a1_4;
    s16 temp_a1_5;
    s16 temp_a1_6;
    s16 temp_a2_2;
    s16 temp_a3_2;
    s16 temp_a3_3;
    s16 temp_s0;
    s16 temp_s4_2;
    s16 temp_s5;
    s16 temp_s6;
    s16 temp_t0;
    s16 temp_t9;
    s16 temp_v1_2;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_fp;
    s16 var_s2;
    s16 var_t8;
    s16 var_v1;
    s16 var_v1_3;
    s32 *temp_a2;
    s32 temp_a0;
    s32 temp_a0_13;
    s32 temp_a0_3;
    s32 temp_a0_9;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_a3;
    s32 temp_fp;
    short temp_s3;
    s32 temp_t1;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_t6;
    s32 temp_t6_2;
    s32 temp_v0_10;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_9;
    s32 var_a2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_t0;
    s32 var_t2;
    s32 var_t7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1_2;
    s32 var_v1_4;
    u8 temp_s4;
    u8 temp_s7;
    u8 temp_t4_2;
    u8 temp_t4_3;
    u8 temp_t4_4;
    u8 temp_v0;
    void *temp_a0_12;
    void *temp_a0_2;
    void *temp_a0_8;
    void *temp_v0_11;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v1 = D_801BE558;
    D_801BE558 = temp_v1 + 8;
    ((__repair_record_temp_v1*)temp_v1)->field_4 = 0x8000;
    D_801BE558 = temp_v1 + 0x10;
    ((__repair_record_temp_v1*)temp_v1)->field_C = 4;
    D_801BE558 = temp_v1 + 0x18;
    ((__repair_record_temp_v1*)temp_v1)->field_10 = 0xEE000000;
    ((__repair_record_temp_v1*)temp_v1)->field_14 = 0x1C0000;
    ((__repair_record_temp_v1*)temp_v1)->field_0 = 0xBA000E02;
    ((__repair_record_temp_v1*)temp_v1)->field_8 = 0xB9000201;
    if (D_80092CF0 >= 2) {
        D_8008A700 = D_80092CF0 - 1;
    } else {
        D_8008A700 = 0;
    }
    temp_a0 = D_8008A700 * 4;
    temp_a2 = temp_a0 + &D_801EA630;
    D_801E0020 = D_801E0024 + (*temp_a2 << 7);
    D_801E0032 = M2C_FIELD((&D_801EA630 + temp_a0), s32 *, 8) - *temp_a2;
    if (!(D_801E0634 & 1)) {
        D_8009B6E8 = 0;
    }
    sp6C = 0xB9000002;
    sp74 = 0x0400103F;
    sp7C = 0xB1000204;
    sp84 = 0x40600;
    sp94 = 0x07080600;
    var_s1 = 0;
    spA4 = 0x80600;
    do {
        if (D_801E0634 & 1) {
            temp_v1_2 = *(&D_801E0030 + var_s1);
            switch (temp_v1_2)
            {
            case 0x20:
              var_t2 = 0;
              break;
            case 0x40:
              var_t2 = 0xF;
              break;
            case 0x80:
              var_t2 = 0xE;
              break;
            default:
              var_t2 = 0xD;
              break;
            }
            temp_t1 = *(&D_801E0028 + var_s1);
            D_801E1EEC = temp_t1;
            temp_t4_2 = *(&D_801E0037 + var_s1);
            sp24 = (s32) temp_t4_2;
            temp_v0 = *(&D_801E0036 + var_s1);
            temp_t4_3 = *(&D_801E0038 + var_s1);
            sp2C = (s32) temp_t4_3;
            temp_t4_4 = *(&D_801E0039 + var_s1);
            sp34 = (s32) temp_t4_4;
            temp_s4 = *(&D_801E003A + var_s1);
            var_fp = *(&D_801E002E + var_s1);
            temp_v1_3 = D_801BE558;
            sp14 = *(&D_801E0020 + var_s1);
            temp_s0 = *(&D_801E002C + var_s1);
            D_801BE558 = temp_v1_3 + 8;
            sp5C = (s32) *(&D_801E0032 + var_s1);
            M2C_FIELD(temp_v1_3, s32 *, 4) = 0x2000;
            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA000C02;
            temp_s7 = *(&D_801E003F + var_s1);
            sp1C = temp_t1 + (D_8008A644 * 8);
            sp3C = ((s32) ((*(&D_801E003B + var_s1) - temp_t4_2) << 8) / (s32) temp_v0) * 0x10;
            sp44 = ((s32) ((*(&D_801E003C + var_s1) - temp_t4_3) << 8) / (s32) temp_v0) * 0x10;
            sp4C = ((s32) ((*(&D_801E003D + var_s1) - temp_t4_4) << 8) / (s32) temp_v0) * 0x10;
            sp54 = ((s32) ((*(&D_801E003E + var_s1) - temp_s4) << 8) / (s32) temp_v0) * 0x10;
            if (temp_s7 != 0) {
                var_v0 = temp_s4 * 7;
                temp_s3 = var_v0 / 0x8;
                spC0 = var_t2;
                do { gfx_load_texture(0x65, 4, 0x65, 4); } while (0);
                temp_v1_4 = D_801BE558;
                M2C_FIELD(temp_v1_4, s32 *, 0) = sp6C;
                M2C_FIELD(temp_v1_4, void **, 4) = NULL;
                M2C_FIELD(temp_v1_4, void **, 0xC) = (void *) D_8009B804;
                M2C_FIELD(temp_v1_4, s32 *, 8) = sp74;
                temp_a2_2 = temp_s0 - 0x22;
                temp_s6 = var_fp + 0xE;
                M2C_FIELD(temp_v1_4, s32 *, 0x10) = sp7C;
                temp_s5 = var_fp + 0x32;
                D_801BE558 = temp_v1_4 + 8;
                D_801BE558 = temp_v1_4 + 0x10;
                D_801BE558 = temp_v1_4 + 0x18;
                M2C_FIELD(temp_v1_4, s32 *, 0x14) = sp84;
                M2C_FIELD(D_8009B804, s16 *, 0) = temp_a2_2;
                temp_v1_5 = D_8009B804;
                temp_a3 = temp_s7 - 1;
                M2C_FIELD(temp_v1_5, s16 *, 8) = 0x200;
                M2C_FIELD(temp_v1_5, s16 *, 2) = temp_s6;
                M2C_FIELD(temp_v1_5, s16 *, 4) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_5, s16 *, 0xA) = 0x300;
                M2C_FIELD(temp_v1_5, s16 *, 0xC) = 0;
                M2C_FIELD(temp_v1_5, s16 *, 0xE) = (s16) temp_s3;
                M2C_FIELD(temp_v1_5, s16 *, 0x18) = 0x200;
                D_8009B804 = temp_v1_5 + 0x10;
                M2C_FIELD(temp_v1_5, s16 *, 0x12) = temp_s6;
                M2C_FIELD(temp_v1_5, s16 *, 0x14) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_5, s16 *, 0x1A) = 0x300;
                M2C_FIELD(temp_v1_5, s16 *, 0x1C) = 0;
                M2C_FIELD(temp_v1_5, s16 *, 0x1E) = (s16) temp_s3;
                do { M2C_FIELD(temp_v1_5, s16 *, 0x10) = (s16) (temp_s0 + (*(&D_801E0034 + var_s1) + 6)); } while (0);
                D_8009B804 = temp_v1_5 + 0x20;
                var_t0 = temp_a3;
                M2C_FIELD(temp_v1_5, s16 *, 0x22) = temp_s5;
                M2C_FIELD(temp_v1_5, s16 *, 0x20) = (s16) (temp_s0 + (*(&D_801E0034 + var_s1) + 6));
                M2C_FIELD(temp_v1_5, s16 *, 0x24) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_5, s16 *, 0x28) = 0x200;
                D_8009B804 = temp_v1_5 + 0x30;
                M2C_FIELD(temp_v1_5, s16 *, 0x30) = temp_a2_2;
                temp_a0_2 = D_801BE558;
                M2C_FIELD(temp_v1_5, s16 *, 0x2A) = 0x300;
                M2C_FIELD(temp_v1_5, s16 *, 0x38) = 0x200;
                M2C_FIELD(temp_v1_5, s16 *, 0x2C) = 0;
                M2C_FIELD(temp_v1_5, s16 *, 0x2E) = (s16) (temp_s3 - 0x8000);
                M2C_FIELD(temp_v1_5, s16 *, 0x32) = temp_s5;
                M2C_FIELD(temp_v1_5, s16 *, 0x34) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v1_5, s16 *, 0x3A) = 0x300;
                M2C_FIELD(temp_v1_5, s16 *, 0x3C) = 0;
                M2C_FIELD(temp_v1_5, s16 *, 0x3E) = (s16) temp_s3;
                D_8009B804 = temp_v1_5 + 0x40;
                D_801BE558 = temp_a0_2 + 8;
                M2C_FIELD(temp_a0_2, s32 *, 0) = sp6C;
                M2C_FIELD(temp_a0_2, s32 *, 4) = 1;
                if (temp_a3 < 0) {
                    var_t0 = temp_s7 + 0xE;
                } else {
                    dead_count_0++;
                }
                temp_a0_3 = 0x7E - (var_t0 >> 4);
                temp_a1 = temp_a3 & 0xF;
                spC0 = var_t2;
                gfx_load_texture(temp_a0_3, temp_a1, temp_a0_3, temp_a1);
                staged_field_global0 = D_801DFF90;
                temp_v1_6 = D_801BE558;
                M2C_FIELD(temp_v1_6, s32 *, 0) = sp74;
                M2C_FIELD(temp_v1_6, void **, 4) = (void *) D_8009B804;
                temp_a3_2 = temp_s0 - 0x20;
                M2C_FIELD(temp_v1_6, s32 *, 8) = sp7C;
                temp_a1_2 = temp_s4 - 0x2100;
                D_801BE558 = temp_v1_6 + 8;
                D_801BE558 = temp_v1_6 + 0x10;
                M2C_FIELD(temp_v1_6, s32 *, 0xC) = sp84;
                M2C_FIELD(D_8009B804, s16 *, 0) = temp_a3_2;
                temp_v0_2 = D_8009B804;
                temp_a0_4 = var_fp + 0xE;
                M2C_FIELD(temp_v0_2, s16 *, 0xA) = 0x400;
                M2C_FIELD(temp_v0_2, s16 *, 0xC) = -0x2021;
                M2C_FIELD(temp_v0_2, s16 *, 0x18) = 0x400;
                M2C_FIELD(temp_v0_2, s16 *, 0x1A) = 0x400;
                D_8009B804 = temp_v0_2 + 0x10;
                M2C_FIELD(temp_v0_2, s16 *, 2) = temp_a0_4;
                M2C_FIELD(temp_v0_2, s16 *, 0x12) = temp_a0_4;
                temp_a0_5 = var_fp + 0x2E;
                M2C_FIELD(temp_v0_2, s16 *, 0x1C) = -0x2021;
                M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x400;
                M2C_FIELD(temp_v0_2, s16 *, 0x10) = temp_s0;
                D_8009B804 = temp_v0_2 + 0x20;
                M2C_FIELD(temp_v0_2, s16 *, 4) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v0_2, s16 *, 8) = 0;
                M2C_FIELD(temp_v0_2, s16 *, 0xE) = temp_a1_2;
                M2C_FIELD(temp_v0_2, s16 *, 0x14) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v0_2, s16 *, 0x1E) = temp_a1_2;
                M2C_FIELD(temp_v0_2, s16 *, 0x20) = temp_s0;
                M2C_FIELD(temp_v0_2, s16 *, 0x22) = temp_a0_5;
                M2C_FIELD(temp_v0_2, s16 *, 0x24) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v0_2, s16 *, 0x2A) = 0;
                M2C_FIELD(temp_v0_2, s16 *, 0x2E) = temp_a1_2;
                D_8009B804 = temp_v0_2 + 0x30;
                M2C_FIELD(temp_v0_2, s16 *, 0x30) = temp_a3_2;
                M2C_FIELD(temp_v0_2, s16 *, 0x2C) = -0x2021;
                M2C_FIELD(temp_v0_2, s16 *, 0x32) = temp_a0_5;
                M2C_FIELD(temp_v0_2, s16 *, 0x34) = (s16) D_8008A6FC;
                M2C_FIELD(temp_v0_2, s16 *, 0x38) = 0;
                M2C_FIELD(temp_v0_2, s16 *, 0x3A) = 0;
                M2C_FIELD(temp_v0_2, s16 *, 0x3C) = -0x2021;
                M2C_FIELD(temp_v0_2, s16 *, 0x3E) = temp_a1_2;
                D_8009B804 = temp_v0_2 + 0x40;
                if (staged_field_global0 == 0) {
                    var_fp += 0xC;
                }
            }
            var_s7 = sp24;
            var_s7 <<= 8;
            temp_v1_7 = D_801BE558;
            var_s5 = sp2C;
            var_s5 <<= 8;
            var_s3 = temp_s4;
            var_s3 <<= 8;
            D_801BE558 = temp_v1_7 + 8;
            var_s6 = sp34;
            var_s6 <<= 8;
            M2C_FIELD(temp_v1_7, s32 *, 0) = 0xFD100000;
            var_a2 = var_s5;
            D_801BE558 = temp_v1_7 + 0x10;
            M2C_FIELD(temp_v1_7, s32 *, 4) = sp1C;
            M2C_FIELD(temp_v1_7, s32 *, 8) = 0xE8000000;
            D_801BE558 = temp_v1_7 + 0x18;
            M2C_FIELD(temp_v1_7, s32 *, 0x14) = 0x07000000;
            D_801BE558 = temp_v1_7 + 0x20;
            M2C_FIELD(temp_v1_7, s32 *, 0x18) = 0xE6000000;
            D_801BE558 = temp_v1_7 + 0x28;
            M2C_FIELD(temp_v1_7, s32 *, 0x20) = 0xF0000000;
            D_801BE558 = temp_v1_7 + 0x30;
            M2C_FIELD(temp_v1_7, s32 *, 0xC) = 0;
            M2C_FIELD(temp_v1_7, s32 *, 0x10) = 0xF5000100;
            M2C_FIELD(temp_v1_7, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_v1_7, s32 *, 0x24) = 0x073FC000;
            M2C_FIELD(temp_v1_7, s32 *, 0x28) = 0xE7000000;
            M2C_FIELD(temp_v1_7, s32 *, 0x2C) = 0;
            if (sp2C & 0x800000) {
                var_a2 = var_s5 + 0xFF;
            }
            var_t8 = (var_s7 & ~0xFF) + (var_a2 >> 8);
            var_v0_2 = var_s3;
            if (temp_s4 & 0x800000) {
                var_v0_2 = var_s3 + 0xFF;
            }
            var_s2 = (var_s6 & ~0xFF) + (var_v0_2 >> 8);
            var_t7 = 0;
            if (sp5C > 0) {
                temp_fp = var_fp + sp5C;
                temp_v0_3 = var_t2 & 0xF;
                sp8C = temp_v0_3 | sp94;
                spAE = temp_s0;
                sp9C = temp_v0_3 | spA4;
                spB4 = (temp_s0 + 0xA0);
                spB4 <<= 0x12;
                do {
                    var_s7 += sp3C;
                    var_s5 += sp44;
                    var_s6 += sp4C;
                    var_v0_3 = var_s5;
                    var_s3 += sp54;
                    temp_s4_2 = (var_s7 & ~0xFF) + (var_v0_3 / 0x100);
                    var_v0_4 = var_s3;
                    temp_t9 = (var_s6 & ~0xFF) + (var_v0_4 / 0x100);
                    temp_a1_3 = sp5C - var_t7;
                    if (temp_a1_3 >= 0x10) {
                        temp_v1_8 = D_801BE558;
                        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xFD500000;
                        { void *__fence_sp14; do { __fence_sp14 = sp14; } while (0); M2C_FIELD(temp_v1_8, void **, 4) = __fence_sp14; }
                        M2C_FIELD(temp_v1_8, s32 *, 8) = 0xF5500000;
                        M2C_FIELD(temp_v1_8, s32 *, 0x10) = 0xE6000000;
                        M2C_FIELD(temp_v1_8, s32 *, 0x18) = 0xF3000000;
                        D_801BE558 = temp_v1_8 + 8;
                        M2C_FIELD(temp_v1_8, s32 *, 0x14) = 0;
                        D_801BE558 = temp_v1_8 + 0x10;
                        M2C_FIELD(temp_v1_8, s32 *, 0xC) = sp8C;
                        temp_a0_6 = *(&D_801E0030 + var_s1);
                        temp_v0_4 = temp_v1_8 + 0x18;
                        D_801BE558 = temp_v0_4;
                        D_801BE558 = temp_v1_8 + 0x20;
                        var_v1 = temp_a0_6;
                        if (temp_a0_6 < 0) {
                            var_v1 = temp_a0_6 + 0xF;
                        }
                        temp_v0_5 = var_v1 >> 4;
                        var_a3 = 0x800;
                        if (temp_v0_5 > 0) {
                            var_a3 = temp_v0_5 + 0x7FF;
                        }
                        temp_a0_7 = *(&D_801E0030 + var_s1);
                        var_v1_2 = (temp_a0_7 * 4) - 1;
                        if (var_v1_2 >= 0x800) {
                            var_v1_2 = 0x7FF;
                        }
                        var_a1 = temp_a0_7;
                        if (temp_a0_7 < 0) {
                            var_a1 = temp_a0_7 + 0xF;
                        }
                        temp_v0_6 = var_a1 >> 4;
                        if (temp_v0_6 <= 0) {
                            var_v0_5 = var_a3 & 0xFFF;
                        } else {
                            var_v0_5 = (var_a3 / temp_v0_6) & 0xFFF;
                        }
                        temp_a0_8 = D_801BE558;
                        M2C_FIELD(temp_v0_4, s32 *, 4) = (s32) (((var_v1_2 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
                        temp_a1_4 = temp_fp - var_t7;
                        temp_t6 = (0x78 - temp_a1_4) * 4;
                        M2C_FIELD(temp_a0_8, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_a0_8, void **, 4) = NULL;
                        M2C_FIELD(temp_a0_8, s32 *, 0x10) = 0xF2000000;
                        M2C_FIELD(temp_a0_8, void **, 0xC) = (void *) sp9C;
                        M2C_FIELD(temp_a0_8, s32 *, 8) = (s32) (((((s32) (((s32) (*(&D_801E0030 + var_s1) << 0x10) >> 0x11) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000);
                        temp_t5 = (0x68 - temp_a1_4) * 4;
                        M2C_FIELD(temp_a0_8, s32 *, 0x14) = (s32) (((((*(&D_801E0030 + var_s1) - 1) * 4) & 0xFFF) << 0xC) | 0x3C);
                        D_801BE558 = temp_a0_8 + 8;
                        D_801BE558 = temp_a0_8 + 0x10;
                        D_801BE558 = temp_a0_8 + 0x18;
                        D_801BE558 = temp_a0_8 + 0x20;
                        M2C_FIELD(temp_a0_8, void **, 0x1C) = (void *) D_8009B804;
                        M2C_FIELD(temp_a0_8, s32 *, 0x18) = sp74;
                        M2C_FIELD(D_8009B804, s16 *, 0) = temp_s0;
                        temp_v0_7 = D_8009B804;
                        M2C_FIELD(temp_v0_7, s16 *, 2) = temp_a1_4;
                        M2C_FIELD(temp_v0_7, s16 *, 4) = (s16) D_8008A6FC;
                        M2C_FIELD(temp_v0_7, s16 *, 8) = 0;
                        M2C_FIELD(temp_v0_7, s16 *, 0xA) = 0x800;
                        M2C_FIELD(temp_v0_7, s16 *, 0xC) = temp_s4_2;
                        M2C_FIELD(temp_v0_7, s16 *, 0xE) = temp_t9;
                        D_8009B804 = temp_v0_7 + 0x10;
                        M2C_FIELD(temp_v0_7, s16 *, 0x12) = temp_a1_4;
                        M2C_FIELD(temp_v0_7, s16 *, 0x14) = (s16) D_8008A6FC;
                        M2C_FIELD(temp_v0_7, s16 *, 0x18) = 0x800;
                        M2C_FIELD(temp_v0_7, s16 *, 0x10) = (s16) (*(&D_801E0030 + var_s1) + temp_s0 + 1);
                        M2C_FIELD(temp_v0_7, s16 *, 0x1A) = 0x800;
                        M2C_FIELD(temp_v0_7, s16 *, 0x1C) = temp_s4_2;
                        M2C_FIELD(temp_v0_7, s16 *, 0x1E) = temp_t9;
                        temp_a1_5 = temp_a1_4 + 0x10;
                        D_8009B804 = temp_v0_7 + 0x20;
                        M2C_FIELD(temp_v0_7, s16 *, 0x22) = temp_a1_5;
                        M2C_FIELD(temp_v0_7, s16 *, 0x24) = (s16) D_8008A6FC;
                        M2C_FIELD(temp_v0_7, s16 *, 0x28) = 0x800;
                        M2C_FIELD(temp_v0_7, s16 *, 0x2A) = 0;
                        M2C_FIELD(temp_v0_7, s16 *, 0x2C) = var_t8;
                        M2C_FIELD(temp_v0_7, s16 *, 0x2E) = var_s2;
                        M2C_FIELD(temp_v0_7, s16 *, 0x32) = temp_a1_5;
                        M2C_FIELD(temp_v0_7, s16 *, 0x34) = (s16) D_8008A6FC;
                        M2C_FIELD(temp_v0_7, s16 *, 0x38) = 0;
                        M2C_FIELD(temp_v0_7, s16 *, 0x3A) = 0;
                        M2C_FIELD(temp_v0_7, s16 *, 0x3C) = var_t8;
                        M2C_FIELD(temp_v0_7, s16 *, 0x3E) = var_s2;
                        M2C_FIELD(temp_v0_7, s16 *, 0x20) = (s16) (*(&D_801E0030 + var_s1) + temp_s0 + 1);
                        D_8009B804 = temp_v0_7 + 0x30;
                        M2C_FIELD(temp_v0_7, u16 *, 0x30) = (u16) spAE;
                        temp_v1_9 = D_801BE558;
                        D_8009B804 = temp_v0_7 + 0x40;
                        D_801BE558 = temp_v1_9 + 8;
                        sp14 += *(&D_801E0030 + var_s1) * 8;
                        M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB2180000;
                        temp_a0_9 = (temp_s0 + *(&D_801E0030 + var_s1) + 0xA0);
                        temp_a0_9 <<= 0x12;
                        M2C_FIELD(temp_v1_9, s32 *, 8) = 0xB2180002;
                        M2C_FIELD(temp_v1_9, s32 *, 4) = (s32) (spB4 + temp_t6);
                        D_801BE558 = temp_v1_9 + 0x10;
                        M2C_FIELD(temp_v1_9, s32 *, 0xC) = (s32) (temp_a0_9 + temp_t6);
                        D_801BE558 = temp_v1_9 + 0x18;
                        D_801BE558 = temp_v1_9 + 0x20;
                        M2C_FIELD(temp_v1_9, s32 *, 0x10) = 0xB2180004;
                        M2C_FIELD(temp_v1_9, s32 *, 0x14) = (s32) (temp_a0_9 + temp_t5);
                        M2C_FIELD(temp_v1_9, s32 *, 0x18) = 0xB2180006;
                        M2C_FIELD(temp_v1_9, s32 *, 0x1C) = (s32) (spB4 + temp_t5);
                        M2C_FIELD(temp_v1_9, s32 *, 0x20) = sp7C;
                        D_801BE558 = temp_v1_9 + 0x28;
                        M2C_FIELD(temp_v1_9, s32 *, 0x24) = sp84;
                    } else {
                        temp_v1_10 = D_801BE558;
                        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xFD500000;
                        M2C_FIELD(temp_v1_10, void **, 4) = sp14;
                        M2C_FIELD(temp_v1_10, s32 *, 8) = 0xF5500000;
                        M2C_FIELD(temp_v1_10, s32 *, 0x10) = 0xE6000000;
                        M2C_FIELD(temp_v1_10, s32 *, 0x18) = 0xF3000000;
                        var_t7 = var_t7 - 0xF + temp_a1_3;
                        D_801BE558 = temp_v1_10 + 8;
                        D_801BE558 = temp_v1_10 + 0x10;
                        temp_v0_8 = temp_v1_10 + 0x18;
                        M2C_FIELD(temp_v1_10, s32 *, 0x14) = 0;
                        M2C_FIELD(temp_v1_10, s32 *, 0xC) = sp8C;
                        D_801BE558 = temp_v0_8;
                        D_801BE558 = temp_v1_10 + 0x20;
                        temp_a0_10 = *(&D_801E0030 + var_s1);
                        spCC = temp_a1_3 + 1;
                        var_v1_3 = temp_a0_10;
                        if (temp_a0_10 < 0) {
                            var_v1_3 = temp_a0_10 + 0xF;
                        }
                        temp_v0_9 = var_v1_3 >> 4;
                        var_a3_2 = 0x800;
                        if (temp_v0_9 > 0) {
                            var_a3_2 = temp_v0_9 + 0x7FF;
                        }
                        temp_a0_11 = *(&D_801E0030 + var_s1);
                        var_v1_4 = ((s32) ((temp_a0_11 * spCC) + 3) >> 2) - 1;
                        if (var_v1_4 >= 0x800) {
                            var_v1_4 = 0x7FF;
                        }
                        var_a1_2 = temp_a0_11;
                        if (temp_a0_11 < 0) {
                            var_a1_2 = temp_a0_11 + 0xF;
                        }
                        temp_v0_10 = var_a1_2 >> 4;
                        if (temp_v0_10 <= 0) {
                            var_v0_6 = var_a3_2 & 0xFFF;
                        } else {
                            var_v0_6 = (var_a3_2 / temp_v0_10) & 0xFFF;
                        }
                        temp_a0_12 = D_801BE558;
                        temp_a3_3 = temp_fp - var_t7;
                        temp_t6_2 = (0x78 - temp_a3_3) * 4;
                        do { M2C_FIELD(temp_v0_8, s32 *, 4) = (s32) (((var_v1_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_6); } while (0);
                        M2C_FIELD(temp_a0_12, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_a0_12, void **, 4) = NULL;
                        temp_t0 = temp_a3_3 + spCC;
                        temp_t5_2 = (0x78 - temp_t0) * 4;
                        M2C_FIELD(temp_a0_12, s32 *, 0x10) = 0xF2000000;
                        M2C_FIELD(temp_a0_12, s32 *, 8) = (s32) (((((s32) (((s32) (*(&D_801E0030 + var_s1) << 0x10) >> 0x11) + 7) >> 3) & 0x1FF) << 9) | 0xF5400000);
                        M2C_FIELD(temp_a0_12, void **, 0xC) = (void *) sp9C;
                        D_801BE558 = temp_a0_12 + 8;
                        D_801BE558 = temp_a0_12 + 0x10;
                        D_801BE558 = temp_a0_12 + 0x18;
                        D_801BE558 = temp_a0_12 + 0x20;
                        M2C_FIELD(temp_a0_12, void **, 0x1C) = (void *) D_8009B804;
                        M2C_FIELD(temp_a0_12, s32 *, 0x18) = sp74;
                        M2C_FIELD(temp_a0_12, s32 *, 0x14) = (s32) (((((*(&D_801E0030 + var_s1) - 1) * 4) & 0xFFF) << 0xC) | (((spCC - 1) * 4) & 0xFFF));
                        M2C_FIELD(D_8009B804, s16 *, 0) = temp_s0;
                        temp_v0_11 = D_8009B804;
                        M2C_FIELD(temp_v0_11, s16 *, 2) = temp_a3_3;
                        M2C_FIELD(temp_v0_11, s16 *, 4) = (s16) D_8008A6FC;
                        M2C_FIELD(temp_v0_11, s16 *, 8) = 0;
                        temp_a1_6 = spCC;
                        temp_a1_6 <<= 7;
                        M2C_FIELD(temp_v0_11, s16 *, 0xA) = temp_a1_6;
                        M2C_FIELD(temp_v0_11, s16 *, 0xC) = temp_s4_2;
                        M2C_FIELD(temp_v0_11, s16 *, 0xE) = temp_t9;
                        D_8009B804 = temp_v0_11 + 0x10;
                        M2C_FIELD(temp_v0_11, s16 *, 0x12) = temp_a3_3;
                        M2C_FIELD(temp_v0_11, s16 *, 0x14) = (s16) D_8008A6FC;
                        M2C_FIELD(temp_v0_11, s16 *, 0x18) = 0x800;
                        M2C_FIELD(temp_v0_11, s16 *, 0x1A) = temp_a1_6;
                        M2C_FIELD(temp_v0_11, s16 *, 0x10) = (s16) (*(&D_801E0030 + var_s1) + temp_s0 + 1);
                        M2C_FIELD(temp_v0_11, s16 *, 0x1C) = temp_s4_2;
                        M2C_FIELD(temp_v0_11, s16 *, 0x1E) = temp_t9;
                        D_8009B804 = temp_v0_11 + 0x20;
                        M2C_FIELD(temp_v0_11, s16 *, 0x22) = temp_t0;
                        M2C_FIELD(temp_v0_11, s16 *, 0x24) = (s16) D_8008A6FC;
                        M2C_FIELD(temp_v0_11, s16 *, 0x28) = 0x800;
                        M2C_FIELD(temp_v0_11, s16 *, 0x2A) = 0;
                        M2C_FIELD(temp_v0_11, s16 *, 0x2C) = var_t8;
                        M2C_FIELD(temp_v0_11, s16 *, 0x2E) = var_s2;
                        M2C_FIELD(temp_v0_11, s16 *, 0x32) = temp_t0;
                        M2C_FIELD(temp_v0_11, s16 *, 0x34) = (s16) D_8008A6FC;
                        M2C_FIELD(temp_v0_11, s16 *, 0x38) = 0;
                        M2C_FIELD(temp_v0_11, s16 *, 0x3A) = 0;
                        M2C_FIELD(temp_v0_11, s16 *, 0x3C) = var_t8;
                        M2C_FIELD(temp_v0_11, s16 *, 0x3E) = var_s2;
                        M2C_FIELD(temp_v0_11, s16 *, 0x20) = (s16) (*(&D_801E0030 + var_s1) + temp_s0 + 1);
                        D_8009B804 = temp_v0_11 + 0x30;
                        M2C_FIELD(temp_v0_11, u16 *, 0x30) = (u16) spAE;
                        temp_v1_11 = D_801BE558;
                        D_8009B804 = temp_v0_11 + 0x40;
                        D_801BE558 = temp_v1_11 + 8;
                        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xB2180000;
                        temp_a0_13 = (temp_s0 + *(&D_801E0030 + var_s1) + 0xA0);
                        temp_a0_13 <<= 0x12;
                        M2C_FIELD(temp_v1_11, s32 *, 8) = 0xB2180002;
                        M2C_FIELD(temp_v1_11, s32 *, 4) = (s32) (spB4 + temp_t6_2);
                        D_801BE558 = temp_v1_11 + 0x10;
                        M2C_FIELD(temp_v1_11, s32 *, 0xC) = (s32) (temp_a0_13 + temp_t6_2);
                        D_801BE558 = temp_v1_11 + 0x18;
                        D_801BE558 = temp_v1_11 + 0x20;
                        M2C_FIELD(temp_v1_11, s32 *, 0x10) = 0xB2180004;
                        M2C_FIELD(temp_v1_11, s32 *, 0x14) = (s32) (temp_a0_13 + temp_t5_2);
                        M2C_FIELD(temp_v1_11, s32 *, 0x18) = 0xB2180006;
                        M2C_FIELD(temp_v1_11, s32 *, 0x1C) = (s32) (spB4 + temp_t5_2);
                        D_801BE558 = temp_v1_11 + 0x28;
                        M2C_FIELD(temp_v1_11, s32 *, 0x20) = sp7C;
                        M2C_FIELD(temp_v1_11, s32 *, 0x24) = sp84;
                    }
                    var_t8 = temp_s4_2;
                    var_t7 += 0x10;
                    var_s2 = temp_t9;
                } while (var_t7 < sp5C);
            }
        }
        var_s1 += 0x20;
        temp_t4 = sp64 + 1;
        D_801E0634 = (u32) D_801E0634 >> 1;
        sp64 = temp_t4;
        do {
        dead_count_1++;
    } while (0);
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (temp_t4 < 0x20);
    M2C_FIELD(D_801BE558, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(D_801BE558, void **, 4) = NULL;
    D_801BEB54 = -1;
    D_801BE558 += 8;
    M2C_FIELD(&D_801E003F, s32 *, -0x1F) = (s32) M2C_FIELD(&D_801E003F, s32 *, -0x1B);
}

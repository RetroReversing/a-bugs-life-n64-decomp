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
#define M2C_UNALIGNED32(x) (*(s32 *)&(x))
#define MULT_HI(a, b) ((s32)(((s64)(a) * (s64)(b)) >> 32))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8000BA1C(void); /* matched callee */
void func_80011154(void); /* matched callee */
void func_800151C0(void *); /* matched callee */
void func_80015234(void *); /* matched callee */
void guTranslate(void *, f32, f32, f32); /* matched callee */
M2C_UNK func_8000B600();                            /* extern */
M2C_UNK func_8000B8E4();                 /* extern */
M2C_UNK func_8000F188();                            /* extern */
M2C_UNK func_8000F92C(s32 **, s32);                 /* extern */
M2C_UNK gfx_load_texture(s16, s16, s16, s16);          /* extern */
M2C_UNK func_8001692C(s32, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_800359E0();                            /* extern */
M2C_UNK func_800360A4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80036BF0();                            /* extern */
M2C_UNK func_80038068(M2C_UNK);                     /* extern */
M2C_UNK func_80038684();                            /* extern */
M2C_UNK func_800399C0();                            /* extern */
M2C_UNK func_8003AAAC();                            /* extern */
M2C_UNK func_8003C1C0();                            /* extern */
M2C_UNK func_80048384(M2C_UNK);                     /* extern */
M2C_UNK func_8005F2C8();                            /* extern */
M2C_UNK func_8006289C();                            /* extern */
M2C_UNK func_80067610(void *, void *);              /* extern */
M2C_UNK guMtxCatL(void *, void *, void *);          /* extern */
extern M2C_UNK D_1EA280;
extern M2C_UNK D_1EA598;
extern f32 D_800827C8;
extern f32 D_800827CC;
extern f32 D_800827D0;
extern u8 D_8008414C;
extern s32 D_800841A0;
extern s32 D_80092354;
extern s32 D_80092E4C;
extern s32 D_80099160;
extern u8 D_80099208;
extern u8 D_80099307;
extern M2C_UNK D_800996C0;
extern M2C_UNK D_800996C4;
extern void *D_8009B6E0;
extern s32 D_8009B6E4;
extern void *D_8009B808;
extern M2C_UNK D_8009BFD0;
extern void *D_801BE0F8;
extern void *D_801BE558;
extern s32 D_801BEB54;
extern s32 D_801C33E0;
extern s32 D_801C33E8;
extern s32 D_801C4A80;
extern s32 D_801C4A94;
extern s32 *D_801C4A98;
extern s32 D_801C5298;
extern s32 D_801C55B0;
extern s32 D_801D1B10;
extern s32 *D_801D3F80;
extern s32 D_801DCFFC;
extern s32 D_801DD008;
extern s32 D_801DDC74;
extern s32 D_801DDC7C;
extern s32 *D_801EA2EC;
extern s32 D_801EA594;
extern s32 D_801EA6B8;
extern s32 D_801ECDF4;
extern s32 *D_801ECDF8;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x18];
    s32 m34;
    s32 m38;
    s32 m3C;
    s16 m40;
    s16 m42;
    s16 m44;
} Rec_func_8000C80C_D_8009B808;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8000C80C_temp_a1;
typedef struct {
    char pad0[0x274];
    s32 m274;
} Rec_func_8000C80C_func_80001674_raw_slot_20;
extern Rec_func_8000C80C_func_80001674_raw_slot_20 func_80001674_raw_slot_20;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_a0_2;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    s16 m6;
} Rec_func_8000C80C_var_t4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    s32 m24;
    s32 m28;
    char pad2C[0x4];
    s32 m30;
    s32 m34;
    s32 m38;
} Rec_func_8000C80C_D_801DCB88;
extern Rec_func_8000C80C_D_801DCB88 D_801DCB88;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_v1_3;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000C80C_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_a2;
typedef struct {
    char pad0[0xE];
    s16 mE;
} Rec_func_8000C80C_var_s0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_a0_8;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8000C80C_temp_a1_5;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    void *mC;
} Rec_func_8000C80C_temp_a2_2;
typedef struct {
    char pad0[0xE];
    s16 mE;
} Rec_func_8000C80C_var_s0_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_v1_11;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    void *m14;
} Rec_func_8000C80C_temp_a2_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8000C80C_temp_v1_13;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_a1_8;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8000C80C_D_801BE558;
typedef struct {
    char pad0[0x1C];
    s16 m1C;
} Rec_func_8000C80C_D_801BE0F8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_a1_9;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000C80C_temp_a1_10;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    void *mC;
} Rec_func_8000C80C_temp_a2_5;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8000C80C_temp_v1_15;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8000C80C_temp_v1_16;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
} Rec_func_8000C80C_temp_v0_10;

void func_8000C80C(void) {
    char pad[0x128];
    s16 vt[4];
    s16 vr[4];
    s32 sp17A;
    s32 spF0;
    s32 spF4;
    s32 spF8;
    s32 sp100;
    s32 sp104;
    s32 sp108;
    s16 sp178;
    s16 sp17C;
    s16 sp180;
    s16 sp182;
    s16 sp184;
    s16 *var_t0;
    s16 *var_t5;
    s16 temp_a0_13;
    s16 temp_a0_14;
    s16 temp_a0_3;
    s16 temp_a0_7;
    s16 temp_a1_4;
    s16 temp_a1_6;
    s16 temp_a2_3;
    s16 temp_v1_10;
    s16 var_a0_4;
    s16 var_s0_3;
    s16 var_s0_6;
    s16 var_s4_3;
    s16 var_s4_5;
    s16 var_s4_6;
    s16 var_v0_16;
    s16 var_v0_18;
    s32 **var_t2;
    s32 **var_t3;
    s32 **var_t4_2;
    s32 *temp_s0;
    s32 *var_s0_2;
    s32 *var_s0_4;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s32 temp_a0_12;
    s32 temp_a0_15;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_9;
    s32 temp_a1_3;
    s32 temp_lo;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_9;
    s32 temp_v1_12;
    s32 temp_v1_14;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_hi;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_4;
    s32 var_s6;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_17;
    s32 var_v0_19;
    s32 var_v0_20;
    s32 var_v0_21;
    s32 var_v0_22;
    s32 var_v0_23;
    s32 var_v0_24;
    s32 var_v0_25;
    s32 var_v0_26;
    s32 var_v0_27;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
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
    s32 var_v1_6;
    s32 var_v1_7;
    u8 *var_s0_5;
    u8 temp_a1_7;
    u8 var_s5;
    u8 var_s5_2;
    void *temp_a0_2;
    void *temp_a0_8;
    void *temp_a1;
    void *temp_a1_10;
    void *temp_a1_2;
    void *temp_a1_5;
    void *temp_a1_8;
    void *temp_a1_9;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_4;
    void *temp_a2_5;
    void *temp_v0_10;
    void *temp_v0_8;
    void *temp_v1;
    void *temp_v1_11;
    void *temp_v1_13;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *var_t4;

    if (D_801EA594 == 0) {
        func_8000B8E4();
    }
    if (D_801EA594 == 1) {
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34) = 0;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38) = 0;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C) = 0;
        func_80015234(D_8009B808 + 0x20);
        var_s0 = 0;
        func_800151C0(D_8009B808 + 0x20);
        temp_a1 = D_801BE558;
        (((Rec_func_8000C80C_temp_a1 *) temp_a1)->m0) = 0x01030040;
        temp_a0 = D_800841A0 << 6;
        D_801BE558 = temp_a1 + 8;
        (((Rec_func_8000C80C_temp_a1 *) temp_a1)->m8) = 0x01010040;
        (((Rec_func_8000C80C_temp_a1 *) temp_a1)->m4) = (s32) ((D_80099160 + (temp_a0 + 0x80)) - 0x80000000);
        (((Rec_func_8000C80C_temp_a1 *) temp_a1)->mC) = (s32) ((D_80099160 + (temp_a0 + 0x100)) - 0x80000000);
        D_801BE558 = temp_a1 + 0x10;
        if ((((D_801ECDF4 == 6) | (D_801ECDF4 == 0xA)) != 0) || (D_801ECDF4 == 9)) {
            var_s0 = 0xC8;
        }
        if (D_801ECDF4 == 0xE) {
            func_8001692C(func_80001674_raw_slot_20.m274 & 0xFFF, 0, 0, D_8009B6E0 + 0x40);
            guTranslate(D_8009B6E0 + 0xC0, -15.25f, 142.25f, 0.0f);
            var_v1 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m10);
            if (var_v1 < 0) {
                var_v1 += 0xF;
            }
            var_a1 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m14);
            if (var_a1 < 0) {
                var_a1 += 0xF;
            }
            var_v1_2 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18);
            if (var_v1_2 < 0) {
                var_v1_2 += 0xF;
            }
            guTranslate(D_8009B6E0 + 0x80, D_800827C8 - (f32) (var_v1 >> 4), D_800827CC - (f32) (var_a1 >> 4), -(f32) (var_v1_2 >> 4));
            temp_a1_2 = D_8009B6E0 + 0x40;
            guMtxCatL(D_8009B6E0 + 0xC0, temp_a1_2, temp_a1_2);
            guMtxCatL(D_8009B6E0 + 0x40, D_8009B6E0 + 0x80, D_8009B6E0);
        } else {
            guTranslate(D_8009B6E0, -(f32) (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m10) / D_800827D0, -(f32) (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m14) / D_800827D0, -(f32) (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18) / D_800827D0);
        }
        temp_a0_2 = D_801BE558;
        D_801BE558 = temp_a0_2 + 8;
        (((Rec_func_8000C80C_temp_a0_2 *) temp_a0_2)->m0) = 0x01020040;
        (((Rec_func_8000C80C_temp_a0_2 *) temp_a0_2)->m4) = (s32) (D_8009B6E0 - 0x80000000);
        D_8009B6E0 += 0x40;
        var_s4 = 0;
        func_8000B8E4(temp_a0_2, 0x01020040);
        func_8000B600();
        if (D_801C33E8 > 0) {
            var_t4 = D_801D1B10 + 8;
            do {
                var_v0 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m10);
                if (var_v0 < 0) {
                    var_v0 += 0xF;
                }
                var_a1_2 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m14);
                (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m40) = (s16) ((((Rec_func_8000C80C_var_t4 *) var_t4)->m0) - (var_v0 >> 4));
                if (var_a1_2 < 0) {
                    var_a1_2 += 0xF;
                }
                var_a0 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18);
                (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m42) = (s16) ((((Rec_func_8000C80C_var_t4 *) var_t4)->m2) - (var_a1_2 >> 4));
                if (var_a0 < 0) {
                    var_a0 += 0xF;
                }
                (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m44) = (s16) ((((Rec_func_8000C80C_var_t4 *) var_t4)->m4) - (var_a0 >> 4));
                *(s32 *)&vt[0] = M2C_UNALIGNED32((((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m40));
                *(s32 *)&vt[2] = M2C_UNALIGNED32((((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m44));
                var_v0_2 = (D_801DCB88.m0 * vt[0]) + (D_801DCB88.m4 * vt[1]) + (D_801DCB88.m8 * vt[2]);
                if (var_v0_2 < 0) {
                    var_v0_2 += 0xFFF;
                }
                vr[0] = (var_v0_2 >> 0xC) + D_801DCB88.m30;
                var_v0_3 = (D_801DCB88.m10 * vt[0]) + (D_801DCB88.m14 * vt[1]) + (D_801DCB88.m18 * vt[2]);
                if (var_v0_3 < 0) {
                    var_v0_3 += 0xFFF;
                }
                vr[1] = (var_v0_3 >> 0xC) + D_801DCB88.m34;
                var_v0_4 = (D_801DCB88.m20 * vt[0]) + (D_801DCB88.m24 * vt[1]) + (D_801DCB88.m28 * vt[2]);
                if (var_v0_4 < 0) {
                    var_v0_4 += 0xFFF;
                }
                vr[2] = (var_v0_4 >> 0xC) + D_801DCB88.m38;
                temp_v0 = M2C_UNALIGNED32(vr[0]);
                vt[0] = temp_v0;
                vt[2] = M2C_UNALIGNED32(vr[2]);
                (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34) = temp_v0;
                (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38) = (s32) vt[1];
                (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C) = (s32) vt[2];
                temp_a0_3 = (((Rec_func_8000C80C_var_t4 *) var_t4)->m6);
                temp_a1_3 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C);
                if (-(temp_a0_3 + var_s0) < temp_a1_3) {
                    var_v0_5 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34);
                    if (var_v0_5 < 0) {
                        var_v0_5 = -var_v0_5;
                    }
                    if (((var_v0_5 - temp_a0_3) - var_s0) < temp_a1_3) {
                        temp_v1 = D_801BE558;
                        (((Rec_func_8000C80C_temp_v1 *) temp_v1)->m0) = 0x06000000;
                        D_801BE558 = temp_v1 + 8;
                        (((Rec_func_8000C80C_temp_v1 *) temp_v1)->m4) = (s32) *(s32 *)((var_s4 * 4) + D_801C33E0);
                    }
                }
                var_s4 += 1;
                var_t4 += 8;
            } while (var_s4 < D_801C33E8);
        }
        temp_v1_2 = D_801BE558;
        D_801BE558 = temp_v1_2 + 8;
        (((Rec_func_8000C80C_temp_v1_2 *) temp_v1_2)->m0) = 0xB6000000;
        (((Rec_func_8000C80C_temp_v1_2 *) temp_v1_2)->m4) = 0x2000;
    }
    temp_v1_3 = D_801BE558;
    D_801BE558 = temp_v1_3 + 8;
    temp_a0_4 = D_80092E4C & 1;
    (((Rec_func_8000C80C_temp_v1_3 *) temp_v1_3)->m0) = 0xEC000000;
    (((Rec_func_8000C80C_temp_v1_3 *) temp_v1_3)->m4) = 0;
    if (temp_a0_4 != 0) {
        func_8000B8E4((void *) temp_a0_4);
    }
    func_8000BA1C();
    temp_v1_4 = D_801BE558;
    D_801BE558 = temp_v1_4 + 8;
    (((Rec_func_8000C80C_temp_v1_4 *) temp_v1_4)->m0) = 0x01020040;
    (((Rec_func_8000C80C_temp_v1_4 *) temp_v1_4)->m4) = &D_1EA598;
    func_80048384(0x01020040);
    if (D_801EA594 == 2) {
        D_801DD008 = 0xC8;
        func_8000B8E4();
        func_8000B600();
        spF0 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m0);
        spF4 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m4);
        spF8 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m8);
        sp100 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m10);
        sp104 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m14);
        sp108 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18);
        var_v0_6 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m0);
        if (var_v0_6 < 0) {
            var_v0_6 += 3;
        }
        var_v1_3 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m4);
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m0) = (s32) (var_v0_6 >> 2);
        if (var_v1_3 < 0) {
            var_v1_3 += 3;
        }
        var_a0_2 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m8);
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m4) = (s32) (var_v1_3 >> 2);
        if (var_a0_2 < 0) {
            var_a0_2 += 3;
        }
        var_v1_4 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m10);
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m8) = (s32) (var_a0_2 >> 2);
        if (var_v1_4 < 0) {
            var_v1_4 += 3;
        }
        var_a0_3 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m14);
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m10) = (s32) (var_v1_4 >> 2);
        if (var_a0_3 < 0) {
            var_a0_3 += 3;
        }
        var_t1 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18);
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m14) = (s32) (var_a0_3 >> 2);
        if (var_t1 < 0) {
            var_t1 += 3;
        }
        var_s0_2 = D_801ECDF8;
        temp_a2 = D_801BE558;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18) = (s32) (var_t1 >> 2);
        D_801BE558 = temp_a2 + 8;
        (((Rec_func_8000C80C_temp_a2 *) temp_a2)->m0) = 0x01030040;
        (((Rec_func_8000C80C_temp_a2 *) temp_a2)->m4) = (s32) ((D_80099160 + (D_800841A0 << 6)) - 0x80000000);
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34) = 0;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38) = 0;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C) = 0;
        func_80015234(D_8009B808 + 0x20);
        var_s4_2 = 0xFF;
        var_s1 = 0x80;
        func_800151C0(D_8009B808 + 0x20);
        var_s5 = D_80099307;
        var_s2 = 0;
        if ((((Rec_func_8000C80C_var_s0_2 *) var_s0_2)->mE) >= 0) {
            var_t5 = var_s0_2 + 0xE;
            var_t4_2 = &D_801C4A98;
            do {
                if (var_s5 & var_s1) {
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m40) = (s16) (*var_s0_2 - (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m10));
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m42) = (s16) (M2C_FIELD(var_t5, s32 *, -0xA) - (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m14));
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m44) = (s16) (M2C_FIELD(var_t5, s32 *, -6) - (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18));
                    *(s32 *)&vt[0] = M2C_UNALIGNED32((((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m40));
                    *(s32 *)&vt[2] = M2C_UNALIGNED32((((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m44));
                    var_v0_7 = (D_801DCB88.m0 * vt[0]) + (D_801DCB88.m4 * vt[1]) + (D_801DCB88.m8 * vt[2]);
                    if (var_v0_7 < 0) {
                        var_v0_7 += 0xFFF;
                    }
                    vr[0] = (var_v0_7 >> 0xC) + D_801DCB88.m30;
                    var_v0_8 = (D_801DCB88.m10 * vt[0]) + (D_801DCB88.m14 * vt[1]) + (D_801DCB88.m18 * vt[2]);
                    if (var_v0_8 < 0) {
                        var_v0_8 += 0xFFF;
                    }
                    vr[1] = (var_v0_8 >> 0xC) + D_801DCB88.m34;
                    var_v0_9 = (D_801DCB88.m20 * vt[0]) + (D_801DCB88.m24 * vt[1]) + (D_801DCB88.m28 * vt[2]);
                    if (var_v0_9 < 0) {
                        var_v0_9 += 0xFFF;
                    }
                    vr[2] = (var_v0_9 >> 0xC) + D_801DCB88.m38;
                    temp_v0_2 = M2C_UNALIGNED32(vr[0]);
                    vt[0] = temp_v0_2;
                    vt[2] = M2C_UNALIGNED32(vr[2]);
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34) = temp_v0_2;
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38) = (s32) vt[1];
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C) = (s32) vt[2];
                    temp_a1_4 = M2C_FIELD(var_t5, s16 *, -2);
                    if (temp_a1_4 < 0) {
                        temp_a0_5 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C);
                        if ((temp_a1_4 < temp_a0_5) && ((((s32) D_801C4A80 / 4) + temp_a1_4) < temp_a0_5)) {
                            var_v0_10 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34);
                            if (var_v0_10 < 0) {
                                var_v0_10 = -var_v0_10;
                            }
                            if ((var_v0_10 + temp_a1_4) < temp_a0_5) {
                                temp_v1_5 = temp_a0_5 * 0x78;
                                var_hi = MULT_HI(temp_v1_5, 0x66666667);
                                var_v0_11 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38);
                                var_v1_5 = temp_v1_5 >> 0x1F;
                                if (var_v0_11 < 0) {
                                    var_v0_11 = -var_v0_11;
                                }
                                var_v0_12 = var_v0_11 + temp_a1_4;
                                goto block_78;
                            }
                        }
                    } else {
                        var_v0_13 = D_801C4A80;
                        if (var_v0_13 < 0) {
                            var_v0_13 += 3;
                        }
                        temp_a0_6 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C);
                        if (((var_v0_13 >> 2) - temp_a1_4) < temp_a0_6) {
                            var_v0_14 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34);
                            if (var_v0_14 < 0) {
                                var_v0_14 = -var_v0_14;
                            }
                            if ((var_v0_14 - temp_a1_4) < temp_a0_6) {
                                temp_v1_6 = temp_a0_6 * 0x78;
                                var_hi = MULT_HI(temp_v1_6, 0x66666667);
                                var_v0_15 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38);
                                var_v1_5 = temp_v1_6 >> 0x1F;
                                if (var_v0_15 < 0) {
                                    var_v0_15 = -var_v0_15;
                                }
                                var_v0_12 = var_v0_15 - temp_a1_4;
block_78:
                                if (var_v0_12 < ((var_hi >> 6) - var_v1_5)) {
                                    *var_t4_2 = var_s0_2;
                                    var_t4_2 += 4;
                                    var_s2 += 1;
                                }
                            }
                        }
                    }
                }
                var_s1 = var_s1 >> 1;
                var_t5 += 0x14;
                if (var_s1 == 0) {
                    var_s4_2 -= 1;
                    var_s5 = (&D_80099208)[var_s4_2];
                    var_s1 = 0x80;
                }
                var_s0_2 += 0x14;
            } while (*var_t5 >= 0);
        }
        var_s4_3 = 0;
        D_801C55B0 = D_8009B6E4;
        func_8000F92C(&D_801C4A98, var_s2);
        D_801BEB54 = -1;
        do {
            temp_a0_7 = *(s32 *)((var_s4_3 * 2) + D_801BE0F8);
            if ((~temp_a0_7 != 0) & (var_s4_3 != 0xE)) {
                var_s0_3 = 0;
                var_v0_16 = temp_a0_7;
                do {
                    temp_s1 = var_v0_16 * 8;
                    if (*(&D_800996C0 + temp_s1) != 0) {
                        gfx_load_texture(var_s4_3, var_s0_3, var_s4_3, var_s0_3);
                        temp_a0_8 = D_801BE558;
                        (((Rec_func_8000C80C_temp_a0_8 *) temp_a0_8)->m0) = 0x06000000;
                        D_801BE558 = temp_a0_8 + 8;
                        (((Rec_func_8000C80C_temp_a0_8 *) temp_a0_8)->m4) = (s32) (*(&D_800996C0 + temp_s1) + 8);
                        *(&D_800996C0 + temp_s1) = 0;
                        *(&D_800996C4 + temp_s1) = 0;
                    }
                    var_s0_3 += 1;
                    var_v0_16 = temp_a0_7 + var_s0_3;
                } while (var_s0_3 < 0x10);
            }
            var_s4_3 += 1;
        } while (var_s4_3 < 0x20);
        temp_a1_5 = D_801BE558;
        temp_v1_7 = D_800841A0 << 6;
        D_801BE558 = temp_a1_5 + 8;
        (((Rec_func_8000C80C_temp_a1_5 *) temp_a1_5)->m0) = 0x01030040;
        (((Rec_func_8000C80C_temp_a1_5 *) temp_a1_5)->m4) = (s32) ((D_80099160 + temp_v1_7) - 0x80000000);
        D_801BE558 = temp_a1_5 + 0x10;
        (((Rec_func_8000C80C_temp_a1_5 *) temp_a1_5)->m8) = 0x01010040;
        (((Rec_func_8000C80C_temp_a1_5 *) temp_a1_5)->mC) = (s32) ((D_80099160 + (temp_v1_7 + 0x100)) - 0x80000000);
        func_80011154();
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m0) = spF0;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m4) = spF4;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m8) = spF8;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m10) = sp100;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m14) = sp104;
        (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18) = sp108;
        if (D_80092E4C & 1) {
            func_8000B8E4((void *) sp108);
        }
        func_8000BA1C();
    }
    temp_a2_2 = D_801BE558;
    D_801DD008 = 0;
    D_801BE558 = temp_a2_2 + 8;
    (((Rec_func_8000C80C_temp_a2_2 *) temp_a2_2)->m0) = 0x01030040;
    (((Rec_func_8000C80C_temp_a2_2 *) temp_a2_2)->m4) = (s32) ((D_80099160 + (D_800841A0 << 6)) - 0x80000000);
    if (D_80092E4C & 2) {
        (((Rec_func_8000C80C_temp_a2_2 *) temp_a2_2)->m8) = 0x01010040;
        D_801BE558 = temp_a2_2 + 0x10;
        (((Rec_func_8000C80C_temp_a2_2 *) temp_a2_2)->mC) = &D_1EA280;
    }
    temp_v0_3 = D_801C5298 * 5;
    var_v1_6 = temp_v0_3;
    if (temp_v0_3 < 0) {
        var_v1_6 = temp_v0_3 + 0xF;
    }
    temp_a0_9 = var_v1_6 >> 4;
    temp_v0_4 = D_801DCFFC * 5;
    var_v1_7 = temp_v0_4;
    if (temp_v0_4 < 0) {
        var_v1_7 = temp_v0_4 + 0xF;
    }
    temp_v1_8 = var_v1_7 >> 4;
    temp_lo = temp_v1_8 * temp_v1_8;
    var_s6 = temp_a0_9 * temp_a0_9;
    if (var_s6 < temp_lo) {
        var_s6 = temp_lo;
    }
    temp_s0 = D_801EA2EC;
    var_s5_2 = D_80099208;
    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34) = 0;
    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38) = 0;
    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C) = 0;
    func_80015234(D_8009B808 + 0x20);
    var_s4_4 = 0;
    var_s3 = 0;
    func_800151C0(D_8009B808 + 0x20);
    D_801C4A98 = temp_s0;
    var_s0_4 = temp_s0 + 0x14;
    var_s2_2 = 1;
    var_s1_2 = 0x40;
    if ((((Rec_func_8000C80C_var_s0_4 *) var_s0_4)->mE) >= 0) {
        var_t0 = var_s0_4 + 0xE;
        var_t3 = &D_801D3F80;
        var_t2 = &D_801C4A98 + 4;
        var_v0_17 = var_s5_2 & 0x40;
        do {
            if (var_v0_17 != 0) {
                temp_a1_6 = *var_s0_4 - (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m10);
                var_v0_18 = temp_a1_6;
                if (temp_a1_6 < 0) {
                    var_v0_18 = temp_a1_6 + 0xF;
                }
                temp_a0_10 = var_v0_18 >> 4;
                temp_v1_9 = M2C_FIELD(var_t0, s32 *, -6) - (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18);
                var_v0_19 = temp_v1_9;
                if (temp_v1_9 < 0) {
                    var_v0_19 = temp_v1_9 + 0xF;
                }
                temp_v0_5 = var_v0_19 >> 4;
                temp_v1_10 = M2C_FIELD(var_t0, s16 *, -2);
                var_a0_4 = temp_v1_10;
                if (temp_v1_10 < 0) {
                    var_a0_4 = temp_v1_10 + 0xF;
                }
                temp_v0_6 = var_a0_4 >> 4;
                if ((((temp_a0_10 * temp_a0_10) + (temp_v0_5 * temp_v0_5)) - (temp_v0_6 * temp_v0_6)) < var_s6) {
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m40) = temp_a1_6;
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m42) = (s16) (M2C_FIELD(var_t0, s32 *, -0xA) - (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m14));
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m44) = (s16) (M2C_FIELD(var_t0, s32 *, -6) - (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m18));
                    temp_v0_7 = M2C_UNALIGNED32((((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m40));
                    vt[0] = temp_v0_7;
                    *(s32 *)&vt[2] = M2C_UNALIGNED32((((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m44));
                    var_v0_20 = (D_801DCB88.m0 * temp_v0_7) + (D_801DCB88.m4 * vt[1]) + (D_801DCB88.m8 * vt[2]);
                    if (var_v0_20 < 0) {
                        var_v0_20 += 0xFFF;
                    }
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34) = (s32) ((var_v0_20 >> 0xC) + D_801DCB88.m30);
                    var_v0_21 = (D_801DCB88.m10 * vt[0]) + (D_801DCB88.m14 * vt[1]) + (D_801DCB88.m18 * vt[2]);
                    if (var_v0_21 < 0) {
                        var_v0_21 += 0xFFF;
                    }
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38) = (s32) ((var_v0_21 >> 0xC) + D_801DCB88.m34);
                    var_v0_22 = (D_801DCB88.m20 * vt[0]) + (D_801DCB88.m24 * vt[1]) + (D_801DCB88.m28 * vt[2]);
                    if (var_v0_22 < 0) {
                        var_v0_22 += 0xFFF;
                    }
                    (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C) = (s32) ((var_v0_22 >> 0xC) + D_801DCB88.m38);
                    temp_a2_3 = M2C_FIELD(var_t0, s16 *, -2);
                    if (temp_a2_3 < 0) {
                        temp_a0_11 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C);
                        if (temp_a2_3 < temp_a0_11) {
                            var_v0_23 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34);
                            if (var_v0_23 < 0) {
                                var_v0_23 = -var_v0_23;
                            }
                            if ((var_v0_23 + temp_a2_3) < temp_a0_11) {
                                var_v0_24 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38);
                                if (var_v0_24 < 0) {
                                    var_v0_24 = -var_v0_24;
                                }
                                if ((var_v0_24 + temp_a2_3) < ((temp_a0_11 * 0x78) / 160)) {
                                    if (M2C_FIELD(var_t0, u16 *, 0) & 0x40) {
                                        *var_t3 = var_s0_4;
                                        goto block_140;
                                    }
                                    goto block_139;
                                }
                            }
                        }
                    } else {
                        var_v0_25 = D_801C5298;
                        if (var_v0_25 < 0) {
                            var_v0_25 += 3;
                        }
                        temp_a0_12 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m3C);
                        if (((var_v0_25 >> 2) - temp_a2_3) < temp_a0_12) {
                            var_v0_26 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m34);
                            if (var_v0_26 < 0) {
                                var_v0_26 = -var_v0_26;
                            }
                            if ((var_v0_26 - temp_a2_3) < temp_a0_12) {
                                var_v0_27 = (((Rec_func_8000C80C_D_8009B808 *) D_8009B808)->m38);
                                if (var_v0_27 < 0) {
                                    var_v0_27 = -var_v0_27;
                                }
                                if ((var_v0_27 - temp_a2_3) < ((temp_a0_12 * 0x78) / 160)) {
                                    if (M2C_FIELD(var_t0, u16 *, 0) & 0x40) {
                                        *var_t3 = var_s0_4;
block_140:
                                        var_t3 += 4;
                                        var_s3 += 1;
                                    } else {
block_139:
                                        *var_t2 = var_s0_4;
                                        var_t2 += 4;
                                        var_s2_2 += 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            var_t0 += 0x14;
            var_s1_2 = var_s1_2 / 2;
            var_s0_4 += 0x14;
            if (var_s1_2 == 0) {
                var_s4_4 += 1;
                var_s5_2 = (&D_80099208)[var_s4_4];
                var_s1_2 = 0x80;
            }
            var_v0_17 = var_s5_2 & var_s1_2;
        } while (*var_t0 >= 0);
    }
    D_801C55B0 = D_801DCFFC;
    func_8000F92C(&D_801C4A98, var_s2_2);
    D_801C55B0 = D_801C5298;
    func_8000F92C(&D_801D3F80, var_s3);
    D_801C55B0 = D_801DCFFC;
    func_8003AAAC();
    D_801C55B0 = D_801DDC7C;
    if ((D_801ECDF4 == 0xF) && (D_801EA6B8 != 0)) {
        D_801C55B0 = D_801C5298;
    }
    var_s4_5 = 0;
    func_800399C0();
    D_801C55B0 = D_801DDC74;
    func_80038684();
    func_80067610(D_8009B808, D_8009B808 + 0x20);
    D_801BEB54 = -1;
    do {
        temp_a0_13 = *(s32 *)((var_s4_5 * 2) + D_801BE0F8);
        if ((~temp_a0_13 != 0) & (var_s4_5 != 0xE)) {
            var_s0_5 = &D_8008414C;
            do {
                temp_a1_7 = *var_s0_5;
                if (*(&D_800996C0 + ((temp_a1_7 + temp_a0_13) * 8)) != 0) {
                    gfx_load_texture(var_s4_5, (s16) temp_a1_7, var_s4_5, (s16) temp_a1_7);
                    temp_v1_11 = D_801BE558;
                    D_801BE558 = temp_v1_11 + 8;
                    (((Rec_func_8000C80C_temp_v1_11 *) temp_v1_11)->m0) = 0x06000000;
                    (((Rec_func_8000C80C_temp_v1_11 *) temp_v1_11)->m4) = (s32) (*(&D_800996C0 + ((temp_a0_13 + *var_s0_5) * 8)) + 8);
                    *(&D_800996C0 + ((temp_a0_13 + *var_s0_5) * 8)) = 0;
                    *(&D_800996C4 + ((temp_a0_13 + *var_s0_5) * 8)) = 0;
                }
                var_s0_5 += 1;
            } while ((s32) var_s0_5 < (s32) (&D_8008414C + 0x10));
        }
        var_s4_5 += 1;
    } while (var_s4_5 < 0x20);
    temp_a2_4 = D_801BE558;
    temp_v1_12 = D_800841A0 << 6;
    D_801BE558 = temp_a2_4 + 8;
    (((Rec_func_8000C80C_temp_a2_4 *) temp_a2_4)->m0) = 0x01030040;
    (((Rec_func_8000C80C_temp_a2_4 *) temp_a2_4)->m4) = (s32) ((D_80099160 + temp_v1_12) - 0x80000000);
    D_801BE558 = temp_a2_4 + 0x10;
    (((Rec_func_8000C80C_temp_a2_4 *) temp_a2_4)->m8) = 0x01010040;
    (((Rec_func_8000C80C_temp_a2_4 *) temp_a2_4)->mC) = (s32) ((D_80099160 + (temp_v1_12 + 0x100)) - 0x80000000);
    if (D_80092E4C & 2) {
        D_801BE558 = temp_a2_4 + 0x18;
        (((Rec_func_8000C80C_temp_a2_4 *) temp_a2_4)->m10) = 0x01010040;
        (((Rec_func_8000C80C_temp_a2_4 *) temp_a2_4)->m14) = &D_1EA280;
    }
    var_s4_6 = 0;
    func_80011154();
    temp_v1_13 = D_801BE558;
    D_801BE558 = temp_v1_13 + 8;
    D_801BE558 = temp_v1_13 + 0x10;
    (((Rec_func_8000C80C_temp_v1_13 *) temp_v1_13)->m0) = 0xB900031D;
    (((Rec_func_8000C80C_temp_v1_13 *) temp_v1_13)->m4) = 0x504B50;
    (((Rec_func_8000C80C_temp_v1_13 *) temp_v1_13)->m8) = 0xFC12180F;
    (((Rec_func_8000C80C_temp_v1_13 *) temp_v1_13)->mC) = -0x1C8;
    do {
        temp_a0_14 = *(s32 *)((var_s4_6 * 2) + D_801BE0F8);
        if ((~temp_a0_14 != 0) & (var_s4_6 != 0xE)) {
            var_s0_6 = 0;
            do {
                temp_s1_2 = temp_a0_14 + var_s0_6;
                if (*(&D_800996C0 + ((temp_s1_2 + D_80092354) * 8)) != 0) {
                    gfx_load_texture(var_s4_6, var_s0_6, var_s4_6, var_s0_6);
                    temp_a1_8 = D_801BE558;
                    temp_v1_14 = (temp_s1_2 + D_80092354) * 8;
                    (((Rec_func_8000C80C_temp_a1_8 *) temp_a1_8)->m0) = 0x06000000;
                    D_801BE558 = temp_a1_8 + 8;
                    (((Rec_func_8000C80C_temp_a1_8 *) temp_a1_8)->m4) = (s32) (*(&D_800996C0 + temp_v1_14) + 8);
                    *(&D_800996C0 + temp_v1_14) = 0;
                    *(&D_800996C4 + temp_v1_14) = 0;
                }
                var_s0_6 += 1;
            } while (var_s0_6 < 0x10);
        }
        var_s4_6 += 1;
    } while (var_s4_6 < 0x20);
    (((Rec_func_8000C80C_D_801BE558 *) D_801BE558)->m0) = 0xB900031D;
    (((Rec_func_8000C80C_D_801BE558 *) D_801BE558)->m4) = 0x504E50;
    D_801BE558 += 8;
    if (((((Rec_func_8000C80C_D_801BE0F8 *) D_801BE0F8)->m1C) != -1) && (*(&D_800996C0 + (D_801C4A94 * 8)) != 0)) {
        gfx_load_texture(0xE, 0, 0xE, 0);
        temp_a1_9 = D_801BE558;
        temp_a0_15 = D_801C4A94 * 8;
        (((Rec_func_8000C80C_temp_a1_9 *) temp_a1_9)->m0) = 0x06000000;
        D_801BE558 = temp_a1_9 + 8;
        (((Rec_func_8000C80C_temp_a1_9 *) temp_a1_9)->m4) = (s32) (*(&D_800996C0 + temp_a0_15) + 8);
        *(&D_800996C0 + temp_a0_15) = 0;
        *(&D_800996C4 + temp_a0_15) = 0;
    }
    (((Rec_func_8000C80C_D_801BE558 *) D_801BE558)->m8) = 0xFC12180F;
    (((Rec_func_8000C80C_D_801BE558 *) D_801BE558)->m0) = 0xB900031D;
    (((Rec_func_8000C80C_D_801BE558 *) D_801BE558)->m4) = 0x504B50;
    (((Rec_func_8000C80C_D_801BE558 *) D_801BE558)->mC) = -0x1C8;
    temp_v0_8 = D_801BE558 + 0x10;
    D_801BE558 += 8;
    D_801BE558 = temp_v0_8;
    if (((((Rec_func_8000C80C_D_801BE0F8 *) D_801BE0F8)->m1C) != -1) && (*(&D_800996C0 + ((D_801C4A94 + 1) * 8)) != 0)) {
        gfx_load_texture(0xE, 0, 0xE, 0);
        temp_a1_10 = D_801BE558;
        temp_v0_9 = (D_801C4A94 + 1) * 8;
        (((Rec_func_8000C80C_temp_a1_10 *) temp_a1_10)->m0) = 0x06000000;
        D_801BE558 = temp_a1_10 + 8;
        (((Rec_func_8000C80C_temp_a1_10 *) temp_a1_10)->m4) = (s32) (*(&D_800996C0 + temp_v0_9) + 8);
        *(&D_800996C0 + temp_v0_9) = 0;
        *(&D_800996C4 + temp_v0_9) = 0;
    }
    temp_a2_5 = D_801BE558;
    D_801BE558 = temp_a2_5 + 8;
    (((Rec_func_8000C80C_temp_a2_5 *) temp_a2_5)->m0) = 0x01030040;
    (((Rec_func_8000C80C_temp_a2_5 *) temp_a2_5)->m4) = (s32) ((D_80099160 + (D_800841A0 << 6)) - 0x80000000);
    if (D_80092E4C & 2) {
        (((Rec_func_8000C80C_temp_a2_5 *) temp_a2_5)->m8) = 0x01010040;
        D_801BE558 = temp_a2_5 + 0x10;
        (((Rec_func_8000C80C_temp_a2_5 *) temp_a2_5)->mC) = &D_1EA280;
    }
    func_800151C0(&D_8009BFD0);
    func_800359E0();
    temp_v1_15 = D_801BE558;
    D_801BE558 = temp_v1_15 + 8;
    D_801BE558 = temp_v1_15 + 0x10;
    D_801BE558 = temp_v1_15 + 0x18;
    D_801BE558 = temp_v1_15 + 0x20;
    (((Rec_func_8000C80C_temp_v1_15 *) temp_v1_15)->m0) = 0xB900031D;
    (((Rec_func_8000C80C_temp_v1_15 *) temp_v1_15)->m4) = 0x0F0A7038;
    (((Rec_func_8000C80C_temp_v1_15 *) temp_v1_15)->m8) = 0xFC127E0F;
    (((Rec_func_8000C80C_temp_v1_15 *) temp_v1_15)->mC) = -0xDC8;
    (((Rec_func_8000C80C_temp_v1_15 *) temp_v1_15)->m10) = 0xBA000C02;
    (((Rec_func_8000C80C_temp_v1_15 *) temp_v1_15)->m14) = 0;
    (((Rec_func_8000C80C_temp_v1_15 *) temp_v1_15)->m18) = 0xBA000C02;
    (((Rec_func_8000C80C_temp_v1_15 *) temp_v1_15)->m1C) = 0x2000;
    func_80038068(0xBA000C02);
    func_80036BF0();
    temp_v1_16 = D_801BE558;
    D_801BE558 = temp_v1_16 + 8;
    (((Rec_func_8000C80C_temp_v1_16 *) temp_v1_16)->m0) = 0xB900031D;
    (((Rec_func_8000C80C_temp_v1_16 *) temp_v1_16)->m4) = 0x0F0A7038;
    D_801BE558 = temp_v1_16 + 0x10;
    (((Rec_func_8000C80C_temp_v1_16 *) temp_v1_16)->m8) = 0xFC127E0F;
    (((Rec_func_8000C80C_temp_v1_16 *) temp_v1_16)->mC) = -0xDC8;
    func_8000F188();
    func_8003C1C0();
    temp_v0_10 = D_801BE558;
    D_801BE558 = temp_v0_10 + 8;
    D_801BE558 = temp_v0_10 + 0x10;
    D_801BE558 = temp_v0_10 + 0x18;
    D_801BE558 = temp_v0_10 + 0x20;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->m0) = 0xE7000000;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->m4) = 0;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->m8) = 0xB9000201;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->mC) = 0;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->m10) = 0xB900031D;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->m14) = 0x504850;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->m18) = 0xFC121804;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->m1C) = 0xFF13FFFF;
    D_801BE558 = temp_v0_10 + 0x28;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->m20) = 0xE7000000;
    (((Rec_func_8000C80C_temp_v0_10 *) temp_v0_10)->m24) = 0;
    func_800360A4(0xE7000000, 0xB9000201, 0xFF13FFFF, 0x504850);
    func_8006289C();
    func_8005F2C8();
}

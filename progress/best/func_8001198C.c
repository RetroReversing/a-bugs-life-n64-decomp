/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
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

f32 func_8006EDC0(f32); /* matched callee */
float func_800750E0(float); /* matched callee */
float func_80079380(float); /* matched callee */
extern M2C_UNK D_80082840;
extern f32 D_8008284C;
extern M2C_UNK D_80082850;
extern f32 D_8008285C;
extern f32 D_80082860;
extern f32 D_80082864;
extern f32 D_80082868;
extern f32 D_8008286C;
extern f32 D_80082870;
extern f32 D_80082874;
extern f32 D_80082878;
extern s32 D_80092328;
extern s32 D_80092D00;
extern s32 D_800990C0;
extern s32 D_8009914C;
extern f32 D_801D3E74;
extern s32 D_801DDD54;
extern s32 D_801E1780;
extern s32 D_801E1A40;
extern s32 D_801E1A48;
extern s32 D_801E1F00;
extern s32 D_801EA618;

typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_8001198C_arg2;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    u16 m8;
    char padA[0x2];
    u16 mC;
} Rec_func_8001198C_temp_a1;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_8001198C_temp_v1_4;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
} Rec_func_8001198C_temp_a1_2;
typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0x7E];
    u8 m80;
} Rec_func_8001198C_temp_a0_3;
typedef struct {
    char pad0[0xA];
    s16 mA;
    s16 mC;
    s16 mE;
} Rec_func_8001198C_temp_v0_3;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
    s16 m14;
    char pad16[0x2];
    s16 m18;
} Rec_func_8001198C_temp_a1_4;
typedef struct {
    char pad0[0x1];
    u8 m1;
    u8 m2;
    char pad3[0x7E];
    u8 m81;
} Rec_func_8001198C_temp_a0_4;
typedef struct {
    char pad0[0x1A];
    s16 m1A;
    s16 m1C;
    s16 m1E;
} Rec_func_8001198C_temp_v0_4;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
} Rec_func_8001198C_temp_a1_6;
typedef struct {
    char pad0[0x80];
    u8 m80;
    u8 m81;
    char pad82[0x7E];
    u8 m100;
} Rec_func_8001198C_temp_a0_5;
typedef struct {
    char pad0[0xA];
    s16 mA;
    s16 mC;
    s16 mE;
} Rec_func_8001198C_temp_v0_5;
typedef struct {
    char pad0[0x10];
    s16 m10;
    s16 m12;
    s16 m14;
    char pad16[0x2];
    s16 m18;
} Rec_func_8001198C_temp_a1_8;
typedef struct {
    char pad0[0x81];
    u8 m81;
    u8 m82;
    char pad83[0x7E];
    u8 m101;
} Rec_func_8001198C_temp_a0_6;
typedef struct {
    char pad0[0x1A];
    s16 m1A;
    s16 m1C;
    s16 m1E;
} Rec_func_8001198C_temp_v0_6;

void func_8001198C(void *arg2, s32 arg5, s32 arg7, s32 arg9, s32 arg11, f32 arg13, f32 arg15, s32 arg17, s32 arg19, s32 arg21, s32 arg22, s32 arg23, s32 arg24, s32 arg25, s32 arg26, s32 arg27, s32 arg28, s32 arg29, s32 arg30, s32 arg31, f64 arg32, f64 arg34, f64 arg36, f64 arg38, f64 arg40, f64 arg42) {
    s32 unset_at;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa0_5;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs2_3;
    f32 temp_fs2_4;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fa0_3;
    f32 var_fa0_4;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_fs1_3;
    f32 var_fs1_4;
    f32 var_fs2;
    f32 var_fs2_2;
    f32 var_fs2_3;
    f32 var_fs2_4;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv1;
    f64 temp_fs3;
    f64 temp_ft0;
    s16 temp_a1_3;
    s16 temp_a1_5;
    s16 temp_a1_7;
    s16 temp_a1_9;
    s16 var_s0;
    s16 var_s3;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_fp;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    u16 *temp_v0_2;
    u16 temp_a0;
    u16 temp_v1_3;
    u16 var_s6;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_4;
    void *temp_a1_6;
    void *temp_a1_8;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1_4;

    if ((((Rec_func_8001198C_arg2 *) arg2)->m10) < 0) {

    }
    var_s3 = 0;
    arg13 = func_800750E0(*(s32 *)unset_at);
    var_s6 = 0;
    var_v0 = D_800990C0 - 0x6000;
    arg15 = func_80079380(D_801D3E74);
    if (var_v0 < 0) {
        var_v0 = D_800990C0 - 0x5C01;
    }
    arg5 = var_v0 >> 0xA;
    var_v0_2 = D_8009914C - 0x6000;
    if (var_v0_2 < 0) {
        var_v0_2 = D_8009914C - 0x5C01;
    }
    arg7 = arg5 + 0x30;
    temp_v1 = var_v0_2 >> 0xA;
    arg9 = temp_v1 + 0x30;
    temp_v1_2 = temp_v1 & ((s32) ~temp_v1 >> 0x1F);
    arg5 &= (s32) ~arg5 >> 0x1F;
    if (arg7 >= 0x81) {
        arg7 = 0x80;
    }
    if (arg9 >= 0x81) {
        arg9 = 0x80;
    }
    arg11 = arg7 - arg5;
    var_fp = temp_v1_2;
    D_801E1A40 = arg11 * (arg9 - temp_v1_2);
    if (var_fp < (arg9 - 1)) {
        temp_fs5 = M2C_FIELD(&D_80082840, f32 *, 0);
        temp_fs3 = M2C_FIELD(&D_80082840, f64 *, 4);
        temp_fs4 = D_8008284C;
        arg21 = (var_fp << 0xA) + 0x400;
        do {
            var_s5 = arg5;
            if (var_s5 < (arg7 - 1)) {
                var_s1 = var_s5 + (var_fp << 7);
                temp_v0 = var_s5 << 0xA;
                var_s7 = temp_v0 + 0x400;
                arg17 = var_fp << 0xA;
                var_s4 = temp_v0;
                var_s2 = var_s3 * 0x10;
                var_s0 = var_s3 + arg11;
                arg19 = arg21;
                do {
                    temp_ft2 = (f32) ((arg17 - D_8009914C) + 0x200);
                    temp_ft1 = (f32) ((var_s4 - D_800990C0) + 0x200);
                    temp_ft0 = (f64) (((temp_ft2 * arg15) - (temp_ft1 * arg13)) + M2C_FIELD(&D_80082850, f32 *, 0));
                    if (temp_ft0 > 0.0) {
                        temp_fa0 = (temp_ft1 * arg15) + (temp_ft2 * arg13);
                        var_fv1 = temp_fa0;
                        if (!((f64) temp_fa0 > 0.0)) {
                            var_fv1 = -temp_fa0;
                        }
                        if ((f64) var_fv1 < (temp_ft0 * M2C_FIELD(&D_80082850, f64 *, 4))) {
                            temp_a1 = (var_s6 * 0x10) + D_801E1780;
                            (((Rec_func_8001198C_temp_a1 *) temp_a1)->m2) = (s16) (var_s3 + 1);
                            (((Rec_func_8001198C_temp_a1 *) temp_a1)->m4) = (s16) (var_s0 + 1);
                            (((Rec_func_8001198C_temp_a1 *) temp_a1)->m0) = var_s3;
                            (((Rec_func_8001198C_temp_a1 *) temp_a1)->m6) = var_s0;
                            temp_a0 = *(s32 *)((var_s1 * 2) + D_801EA618);
                            (((Rec_func_8001198C_temp_a1 *) temp_a1)->m8) = temp_a0;
                            temp_a0_2 = temp_a0 & 0xFF;
                            temp_v0_2 = (temp_a0_2 * 4) + D_80092D00;
                            temp_v1_3 = *temp_v0_2;
                            if (temp_v1_3 != 0) {
                                (((Rec_func_8001198C_temp_a1 *) temp_a1)->mC) = temp_v1_3;
                                *temp_v0_2 = var_s6;
                            } else {
                                *temp_v0_2 = var_s6;
                                (((Rec_func_8001198C_temp_a1 *) temp_a1)->mC) = 0U;
                            }
                            temp_v1_4 = (temp_a0_2 * 4) + D_80092D00;
                            temp_a1_2 = var_s2 + D_801DDD54;
                            (((Rec_func_8001198C_temp_v1_4 *) temp_v1_4)->m2) = (u16) ((((Rec_func_8001198C_temp_v1_4 *) temp_v1_4)->m2) + 1);
                            if ((((Rec_func_8001198C_temp_a1_2 *) temp_a1_2)->m8) != D_80092328) {
                                (((Rec_func_8001198C_temp_a1_2 *) temp_a1_2)->m0) = (s16) (var_s4 - D_800990C0);
                                temp_a0_3 = D_801E1F00 + var_s1;
                                (((Rec_func_8001198C_temp_a1_2 *) temp_a1_2)->m4) = (s16) (arg17 - D_8009914C);
                                (((Rec_func_8001198C_temp_a1_2 *) temp_a1_2)->m8) = (s16) D_80092328;
                                (((Rec_func_8001198C_temp_a1_2 *) temp_a1_2)->m2) = (s16) ((((Rec_func_8001198C_temp_a0_3 *) temp_a0_3)->m0) * 0x30);
                                temp_a1_3 = (((Rec_func_8001198C_temp_a1_2 *) temp_a1_2)->m2);
                                temp_fs2 = (f32) (((((Rec_func_8001198C_temp_a0_3 *) temp_a0_3)->m1) * 0x30) - temp_a1_3);
                                temp_fs0 = (f32) (((((Rec_func_8001198C_temp_a0_3 *) temp_a0_3)->m80) * 0x30) - temp_a1_3);
                                temp_fa0_2 = (temp_fs2 * temp_fs2) + temp_fs5 + (temp_fs0 * temp_fs0);
                                var_fs1 = D_8008285C;
                                if (!((f64) temp_fa0_2 < temp_fs3)) {
                                    var_fv0 = sqrtf(temp_fa0_2);
                                    if (var_fv0 != var_fv0) {
                                        var_fv0 = func_8006EDC0(temp_fa0_2);
                                    }
                                    var_fa0 = var_fv0 / temp_fs4;
                                    var_fs2 = temp_fs2 / var_fa0;
                                } else {
                                    var_fs1 = D_80082860;
                                    var_fa0 = 0.0f;
                                    var_fs2 = temp_fs2 / 0.0f;
                                }
                                temp_v0_3 = var_s2 + D_801DDD54;
                                (((Rec_func_8001198C_temp_v0_3 *) temp_v0_3)->mA) = (s16) (s32) var_fs2;
                                (((Rec_func_8001198C_temp_v0_3 *) temp_v0_3)->mC) = (s16) (s32) (var_fs1 / var_fa0);
                                (((Rec_func_8001198C_temp_v0_3 *) temp_v0_3)->mE) = (s16) (s32) (temp_fs0 / var_fa0);
                            }
                            temp_a1_4 = var_s2 + D_801DDD54;
                            if ((((Rec_func_8001198C_temp_a1_4 *) temp_a1_4)->m18) != D_80092328) {
                                (((Rec_func_8001198C_temp_a1_4 *) temp_a1_4)->m10) = (s16) (var_s7 - D_800990C0);
                                temp_a0_4 = var_s1 + D_801E1F00;
                                (((Rec_func_8001198C_temp_a1_4 *) temp_a1_4)->m14) = (s16) (arg17 - D_8009914C);
                                (((Rec_func_8001198C_temp_a1_4 *) temp_a1_4)->m18) = (s16) D_80092328;
                                (((Rec_func_8001198C_temp_a1_4 *) temp_a1_4)->m12) = (s16) ((((Rec_func_8001198C_temp_a0_4 *) temp_a0_4)->m1) * 0x30);
                                temp_a1_5 = (((Rec_func_8001198C_temp_a1_4 *) temp_a1_4)->m12);
                                temp_fs2_2 = (f32) (((((Rec_func_8001198C_temp_a0_4 *) temp_a0_4)->m2) * 0x30) - temp_a1_5);
                                temp_fs0_2 = (f32) (((((Rec_func_8001198C_temp_a0_4 *) temp_a0_4)->m81) * 0x30) - temp_a1_5);
                                temp_fa0_3 = (temp_fs2_2 * temp_fs2_2) + temp_fs5 + (temp_fs0_2 * temp_fs0_2);
                                var_fs1_2 = D_80082864;
                                if (!((f64) temp_fa0_3 < temp_fs3)) {
                                    var_fv0_2 = sqrtf(temp_fa0_3);
                                    if (var_fv0_2 != var_fv0_2) {
                                        var_fv0_2 = func_8006EDC0(temp_fa0_3);
                                    }
                                    var_fa0_2 = var_fv0_2 / temp_fs4;
                                    var_fs2_2 = temp_fs2_2 / var_fa0_2;
                                } else {
                                    var_fs1_2 = D_80082868;
                                    var_fa0_2 = 0.0f;
                                    var_fs2_2 = temp_fs2_2 / 0.0f;
                                }
                                temp_v0_4 = var_s2 + D_801DDD54;
                                (((Rec_func_8001198C_temp_v0_4 *) temp_v0_4)->m1A) = (s16) (s32) var_fs2_2;
                                (((Rec_func_8001198C_temp_v0_4 *) temp_v0_4)->m1C) = (s16) (s32) (var_fs1_2 / var_fa0_2);
                                (((Rec_func_8001198C_temp_v0_4 *) temp_v0_4)->m1E) = (s16) (s32) (temp_fs0_2 / var_fa0_2);
                            }
                            temp_a1_6 = (var_s0 * 0x10) + D_801DDD54;
                            if ((((Rec_func_8001198C_temp_a1_6 *) temp_a1_6)->m8) != D_80092328) {
                                (((Rec_func_8001198C_temp_a1_6 *) temp_a1_6)->m0) = (s16) (var_s4 - D_800990C0);
                                temp_a0_5 = var_s1 + D_801E1F00;
                                (((Rec_func_8001198C_temp_a1_6 *) temp_a1_6)->m4) = (s16) (arg19 - D_8009914C);
                                (((Rec_func_8001198C_temp_a1_6 *) temp_a1_6)->m8) = (s16) D_80092328;
                                (((Rec_func_8001198C_temp_a1_6 *) temp_a1_6)->m2) = (s16) ((((Rec_func_8001198C_temp_a0_5 *) temp_a0_5)->m80) * 0x30);
                                temp_a1_7 = (((Rec_func_8001198C_temp_a1_6 *) temp_a1_6)->m2);
                                temp_fs2_3 = (f32) (((((Rec_func_8001198C_temp_a0_5 *) temp_a0_5)->m81) * 0x30) - temp_a1_7);
                                temp_fs0_3 = (f32) (((((Rec_func_8001198C_temp_a0_5 *) temp_a0_5)->m100) * 0x30) - temp_a1_7);
                                temp_fa0_4 = (temp_fs2_3 * temp_fs2_3) + temp_fs5 + (temp_fs0_3 * temp_fs0_3);
                                var_fs1_3 = D_8008286C;
                                if (!((f64) temp_fa0_4 < temp_fs3)) {
                                    var_fv0_3 = sqrtf(temp_fa0_4);
                                    if (var_fv0_3 != var_fv0_3) {
                                        var_fv0_3 = func_8006EDC0(temp_fa0_4);
                                    }
                                    var_fa0_3 = var_fv0_3 / temp_fs4;
                                    var_fs2_3 = temp_fs2_3 / var_fa0_3;
                                } else {
                                    var_fs1_3 = D_80082870;
                                    var_fa0_3 = 0.0f;
                                    var_fs2_3 = temp_fs2_3 / 0.0f;
                                }
                                temp_v0_5 = (var_s0 * 0x10) + D_801DDD54;
                                (((Rec_func_8001198C_temp_v0_5 *) temp_v0_5)->mA) = (s16) (s32) var_fs2_3;
                                (((Rec_func_8001198C_temp_v0_5 *) temp_v0_5)->mC) = (s16) (s32) (var_fs1_3 / var_fa0_3);
                                (((Rec_func_8001198C_temp_v0_5 *) temp_v0_5)->mE) = (s16) (s32) (temp_fs0_3 / var_fa0_3);
                            }
                            temp_a1_8 = (var_s0 * 0x10) + D_801DDD54;
                            if ((((Rec_func_8001198C_temp_a1_8 *) temp_a1_8)->m18) != D_80092328) {
                                (((Rec_func_8001198C_temp_a1_8 *) temp_a1_8)->m10) = (s16) (var_s7 - D_800990C0);
                                temp_a0_6 = var_s1 + D_801E1F00;
                                (((Rec_func_8001198C_temp_a1_8 *) temp_a1_8)->m14) = (s16) (arg19 - D_8009914C);
                                (((Rec_func_8001198C_temp_a1_8 *) temp_a1_8)->m18) = (s16) D_80092328;
                                (((Rec_func_8001198C_temp_a1_8 *) temp_a1_8)->m12) = (s16) ((((Rec_func_8001198C_temp_a0_6 *) temp_a0_6)->m81) * 0x30);
                                temp_a1_9 = (((Rec_func_8001198C_temp_a1_8 *) temp_a1_8)->m12);
                                temp_fs2_4 = (f32) (((((Rec_func_8001198C_temp_a0_6 *) temp_a0_6)->m82) * 0x30) - temp_a1_9);
                                temp_fs0_4 = (f32) (((((Rec_func_8001198C_temp_a0_6 *) temp_a0_6)->m101) * 0x30) - temp_a1_9);
                                temp_fa0_5 = (temp_fs2_4 * temp_fs2_4) + temp_fs5 + (temp_fs0_4 * temp_fs0_4);
                                var_fs1_4 = D_80082874;
                                if (!((f64) temp_fa0_5 < temp_fs3)) {
                                    var_fv0_4 = sqrtf(temp_fa0_5);
                                    if (var_fv0_4 != var_fv0_4) {
                                        var_fv0_4 = func_8006EDC0(temp_fa0_5);
                                    }
                                    var_fa0_4 = var_fv0_4 / temp_fs4;
                                    var_fs2_4 = temp_fs2_4 / var_fa0_4;
                                } else {
                                    var_fs1_4 = D_80082878;
                                    var_fa0_4 = 0.0f;
                                    var_fs2_4 = temp_fs2_4 / 0.0f;
                                }
                                temp_v0_6 = (var_s0 * 0x10) + D_801DDD54;
                                (((Rec_func_8001198C_temp_v0_6 *) temp_v0_6)->m1A) = (s16) (s32) var_fs2_4;
                                (((Rec_func_8001198C_temp_v0_6 *) temp_v0_6)->m1C) = (s16) (s32) (var_fs1_4 / var_fa0_4);
                                (((Rec_func_8001198C_temp_v0_6 *) temp_v0_6)->m1E) = (s16) (s32) (temp_fs0_4 / var_fa0_4);
                            }
                            var_s6 += 1;
                        }
                    }
                    var_s0 += 1;
                    var_s2 += 0x10;
                    var_s3 += 1;
                    var_s1 += 1;
                    var_s7 += 0x400;
                    var_s5 += 1;
                    var_s4 += 0x400;
                } while (var_s5 < (arg7 - 1));
            }
            var_s3 += 1;
            var_fp += 1;
            arg21 += 0x400;
        } while (var_fp < (arg9 - 1));
    }
    D_801E1A48 = (s32) var_s6;
}

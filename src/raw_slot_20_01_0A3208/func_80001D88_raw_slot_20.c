#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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

void func_800113D4(void); /* matched callee */
s32 func_80014440(void); /* matched callee */
M2C_UNK func_80017EDC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8001CB24();                            /* extern */
M2C_UNK func_8005E660(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
extern s32 D_80005EB0;
extern s32 D_80005EBC;
extern s32 D_80005EC0;
extern s32 D_80005F40;
extern s32 D_80005F44;
extern s32 D_80005F48;
extern s32 D_80005F4C;
extern s32 D_80005F50;
extern u16 D_8009BFF0;
extern s32 D_801BE130;
extern u16 D_801D87CA;
extern void *D_801ECDC4;

typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0x28E];
    s32 m290;
} Rec_func_80001D88_raw_slot_20_temp_s1;
typedef struct {
    char pad0[0x2];
    u8 m2;
} Rec_func_80001D88_raw_slot_20_var_v1;
typedef struct {
    char pad0[0x12C];
    void *m12C;
    void *m130;
    void *m134;
    void *m138;
    char pad13C[0x1C];
    void *m158;
} Rec_func_80001D88_raw_slot_20_D_801ECDC4;
typedef struct {
    char pad0[0x15C];
    s16 m15C;
} Rec_func_80001D88_raw_slot_20_var_a1;
typedef struct {
    u16 m0;
    char pad2[0x6];
    u16 m8;
    char padA[0x16];
    u16 m20;
    char pad22[0x6];
    u16 m28;
    char pad2A[0x16];
    u16 m40;
    char pad42[0x6];
    u16 m48;
    char pad4A[0x96];
    u16 mE0;
    char padE2[0x6];
    u16 mE8;
    char padEA[0x16];
    u16 m100;
    char pad102[0x6];
    u16 m108;
} Rec_func_80001D88_raw_slot_20_D_801E002C;
extern Rec_func_80001D88_raw_slot_20_D_801E002C D_801E002C;

s32 func_80001D88_raw_slot_20(s32 arg0, s32 arg1) {
  void *__repair_entry_temp_s1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    u8 temp_v0;
    void *temp_s1;
    void *var_a1;
    void *var_v1;

    var_s3 = 0xF;
    var_s4 = 0;
    D_80005EB0 = 1;
    do {
        if (arg0 == 0) {
            var_v0 = (1 << (D_80005EC0 - 1)) + 8;
        } else {
            temp_s1 = D_801BE130 + ((D_80005EC0 - 4) << 0xA);
            if (D_80005EB0 != 0) {
                var_a0 = 0;
                if ((((Rec_func_80001D88_raw_slot_20_temp_s1 *) temp_s1)->m290) != 0) {
                    D_80005F4C = 0;
                    for (var_a0 = 0; var_a0 < 0x10; var_a0++) {
                        if (((u8 *)temp_s1 + var_a0)[2] & 1) {
                            D_80005F4C += 1;
                        }
                        if (((u8 *)temp_s1 + var_a0)[2] & 2) {
                            D_80005F4C += 1;
                        }
                        if (((u8 *)temp_s1 + var_a0)[2] & 4) {
                            D_80005F4C += 1;
                        }
                    }
                    D_80005F50 = (((Rec_func_80001D88_raw_slot_20_temp_s1 *) temp_s1)->m290);
                    temp_v0 = (((Rec_func_80001D88_raw_slot_20_temp_s1 *) temp_s1)->m0);
                    D_80005F48 = (s32) temp_v0;
                    M2C_FIELD((((Rec_func_80001D88_raw_slot_20_D_801ECDC4 *) D_801ECDC4)->m158), s8 *, 1) = (s8) (temp_v0 + 0x30);
                    D_80005F44 = 0;
                    for (var_a0 = 0; var_a0 < 0x3C; var_a0++) {
                        if (((s16 *)((u8 *)temp_s1 + 0x15C))[var_a0] != 0) {
                            D_80005F44 += 1;
                        }
                    }
                    M2C_FIELD((((Rec_func_80001D88_raw_slot_20_D_801ECDC4 *) D_801ECDC4)->m138), s8 *, 1) = (s8) ((D_80005F44 % 10) + 0x30);
                    if (D_80005F44 >= 0xA) {
                        M2C_FIELD((((Rec_func_80001D88_raw_slot_20_D_801ECDC4 *) D_801ECDC4)->m134), s8 *, 1) = (s8) ((D_80005F44 / 10) + 0x30);
                    } else {
                        M2C_FIELD((((Rec_func_80001D88_raw_slot_20_D_801ECDC4 *) D_801ECDC4)->m134), s8 *, 1) = 0x20;
                    }
                    M2C_FIELD((((Rec_func_80001D88_raw_slot_20_D_801ECDC4 *) D_801ECDC4)->m130), s8 *, 1) = (s8) ((D_80005F4C % 10) + 0x30);
                    if (D_80005F4C >= 0xA) {
                        M2C_FIELD((((Rec_func_80001D88_raw_slot_20_D_801ECDC4 *) D_801ECDC4)->m12C), s8 *, 1) = (s8) ((D_80005F4C / 10) + 0x30);
                    } else {
                        M2C_FIELD((((Rec_func_80001D88_raw_slot_20_D_801ECDC4 *) D_801ECDC4)->m12C), s8 *, 1) = 0x20;
                    }
                    D_80005F40 = (s32) (((Rec_func_80001D88_raw_slot_20_temp_s1 *) temp_s1)->m1);
                    func_8005E660(0x41, 0, -0x40, -0x33, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    func_8005E660(0x42, 1, -0x40, -0x3D, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    func_8005E660(0x43, 2, -0x40, -0x51, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    func_8005E660(0x56, 4, -0xF, -0x3D, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    func_8005E660(0x4D, 5, 0x14, -0x51, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    func_8005E660(0x4E, 6, 0x1A, -0x51, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    func_8005E660(D_80005F40 + 0x59, 7, -0x14, -0x33, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    func_8005E660(0x59, 8, -0x40, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    func_8005E660(0x4B, 9, -4, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    func_8005E660(0x4C, 0xA, 2, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    D_80005EB0 = 0;
                    D_801E002C.m0 = (u16) (D_801E002C.m0 + ((s16) D_801E002C.m8 / 2));
                    D_801E002C.m20 = (u16) (D_801E002C.m20 + ((s16) D_801E002C.m28 / 2));
                    D_801E002C.m40 = (u16) (D_801E002C.m40 + ((s16) D_801E002C.m48 / 2));
                    D_801E002C.mE0 = (u16) (D_801E002C.mE0 + ((s16) D_801E002C.mE8 / 2));
                    D_801E002C.m100 = (u16) (D_801E002C.m100 + ((s16) D_801E002C.m108 / 2));
                } else {
                    func_8005E660(0x75, 0xC, 0, -0x33, 0xFF, 0xFF, 0xFF, 0xFF, 0);
                    D_80005EB0 = 0;
                    D_80005F48 = 5;
                    D_80005F4C = 0;
                    D_80005F44 = 0;
                    D_80005F40 = 0;
                }
            }
            var_v0 = (((Rec_func_80001D88_raw_slot_20_temp_s1 *) temp_s1)->m290);
            if (var_v0 != 0) {
                var_v0 = 0xFFF;
            } else {
                var_v0 = 0x1808;
            }
        }
        D_80005EBC = var_v0;
        if (var_s3 == 0) {
            if ((D_801D87CA & 0x4000) && !(D_8009BFF0 & 0x4000)) {
                var_s4 = 1;
            }
            if (((s16) D_801D87CA & 0x8000) && !((s16) D_8009BFF0 & 0x8000)) {
                var_s4 = 2;
            }
            if ((arg1 < D_80005EC0) && (D_801D87CA & 0x80) && !(D_8009BFF0 & 0x80)) {
                func_80017EDC(0xE, 0x80, 0x80, 0, 0, 0x1000);
                var_s3 = 8;
                D_80005EB0 = 1;
                D_80005EC0 -= 1;
            }
            if ((D_80005EC0 < (arg1 + 2)) && (D_801D87CA & 0x20) && !(D_8009BFF0 & 0x20)) {
                func_80017EDC(0xE, 0x80, 0x80, 0, 0, 0x1000);
                D_80005EB0 = 1;
                D_80005EC0 += 1;
                var_s3 = 8;
            }
        } else {
            var_s3 -= 1;
        }
        if (func_80014440() == 2) {
            var_s4 = 2;
        }
        func_8001CB24();
        func_800113D4();
    } while (var_s4 == 0);
    return var_s4;
}


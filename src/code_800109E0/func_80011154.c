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

M2C_UNK gfx_load_texture(s32, s32, s32, s32);          /* extern */
extern M2C_UNK D_1EA280;
extern M2C_UNK D_1EA598;
extern s32 D_800841A0;
extern s32 D_80092E4C;
extern s32 D_80099160;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *volatile D_801BE558;
extern s32 D_801C22E4;
extern s32 D_801D3E2C;
extern u16 D_801D4780;
extern u8 D_801D4F82[];
extern s32 D_801DDC40;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80011154__cur1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    void *mC;
} Rec_func_80011154_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    void *mC;
} Rec_func_80011154_temp_v1_3;

void func_80011154(void) {
    volatile u64 scratch;
    void *_cur1;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_a0 ;
    void *temp_a2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    var_s2 = 0;
    gRawWords(D_801BE558++, 0xB7000000, 0x2000);
    if (D_801C22E4 > 0) {
        do {
            if ((&D_801D4780)[var_s2] != 0) {
                temp_a1 = *(s32 *)*(s32 *)((var_s2 << 2) + D_801DDC40);
                if (temp_a1 != -1) {
                    temp_a0 = (s32) (temp_a1 << 8) >> 0x10;
                    temp_a1_2 = temp_a1 & 0xFF;
                    gfx_load_texture(temp_a0, temp_a1_2, temp_a0, temp_a1_2);
                }
                var_a0 = (&D_801D4780)[var_s2];
                do {
                    _cur1 = D_801BE558;
                    (((Rec_func_80011154__cur1 *) _cur1)->m0) = 0x01020040;
                    (((Rec_func_80011154__cur1 *) _cur1)->m4) = (s32) ((D_80099160 + ((&D_801D4780 + 0x400)[var_a0] << 6)) - 0x80000000);
                    (((Rec_func_80011154__cur1 *) _cur1)->m8) = 0x06000000;
                    (((Rec_func_80011154__cur1 *) _cur1)->mC) = (s32) (*(s32 *)((var_s2 << 2) + D_801DDC40) + 8);
                    var_a0 = *(u16 *)((var_a0 * 2) + D_801D4F82);
                    D_801BE558 = (Gfx *)((u8 *)_cur1 + 8);
                    D_801BE558 = (Gfx *)((u8 *)_cur1 + 0x10);
                } while (var_a0 != 0);
                (&D_801D4780)[var_s2] = 0;
            }
            var_s2 += 1;
        } while (var_s2 < D_801C22E4);
    }
    temp_a2 = D_801BE558;
    D_801D3E2C = 2;
    D_801BE558 = temp_a2 + 8;
    (((Rec_func_80011154_temp_a2 *) temp_a2)->m0) = 0x01030040;
    (((Rec_func_80011154_temp_a2 *) temp_a2)->m4) = (s32) ((D_80099160 + (D_800841A0 << 6)) - 0x80000000);
    if (D_80092E4C & 2) {
        D_801BE558 = temp_a2 + 0x10;
        (((Rec_func_80011154_temp_a2 *) temp_a2)->m8) = 0x01010040;
        (((Rec_func_80011154_temp_a2 *) temp_a2)->mC) = &D_1EA280;
    }
    temp_v1_3 = D_801BE558;
    D_801BE558 = temp_v1_3 + 8;
    (((Rec_func_80011154_temp_v1_3 *) temp_v1_3)->m0) = 0xB6000000;
    (((Rec_func_80011154_temp_v1_3 *) temp_v1_3)->m4) = 0x2000;
    D_801BE558 = temp_v1_3 + 0x10;
    (((Rec_func_80011154_temp_v1_3 *) temp_v1_3)->m8) = 0x01020040;
    (((Rec_func_80011154_temp_v1_3 *) temp_v1_3)->mC) = &D_1EA598;
}


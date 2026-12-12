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

s32 func_8001554C(u16 *, void *);               /* extern */
extern s32 *D_801BE5E8;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
    char pad8[0x8];
} IndexedRow;
extern IndexedRow D_801BE156[];

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x6];
    u16 mE;
    void *m10;
} Rec_func_800481E4;

void func_800481E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 sp10[3];
    s32 *temp_t0;
    void *temp_t1;

    temp_t0 = (s32 *) (arg0 * 4 + (s32) D_801BE5E8);
    temp_t1 = (((Rec_func_800481E4 *) temp_t0)->m4);
    if (temp_t1 != NULL) {
        if (*D_801BE5E8 >= arg0) {
            (((Rec_func_800481E4 *) temp_t1)->mE) = (u16) D_801BE156[arg0].m0;
            (*(s16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) temp_t0)->m4)->m10) + 0xC)) = (s16) (D_801BE156[arg0].m2 + arg1);
            (*(s16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) temp_t0)->m4)->m10) + 0xE)) = (s16) (D_801BE156[arg0].m4 + arg2);
            (*(s16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) temp_t0)->m4)->m10) + 0x10)) = (s16) (D_801BE156[arg0].m6 + arg3);
            sp10[0] = (*(u16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) temp_t0)->m4)->m10) + 0xC));
            sp10[1] = (*(u16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) temp_t0)->m4)->m10) + 0xE));
            sp10[2] = (*(u16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) temp_t0)->m4)->m10) + 0x10));
            func_8001554C(sp10, (((Rec_func_800481E4 *) ((Rec_func_800481E4 *) temp_t0)->m4)->m10) + 0x20);
        }
    }
}


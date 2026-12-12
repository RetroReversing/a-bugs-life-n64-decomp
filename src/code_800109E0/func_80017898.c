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

void func_8001785C(void); /* matched callee */
void func_8007A268(s32, s16); /* matched callee */
void initSoundBankOnce(); /* matched callee */
void func_8007AD60(s32); /* matched callee */
s32 func_8007ADE4(void *); /* matched callee */
void func_8007AE00(s32); /* matched callee */
void func_8007AE20(void *, s32); /* matched callee */
M2C_UNK func_8005D560(M2C_UNK *, s32);              /* extern */
s32 musDriverInit(s32 *, s32);                      /* extern */
extern M2C_UNK D_80082940;
extern M2C_UNK D_80082950;
extern s32 D_8009B7FC;
extern s32 D_801BE108;
extern s32 D_801BEB2C;
extern s32 D_801C22F0;
extern M2C_UNK D_801C4408;
extern s32 D_801D2364;
extern s32 D_801D3E70;
extern s32 D_801E1E90;
extern M2C_UNK D_B08D1800;

void func_80017898(void) {
    s32 sp10[17];

    func_8001785C();
    func_8005D560(&D_80082940, D_801D2364);
    func_8005D560(&D_80082950, D_8009B7FC);
    sp10[0] = 0;
    sp10[1] = 0x18;
    sp10[2] = (s32) (&D_801C4408);
    sp10[3] = 0xC;
    sp10[4] = D_801D3E70;
    sp10[6] = D_8009B7FC;
    sp10[5] = 0x20000;
    sp10[9] = 0x40;
    sp10[7] = (s32) (&D_B08D1800);
    sp10[11] = 0x5622;
    sp10[10] = 0x100;
    sp10[12] = 0x800;
    sp10[13] = 1;
    sp10[14] = 0x30;
    sp10[8] = (s32) (&D_B08D1800);
    sp10[15] = 0x400;
    D_801E1E90 = musDriverInit(sp10, D_8009B7FC);
    func_8007A268(2, 0);
    func_8007A268(1, 0);
    initSoundBankOnce(D_8009B7FC, &D_B08D1800);
    func_8007AD60(D_801D2364);
    do { func_8007AE20((void *) D_801D2364, D_8009B7FC); } while (0);
    D_801BE108 = func_8007ADE4((void *) D_801D2364);
    func_8007AE00(D_801D2364);
    D_801C22F0 = 0;
    D_801BEB2C = 0x80;
}


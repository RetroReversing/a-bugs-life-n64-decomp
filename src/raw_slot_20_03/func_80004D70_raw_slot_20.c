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
void func_80062CA0(void); /* matched callee */
void func_80062D34(void); /* matched callee */
M2C_UNK func_80000ACC_raw_slot_20();                /* extern */
M2C_UNK func_80000C90_raw_slot_20();                /* extern */
M2C_UNK func_80000DDC_raw_slot_20();                /* extern */
M2C_UNK func_80000E0C_raw_slot_20();                /* extern */
M2C_UNK func_80014758();                            /* extern */
s32 func_80014AE0(s32);                             /* extern */
M2C_UNK func_80014D54();                            /* extern */
M2C_UNK func_8001CB24();                            /* extern */
extern s32 D_80005EB8;
extern s32 D_800846CC;
extern u16 D_8009BFF0;
extern s32 D_801BEB4C;
extern u8 D_801D2160[];
extern u16 D_801D87CA;
extern s32 D_801E001C;

void func_80004D70_raw_slot_20(void) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
loop_1:
    D_801E001C = 0;
    D_80005EB8 = 0;
    var_s1 = 0;
    func_80062CA0();
    var_s0 = 0;
    func_80014758();
    temp_v1 = D_800846CC;
    if (temp_v1 == 4) {
        func_80000ACC_raw_slot_20();
        func_80014758();
    }
    if (D_800846CC == 1) {
        var_v0 = 0x1E0;
        do {
            *((M2C_UNK *)((s8 *)D_801D2160 + var_v0)) = 0;
            var_v0 -= 0x20;
        } while (var_v0 >= 0);
        func_80014D54();
        func_80000E0C_raw_slot_20();
        func_80000C90_raw_slot_20();
        func_80062D34();
for (;;)
{
        func_8001CB24();
        func_800113D4();
        if (func_80014440() != 2) {
            func_80000E0C_raw_slot_20();
            func_80000C90_raw_slot_20();
            if ((D_801D87CA & 8) && !(D_8009BFF0 & 8)) {
                var_s2 = 1;
            }
            if (D_801D87CA & 0x4000) {
                if (!(D_8009BFF0 & 0x4000) && (D_801E001C == 1)) {
                    D_80005EB8 = 0x200;
                }
                if (D_801D87CA & 0x4000) {
                    if (!(D_8009BFF0 & 0x4000) && (D_801E001C == 2)) {
                        D_80005EB8 = 0x400;
                    }
                    if ((D_801D87CA & 0x4000) && !(D_8009BFF0 & 0x4000) && (D_801E001C == 3)) {
                        D_80005EB8 = 0x800;
                    }
                }
            }
            if (var_s0 == 0) {
                if ((D_801D87CA & 0x10) && (D_801E001C > 0)) {
                    D_801E001C -= 1;
                    var_s0 = 8;
                    var_s1 = 0;
                }
                if ((D_801D87CA & 0x40) && (D_801E001C < 0xF)) {
                    D_801E001C += 1;
                    var_s0 = 8;
                    var_s1 = 0;
                }
            } else {
                var_s0 -= 1;
            }
            temp_v1_2 = *((M2C_UNK *)((s8 *)D_801D2160 + (D_801E001C << 5)));
            if (temp_v1_2 == 0) {
                D_80005EB8 = 0x800;
                goto block_44;
            }
            if (var_s1 == 0) {
                if ((D_801D87CA & 0x4000) && !(D_8009BFF0 & 0x4000)) {
                    var_s1 = 1;
                }
                D_80005EB8 = 0x200;
                goto block_44;
            }
            if (D_80005EB8 == 0x400) {
                if (((s16) D_801D87CA & 0x8000) && !((s16) D_8009BFF0 & 0x8000)) {
                    D_801BEB4C += temp_v1_2;
                    if (func_80014AE0(D_801E001C) == 0) {
                        var_s1 = 0;
                        *((M2C_UNK *)((s8 *)D_801D2160 + (D_801E001C << 5))) = 0;
                        var_s0 = 0;
                        func_80000E0C_raw_slot_20();
                        goto block_44;
                    }
                    goto loop_1;
                }
                goto block_44;
            }
            D_80005EB8 = 0x400;
block_44:
            if (var_s2 != 0) {
                func_80062CA0();
                D_801E001C = 0;
            } else {
                continue;
            }
        } else {
            goto loop_1;
        }
break;
}
    }
    func_80000DDC_raw_slot_20();
}


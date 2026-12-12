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

M2C_UNK func_8000052C(u32);                         /* extern */
M2C_UNK func_80000530_raw_slot_14(u32);             /* extern */
M2C_UNK func_800005A0(u32);                         /* extern */
M2C_UNK func_800005D4(u32);                         /* extern */
M2C_UNK func_8000061C_raw_slot_15(u32);             /* extern */
M2C_UNK func_8000063C(u32);                         /* extern */
M2C_UNK func_80000650_raw_slot_04(u32);             /* extern */
M2C_UNK func_80000660(u32);                         /* extern */
M2C_UNK func_800006C4(u32);                         /* extern */
M2C_UNK func_800006D8(u32);                         /* extern */
M2C_UNK func_80000744(u32);                         /* extern */
M2C_UNK func_80000790(u32);                         /* extern */
M2C_UNK func_80000890(u32);                         /* extern */
M2C_UNK func_800008F4(u32);                         /* extern */
M2C_UNK func_80000908(u32);                         /* extern */
M2C_UNK func_80000930(u32);                         /* extern */
M2C_UNK func_80000C3C(u32);                         /* extern */

void func_8001C9A8(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 - 1;
    if (temp_a0 < 0x11U) {
        switch (arg0) {
        case 1:
            func_8000063C(temp_a0);
            return;
        case 2:
            func_800005A0(temp_a0);
            return;
        case 3:
            func_80000890(temp_a0);
            return;
        case 4:
            func_80000930(temp_a0);
            return;
        case 5:
            func_80000790(temp_a0);
            return;
        case 6:
            func_800005D4(temp_a0);
            return;
        case 7:
            func_80000C3C(temp_a0);
            return;
        case 8:
            func_80000660(temp_a0);
            return;
        case 9:
            func_80000744(temp_a0);
            return;
        case 10:
            func_8000061C_raw_slot_15(temp_a0);
            return;
        case 11:
            func_8000052C(temp_a0);
            return;
        case 12:
            func_80000908(temp_a0);
            return;
        case 13:
            func_80000530_raw_slot_14(temp_a0);
            return;
        case 14:
            func_800006D8(temp_a0);
            return;
        case 15:
            func_80000650_raw_slot_04(temp_a0);
            return;
        case 16:
            func_800006C4(temp_a0);
            return;
        case 17:
            func_800008F4(temp_a0);
            break;
        }
    }
}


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

s32 func_8000C2A4(s32, s32);
void func_8001983C();
void func_80019920();
void func_80028DA0();
s32 func_800305E4(void *);
s32 func_8001902C();
extern s32 D_80086C10;
extern s32 D_801E1998;
extern s32 D_801E19A0;
extern char D_801BE0E8[];
extern u16 D_801E1A28;
extern s32 func_800010B0_raw_slot_19;

typedef struct { unsigned char pad_0[4]; int field_4; unsigned char pad_8[4]; int field_C; unsigned char pad_10[4]; int field_14; unsigned char pad_18[4]; int field_1C; int field_20; int field_24; int field_28; unsigned char pad_2C[4]; int field_30; unsigned char pad_34[20]; unsigned char field_48; unsigned char pad_49[19]; unsigned short field_5C; unsigned char pad_5E[2]; short field_60; unsigned char pad_62[14]; int field_70; } __repair_record_arg0;
void func_80000570_raw_slot_05(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_a1;

    s32 var_v1;

    if (((((__repair_record_arg0*)arg0)->field_5C) & 0x1000) && (D_801E1A28 & 8)) {
        if ((*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x80)) + 0x1B)) != 0) {
            s8 *temp;
            (((__repair_record_arg0*)arg0)->field_70) = (s32) D_80086C10;
            (*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x80)) + 0x1B)) = 0U;
            func_80028DA0(arg0, arg1, 2);
            (((__repair_record_arg0*)arg0)->field_60) = 0;
            (((__repair_record_arg0*)arg0)->field_28) = (s32) (((__repair_record_arg0*)arg0)->field_4);
            (((__repair_record_arg0*)arg0)->field_30) = (s32) (((__repair_record_arg0*)arg0)->field_C);
            if (arg1 != 0) {
                (((__repair_record_arg0*)arg0)->field_48) = 0xE0;
            }
            temp = (s8 *)&func_800010B0_raw_slot_19;
            (*(s32 *)(temp + 0x138)) += 1;
            *(D_801BE0E8 + arg4) = 1;
            func_8001902C(-0xD, arg0 + 4);
            (*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x130)) = 1;
            (*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x148)) = 0x190;
            (*(s32 **)((s8 *)&func_800010B0_raw_slot_19 + 0x140)) = arg0;
            if ((*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x138)) != 4) {
                s32 idx0 = arg3 * 4;
                (*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x144)) = (s32) *(s32 *)((u8 *)&func_800010B0_raw_slot_19 + 0x100 + idx0);
            } else {
                s32 idx1 = arg3 * 4;
                (*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x144)) = (s32) *(s32 *)((u8 *)&func_800010B0_raw_slot_19 + 0x104 + idx1);
            }
        } else if (((*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x148)) == 0) && (func_800305E4((void *)((s8 *)arg0 + 4)) == 0)) {
            func_8001983C(arg2, arg0);
            func_80019920((s32) arg0);
        }
        (((__repair_record_arg0*)arg0)->field_5C) &= 0xEFFF;
    }
    if ((*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x80)) + 0x1B)) == 0) {
        var_v1 = ((func_8000C2A4((((__repair_record_arg0*)arg0)->field_4 - D_801E1998), (((__repair_record_arg0*)arg0)->field_C - D_801E19A0)) - (temp_a1 = (((__repair_record_arg0*)arg0)->field_14))) + 0x800) & 0xFFF;
        if (var_v1 >= 0x800) {
            var_v1 -= 0x1000;
        }
        (((__repair_record_arg0*)arg0)->field_14) = (s32) ((temp_a1 + ((s32) ((var_v1 >> 4) + ((u32) var_v1 >> 0x1F)) >> 1)) & 0xFFF);
        (((__repair_record_arg0*)arg0)->field_1C) = 0;
        (((__repair_record_arg0*)arg0)->field_20) = 0;
        (((__repair_record_arg0*)arg0)->field_24) = 0;
        (((__repair_record_arg0*)arg0)->field_4) = (s32) (((__repair_record_arg0*)arg0)->field_28);
        (((__repair_record_arg0*)arg0)->field_C) = (s32) (((__repair_record_arg0*)arg0)->field_30);
    }
}


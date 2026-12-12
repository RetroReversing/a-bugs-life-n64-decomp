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

void * func_8002D058(s32, s32, s32, s32, s32); /* matched callee */
void func_8003801C(s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
M2C_UNK func_8001902C(M2C_UNK, s32 *);       /* extern */
M2C_UNK func_80019534(s32, M2C_UNK);                /* extern */
extern s32 D_8009916C;
extern u8 D_801BE0CE;
extern u8 *D_801BE0DC;
extern M2C_UNK D_801BE0E8;
extern s32 D_801D8B68;
extern s32 D_801D8B6C;
extern s32 D_801D8B70;
extern s32 D_801DCFD8;
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern u16 D_801E1A28;
extern s16 D_801EA590;
extern M2C_UNK D_801EB5A0;
extern M2C_UNK D_801EB5A4;
extern M2C_UNK D_801EB5A8;
extern M2C_UNK D_801EB5AC;
extern M2C_UNK func_800024CC_raw_slot_20;

typedef struct { int field_0; int field_4; int field_8; int field_C; } __repair_record_arg0;
void func_80000954_raw_slot_07(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 *__base_D_801E1998;
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    
    s32 temp_v0_6;
    
    
    u8 *temp_v1_2;
    u8 *temp_v1_4;

    s32 f8 = ((__repair_record_arg0*)arg0)->field_8;
    temp_v0 = (s32) (D_801D8B68 - ((__repair_record_arg0*)arg0)->field_0) >> 8;
    temp_a2 = ((__repair_record_arg0*)arg0)->field_4;
    temp_v0_2 = (s32) (D_801D8B6C - temp_a2) >> 8;
    temp_v0_6 = (s32) (D_801D8B70 - f8) >> 8;
    if (((temp_v0 * temp_v0) + (temp_v0_2 * temp_v0_2) + (temp_v0_6 * temp_v0_6)) <= 0x4C8FF) {
        if (D_801DCFD8 == (D_8009916C - 1)) {
            temp_s1 = arg3 * 4;
            func_8003801C(((__repair_record_arg0*)arg0)->field_0, temp_a2 - (arg4 << 7), ((__repair_record_arg0*)arg0)->field_8, temp_s1, arg4 * 4, arg1, 0x60, 0);
            if (D_801EA590 < 0x2F) {
                s32 idx = D_801EA590 * 0x10;
                *((M2C_UNK *)((s8 *)&D_801EB5A0 + idx)) = ((__repair_record_arg0*)arg0)->field_0;
                *((M2C_UNK *)((s8 *)&D_801EB5A4 + idx)) = ((__repair_record_arg0*)arg0)->field_C;
                D_801EA590 += 1;
                *((M2C_UNK *)((s8 *)&D_801EB5A8 + idx)) = ((__repair_record_arg0*)arg0)->field_8;
                *((M2C_UNK *)((s8 *)&D_801EB5AC + idx)) = temp_s1;
            }
        }
        if (D_801BE0CE == 0) {
            u8 b0, b1, b2;
            temp_v1_2 = D_801BE0DC;
            D_801BE0DC = temp_v1_2 + 1;
            b0 = M2C_FIELD(temp_v1_2, u8 *, 0);
            D_801BE0DC = temp_v1_2 + 2;
            b1 = M2C_FIELD(temp_v1_2, u8 *, 1);
            D_801BE0DC = temp_v1_2 + 3;
            b2 = M2C_FIELD(temp_v1_2, u8 *, 2);
            func_8002D058(((__repair_record_arg0*)arg0)->field_0 + ((b0 - 0x80) << 5), (((__repair_record_arg0*)arg0)->field_4 + ((b1 - 0x80) << 5)) - 0x1A00, ((__repair_record_arg0*)arg0)->field_8 + ((b2 - 0x80) << 5), 0x37, 0xE);
        }
        __base_D_801E1998 = &D_801E1998;
        temp_v0_2 = (s32) ((*__base_D_801E1998) - ((__repair_record_arg0*)arg0)->field_0) >> 8;
        temp_v0 = (s32) (D_801E199C - ((__repair_record_arg0*)arg0)->field_4) >> 8;
        temp_v0_6 = (s32) (D_801E19A0 - ((__repair_record_arg0*)arg0)->field_8) >> 8;
        if ((((temp_v0_2 * temp_v0_2) + (temp_v0 * temp_v0) + (temp_v0_6 * temp_v0_6)) < 0x640) && !(D_801E1A28 & 4)) {
            ((__repair_record_arg0*)arg0)->field_0 = 0x80000000;
            func_8001902C(-0xD, __base_D_801E1998);
            {
                s8 *__run_func_800024CC_raw_slot_20 = (s8 *) &func_800024CC_raw_slot_20;
                M2C_FIELD(__run_func_800024CC_raw_slot_20, s32 *, 0x158) |= arg2;
                M2C_FIELD(__run_func_800024CC_raw_slot_20, s32 *, 0x160) -= 1;
            }
            if (M2C_FIELD(&func_800024CC_raw_slot_20, s32 *, 0x158) != 0x1F) {
                temp_v1_4 = D_801BE0DC;
                D_801BE0DC = temp_v1_4 + 1;
                func_80019534((M2C_FIELD(temp_v1_4, u8 *, 0) & 1) | 0x52, 0);
            }
            *((s8 *)((s8 *)&D_801BE0E8 + arg5)) = 1;
        }
    }
}



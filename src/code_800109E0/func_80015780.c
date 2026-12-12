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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
typedef struct { u32 m0; u32 m4; } __attribute__((packed)) M2C_UNALIGNED8;
#endif

M2C_UNK func_80062E80(u16 *);                       /* extern */
M2C_UNK func_800638A0(u16 *);                       /* extern */
extern void *D_801ECDC8;
extern void *D_801ECDCC;
extern void *D_801ECDD4;

s32 func_80015780(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    union {
        unsigned char bytes[56];
        struct { u16 value; } view_sp10;
        struct { unsigned char pad[2]; u16 value; } view_sp12;
        struct { unsigned char pad[4]; u16 value; } view_sp14;
        struct { unsigned char pad[8]; u16 value; } view_sp18;
        struct { unsigned char pad[10]; u16 value; } view_sp1A;
        struct { unsigned char pad[12]; u16 value; } view_sp1C;
        struct { unsigned char pad[16]; u16 value; } view_sp20;
        struct { unsigned char pad[18]; u16 value; } view_sp22;
        struct { unsigned char pad[20]; u16 value; } view_sp24;
    } m2c_initial_frame;

    void *temp_a0;
    void *temp_s0;
    void *temp_s1;
    u16 *ptr_cdc8;
    u16 *ptr_cdcc;
    u16 *ptr_cdd4;
    u16 a1_copy;
    u16 a2_copy;

    temp_a0 = ((arg0 & 0xFFFF) * 2) + arg3;
    *(M2C_UNALIGNED8 *)&m2c_initial_frame = *(M2C_UNALIGNED8 *)temp_a0;
    a1_copy = arg1;
    a2_copy = arg2;
    func_800638A0(&m2c_initial_frame.view_sp10.value);
    M2C_FIELD(D_801ECDC8, u16 *, 2) = m2c_initial_frame.view_sp10.value;
    M2C_FIELD(D_801ECDC8, u16 *, 4) = m2c_initial_frame.view_sp12.value;
    M2C_FIELD(D_801ECDC8, u16 *, 6) = m2c_initial_frame.view_sp14.value;
    func_80062E80(&m2c_initial_frame.view_sp10.value);
    M2C_FIELD(D_801ECDC8, u16 *, 8) = m2c_initial_frame.view_sp10.value;
    temp_s0 = (a1_copy * 2) + arg3;
    M2C_FIELD(D_801ECDC8, u16 *, 0xA) = m2c_initial_frame.view_sp12.value;
    *(M2C_UNALIGNED8 *)&m2c_initial_frame.bytes[8] = *(M2C_UNALIGNED8 *)temp_s0;
    func_800638A0(&m2c_initial_frame.view_sp18.value);
    M2C_FIELD(D_801ECDCC, u16 *, 2) = m2c_initial_frame.view_sp18.value;
    M2C_FIELD(D_801ECDCC, u16 *, 4) = m2c_initial_frame.view_sp1A.value;
    M2C_FIELD(D_801ECDCC, u16 *, 6) = m2c_initial_frame.view_sp1C.value;
    func_80062E80(&m2c_initial_frame.view_sp18.value);
    M2C_FIELD(D_801ECDCC, u16 *, 8) = m2c_initial_frame.view_sp18.value;
    temp_s1 = (a2_copy * 2) + arg3;
    M2C_FIELD(D_801ECDCC, u16 *, 0xA) = m2c_initial_frame.view_sp1A.value;
    *(M2C_UNALIGNED8 *)&m2c_initial_frame.bytes[0x10] = *(M2C_UNALIGNED8 *)temp_s1;
    func_800638A0(&m2c_initial_frame.view_sp20.value);
    M2C_FIELD(D_801ECDD4, u16 *, 2) = m2c_initial_frame.view_sp20.value;
    M2C_FIELD(D_801ECDD4, u16 *, 4) = m2c_initial_frame.view_sp22.value;
    M2C_FIELD(D_801ECDD4, u16 *, 6) = m2c_initial_frame.view_sp24.value;
    func_80062E80(&m2c_initial_frame.view_sp20.value);
    ptr_cdc8 = (u16 *)D_801ECDC8;
    ptr_cdcc = (u16 *)D_801ECDCC;
    ptr_cdd4 = (u16 *)D_801ECDD4;
    M2C_FIELD(D_801ECDD4, u16 *, 8) = m2c_initial_frame.view_sp20.value;
    M2C_FIELD(D_801ECDD4, u16 *, 0xA) = m2c_initial_frame.view_sp22.value;
    return ((s16)(*(u16 *)((s8 *)ptr_cdc8 + 6)) + (s16)(*(u16 *)((s8 *)ptr_cdcc + 6)) + (s16)(*(u16 *)((s8 *)ptr_cdd4 + 6))) / 12;
}


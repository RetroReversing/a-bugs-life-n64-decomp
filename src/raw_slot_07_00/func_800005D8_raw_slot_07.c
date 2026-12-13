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

extern char slotTable[];
extern void *volatile slotCtrl;

/* Sets the flag word of six slot records, relative to the base slot index held in slotCtrl: slots 0x14, 1, 0x13 and 2 get 1, slots 0x15 and 0 get 0. */ void func_800005D8_raw_slot_07(void) {
#define STORE(IDX, VAL) do { \
        s32 off = (M2C_FIELD(slotCtrl, s16 *, 4) + (IDX)) * 0x54; \
        *(s16 *)(slotTable + off) = (VAL); \
    } while (0)
    STORE(0x14, 1);
    STORE(1, 1);
    STORE(0x13, 1);
    STORE(2, 1);
    STORE(0x15, 0);
    STORE(0, 0);
#undef STORE
    return;
}


#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

extern s32 animPartPool;
extern s32 objTypeDataTable;

/* Sets the run flag (offset 0x32) of 22 consecutive anim part entries, starting at the entry for this object type: the first 21 get 1 and the last gets 0. */
void func_80000510_raw_slot_09(s32 *typeIndex) {
    s32 remaining;
    s32 activeFlag;
    void *entry;

    activeFlag = 1;
    remaining = 0x14;
    entry = ((*(s16 *)((s8 *)(*(&objTypeDataTable + *typeIndex)) + 4)) * 0x54) + (u8 *)&animPartPool;
    do {
        (*(s16 *)((s8 *)entry + 0x32)) = activeFlag;
        remaining -= 1;
        entry += 0x54;
    } while (remaining >= 0);
    (*(s16 *)((s8 *)entry + 0x32)) = 0;
}

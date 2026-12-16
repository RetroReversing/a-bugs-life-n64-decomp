#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Partial candidate from function #910533067096 in project #212; rechecked locally. */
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

extern M2C_UNK objTypeDataTable;

/* If the object type's data exists and its count (+2) is at least slot, stores obj's self-relative pointer (+8) in the type data at word slot. */ /* If the object type's data entry exists and has at least slot+1 entries, stores obj's self-relative pointer at 8 into the entry's slot. */ void registerObjTypeSlot(void *obj, s32 typeId, s16 slot) {
    void *typeData;

    typeData = *((M2C_UNK *)((s8 *)&objTypeDataTable + ((s32) (typeId << 0x10) >> 0xE)));
    if ((typeData != NULL) && (M2C_FIELD(typeData, s16 *, 2) >= slot)) {
        M2C_FIELD(((slot * 4) + typeData), M2C_UNK **, 8) = (void *) (M2C_FIELD(obj, s32 *, 8) + (s32)obj);
    }
}


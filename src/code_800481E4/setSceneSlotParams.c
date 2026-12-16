#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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

typedef struct { u16 f0; u8 pad[14]; } Slot_801BE156;
extern Slot_801BE156 slotBaseRows[];
extern s32 *objSlotTable;

/* Copies the base row value and three parameters into the slot object for slotIndex, if that slot is loaded. */ void setSceneSlotParams(s32 slotIndex, s32 slotPtr, s32 param2, s32 param3) {
    s32 *slotEntry;
    void *slotObj;

    slotEntry = (s32 *) (slotIndex * 4 + (s32) objSlotTable);
    slotObj = M2C_FIELD(slotEntry, M2C_UNK **, 4);
    if ((slotObj != NULL) && (*objSlotTable >= slotIndex)) {
        M2C_FIELD(slotObj, u16 *, 0xE) = (u16) slotBaseRows[slotIndex].f0;
        *M2C_FIELD(M2C_FIELD(slotEntry, M2C_UNK **, 4), s32 **, 0x10) = slotPtr;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(slotEntry, M2C_UNK **, 4), s32 **, 0x10), s32 *, 4) = param2;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(slotEntry, M2C_UNK **, 4), s32 **, 0x10), s32 *, 8) = param3;
    }
}


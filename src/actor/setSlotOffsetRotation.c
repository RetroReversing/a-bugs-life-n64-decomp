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

s32 rotMatrixFromAngles(u16 *, void *);               /* extern */
extern s32 *objSlotTable;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
    char pad8[0x8];
} IndexedRow;
extern IndexedRow slotBaseRows[];

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x6];
    u16 mE;
    void *m10;
} Rec_func_800481E4;

/* Writes the slot's base row plus the given offset into its object's position, then rebuilds its rotation matrix from the new angles. */ void setSlotOffsetRotation(s32 slotIndex, s32 dx, s32 dy, s32 dz) {
    u16 angles[3];
    s32 *slotEntry;
    void *slotObj;

    slotEntry = (s32 *) (slotIndex * 4 + (s32) objSlotTable);
    slotObj = (((Rec_func_800481E4 *) slotEntry)->m4);
    if (slotObj != NULL) {
        if (*objSlotTable >= slotIndex) {
            (((Rec_func_800481E4 *) slotObj)->mE) = (u16) slotBaseRows[slotIndex].m0;
            (*(s16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) slotEntry)->m4)->m10) + 0xC)) = (s16) (slotBaseRows[slotIndex].m2 + dx);
            (*(s16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) slotEntry)->m4)->m10) + 0xE)) = (s16) (slotBaseRows[slotIndex].m4 + dy);
            (*(s16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) slotEntry)->m4)->m10) + 0x10)) = (s16) (slotBaseRows[slotIndex].m6 + dz);
            angles[0] = (*(u16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) slotEntry)->m4)->m10) + 0xC));
            angles[1] = (*(u16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) slotEntry)->m4)->m10) + 0xE));
            angles[2] = (*(u16 *)((s8 *)(((Rec_func_800481E4 *) ((Rec_func_800481E4 *) slotEntry)->m4)->m10) + 0x10));
            rotMatrixFromAngles(angles, (((Rec_func_800481E4 *) ((Rec_func_800481E4 *) slotEntry)->m4)->m10) + 0x20);
        }
    }
}


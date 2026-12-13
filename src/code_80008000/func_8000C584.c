#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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
#endif

extern s32 *objSlotTable;

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    u16 m6;
    char pad8[0x8];
} IndexedRow;
extern IndexedRow slotScaleRows[];

/* Sets the object in slot `slot` to the given fixed-point (0x1000 = 1.0) scale per axis, scaled by the slot's base scale row; all-zero scale clears the object's flag field. */
void func_8000C584(s32 slot, s32 scaleX, s32 scaleY, s32 scaleZ) {
    s32 *slotEntry;
    s32 scaledX;
    s32 scaledY;
    s32 scaledZ;
    void *obj;

    obj = M2C_FIELD(&objSlotTable[slot], void **, 4);
    if ((obj != NULL) && (*objSlotTable >= slot)) {
        if (((scaleX == 0) & (scaleY == 0)) && (scaleZ == 0)) {
            M2C_FIELD(obj, s16 *, 0xE) = 0;
            return;
        }
        slotEntry = (s32 *) (slot * 4 + (s32) objSlotTable);
        M2C_FIELD(M2C_FIELD(slotEntry, void **, 4), u16 *, 0xE) = (u16) slotScaleRows[slot].m6;
        scaledX = slotScaleRows[slot].m0 * scaleX;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(slotEntry, void **, 4), void **, 0x10), s16 *, 0x12) = (s16) (scaledX / 0x1000);
        scaledY = slotScaleRows[slot].m2 * scaleY;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(slotEntry, void **, 4), void **, 0x10), s16 *, 0x14) = (s16) (scaledY / 0x1000);
        scaledZ = slotScaleRows[slot].m4 * scaleZ;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(slotEntry, void **, 4), void **, 0x10), s16 *, 0x16) = (s16) (scaledZ / 0x1000);
    }
}

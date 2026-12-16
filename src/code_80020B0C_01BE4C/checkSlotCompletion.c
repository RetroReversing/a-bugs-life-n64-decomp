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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 noopTickHook();
s32 runMenuWithLevelLoad();
extern u8 D_80085F03[];
extern s32 D_80099154;
extern char slotValues[];
extern struct { u8 value; } D_801D1A70;
extern s32 D_801D2158;
extern s16 currentSlotIndex;

/* Runs once a slot is set to 7: sums the 16 slotValues and, if the total is 0x70, sets bit 1 of D_801D1A70 and plays sound 0x29 (inferred, not fully confirmed). */ void checkSlotCompletion(void) {
    s32 sum;
    s32 i;
    u8 curSlot;
    u8 slotVal;

    runMenuWithLevelLoad(4, 0x80);
    curSlot = *(slotValues + currentSlotIndex);
    if ((curSlot == 7) && (D_80099154 != curSlot)) {
        if (currentSlotIndex != 0) {
            noopTickHook(*(D_80085F03 + currentSlotIndex), -1);
        }
        sum = 0;
        i = 0;
        do {
            slotVal = *(slotValues + i);
            sum += slotVal;
            i += 1;
        } while (i < 0x10);
        if (sum == 0x70) {
            D_801D1A70.value |= 2;
            noopTickHook(0x29U, -1);
        }
        D_801D2158 = 1;
    }
}


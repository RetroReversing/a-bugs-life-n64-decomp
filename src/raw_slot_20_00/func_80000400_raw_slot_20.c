#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Draft from identical target resetSpriteSlotsFromBlock, retargeted and judged independently. */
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 finishTextureSlots();
extern void *spriteInfoTable;
extern s32 D_801C489C;
extern s32 D_80005CD0;

/* Clears the 128-word D_801C489C block, copies one 0xC0-byte record block into spriteInfoTable, zeroes the per-entry flags and then calls finishTextureSlots. */ void func_80000400_raw_slot_20(void) {
    char *clearPtr;
    s32 count;
    void **entryPtr;
    void **dstRow;
    void *srcEnd;
    void *entry;
    void *srcRow;

    count = 0x7F;
    clearPtr = &D_801C489C;
    do {
        *(s32 *)clearPtr = 0;
        count -= 1;
        clearPtr -= 4;
    } while (count >= 0);
    dstRow = &spriteInfoTable;
    srcRow = ((s8 *)&D_80005CD0 + 0x110);
    srcEnd = srcRow + 0xC0;
    __repair_rows: {
        M2C_FIELD(dstRow, s32 **, 0) = M2C_FIELD(srcRow, s32 **, 0);
        M2C_FIELD(dstRow, s32 *, 4) = (s32) M2C_FIELD(srcRow, const s32 *, 4);
        M2C_FIELD(dstRow, s32 *, 8) = (s32) M2C_FIELD(srcRow, const s32 *, 8);
        M2C_FIELD(dstRow, s32 *, 0xC) = (s32) M2C_FIELD(srcRow, const s32 *, 0xC);
        /*__repair_update_run*/do { srcRow += 0x10;
        dstRow += 4; } while (0);
    }
if (srcRow != srcEnd) goto __repair_rows;
    M2C_FIELD(dstRow, s32 **, 0) = M2C_FIELD(srcRow, s32 **, 0);
    M2C_FIELD(dstRow, s32 *, 4) = (s32) M2C_FIELD(srcRow, const s32 *, 4);
    do { count = 0;
    entryPtr = &spriteInfoTable;
    do {
        entry = *entryPtr;
        count += 1;
        if (entry != NULL) {
            M2C_FIELD(entry, u16 *, 4) = (u16) M2C_FIELD(entry, const u16 *, 0);
            M2C_FIELD(*entryPtr, s16 *, 6) = 0;
        }
        entryPtr += 1;
    } while (count < 0x80);
    finishTextureSlots(entryPtr, count, srcRow, dstRow); } while (0);
}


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
extern s32 runMenuSequence;

/* Clears a 128-word scratch array, copies 13 menu sprite records from runMenuSequence into spriteInfoTable, and resets each table entry's counters before finishTextureSlots. */ void func_80000400_raw_slot_03(void) {
    char *clearPtr;
    s32 counter;
    
    void **tableSlot;
    void **dstRecord;
    void *srcEnd;
    void *entry;
    void *srcRecord;

    /*__repair_loop_weight*/do { counter = 0x7F; } while (0);
    clearPtr = &D_801C489C;
    do {
        *(s32 *)clearPtr = 0;
        do { counter -= 1; } while (0);
        clearPtr -= 4;
    } while (counter >= 0);
    dstRecord = &spriteInfoTable;
    srcRecord = ((s8 *)&runMenuSequence + 0xA8);
    srcEnd = srcRecord + 0xD0;
    __repair_rows: {
        M2C_FIELD(dstRecord, s32 **, 0) = M2C_FIELD(srcRecord, s32 **, 0);
        M2C_FIELD(dstRecord, s32 *, 4) = (s32) M2C_FIELD(srcRecord, const s32 *, 4);
        M2C_FIELD(dstRecord, s32 *, 8) = (s32) M2C_FIELD(srcRecord, const s32 *, 8);
        M2C_FIELD(dstRecord, s32 *, 0xC) = (s32) M2C_FIELD(srcRecord, const s32 *, 0xC);
        do { srcRecord += 0x10; } while (0);
        do { dstRecord += 4; } while (0);
    }
if (srcRecord != srcEnd) goto __repair_rows;
    do { counter = 0; } while (0);
    tableSlot = &spriteInfoTable;
    do {
        entry = *tableSlot;
        do { counter += 1; } while (0);
        if (entry != NULL) {
            M2C_FIELD(entry, u16 *, 4) = (u16) M2C_FIELD(entry, const u16 *, 0);
            M2C_FIELD(*tableSlot, s16 *, 6) = 0;
        }
        do { tableSlot += 1; } while (0);
    } while (counter < 0x80);
    finishTextureSlots(tableSlot, counter, srcRecord, dstRecord);
}


#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in resetSpriteInfoTableAltRecords (matched), with its names changed by decompdecomp */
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
extern s32 D_800023FC;

/* Resets the sprite info table: clears the 128-word flag array, copies 16-byte records from the overlay data into spriteInfoTable, zeroes the per-entry fields, then calls finishTextureSlots. */ void resetSpriteInfoTableFromRecords(void) {
    char *flagCursor;
    s32 count;
    
    void **entry;
    void **dstRecord;
    void *srcEnd;
    void *entryPtr;
    void *srcRecord;

    /*__repair_loop_weight*/do { count = 0x7F; } while (0);
    flagCursor = &D_801C489C;
    do {
        *(s32 *)flagCursor = 0;
        do { count -= 1; } while (0);
        flagCursor -= 4;
    } while (count >= 0);
    dstRecord = &spriteInfoTable;
    srcRecord = ((s8 *)&D_800023FC + 0x34);
    srcEnd = srcRecord + 0x100;
    __repair_rows: {
        M2C_FIELD(dstRecord, s32 **, 0) = M2C_FIELD(srcRecord, s32 **, 0);
        M2C_FIELD(dstRecord, s32 *, 4) = (s32) M2C_FIELD(srcRecord, const s32 *, 4);
        M2C_FIELD(dstRecord, s32 *, 8) = (s32) M2C_FIELD(srcRecord, const s32 *, 8);
        M2C_FIELD(dstRecord, s32 *, 0xC) = (s32) M2C_FIELD(srcRecord, const s32 *, 0xC);
        do { srcRecord += 0x10; } while (0);
        do { dstRecord += 4; } while (0);
    }
if (srcRecord != srcEnd) goto __repair_rows;
    do { count = 0; } while (0);
    entry = &spriteInfoTable;
    do {
        entryPtr = *entry;
        do { count += 1; } while (0);
        if (entryPtr != NULL) {
            M2C_FIELD(entryPtr, u16 *, 4) = (u16) M2C_FIELD(entryPtr, const u16 *, 0);
            M2C_FIELD(*entry, s16 *, 6) = 0;
        }
        do { entry += 1; } while (0);
    } while (count < 0x80);
    finishTextureSlots(entry, count, srcRecord, dstRecord);
}


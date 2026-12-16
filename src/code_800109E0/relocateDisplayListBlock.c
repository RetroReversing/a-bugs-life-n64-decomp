#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Partial candidate from function #910533066902 in project #212; rechecked locally. */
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

void *fixupDisplayList(void *, void *, M2C_UNK);       /* extern */
extern void *displayListPtrs;
extern s32 displayListCount;
extern void *displayListBlock;

/* Stores the block's display-list pointers in displayListPtrs (placed at ptrArrayOffset into the block), fixing each entry up against the block, and returns the pointer array size in bytes. */ /* Stores the block's display-list pointers in displayListPtrs, fixing each entry up against the block, and returns the pointer array size in bytes. */ s32 relocateDisplayListBlock(s32 ptrArrayOffset) {
    volatile u64 scratch;
    s32 count;
    s32 i;
    void *fixupBase;
    void *dlPtr;

    displayListPtrs = displayListBlock + ((ptrArrayOffset + 3) & ~3);
    count = M2C_FIELD(displayListBlock, s32 *, 0);
    i = 0;
    dlPtr = displayListBlock + ((count * 8) + 8);
    fixupBase = displayListBlock + M2C_FIELD(displayListBlock, s32 *, 4);
    displayListCount = count;
    if (count > 0) {
        do {
            *(s32 *)((i * 4) + displayListPtrs) = dlPtr;
            i += 1;
            dlPtr = fixupDisplayList(dlPtr, fixupBase, 4);
        } while (i < displayListCount);
    }
    return displayListCount * 4;
}


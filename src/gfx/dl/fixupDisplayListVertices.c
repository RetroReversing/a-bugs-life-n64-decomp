#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Partial candidate from function #910533066895 in project #212; rechecked locally. */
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

extern void *gfxDlCursor;

/* Walks the display list starting after the block header until G_ENDDL (0xB8), rebasing each G_VTX (0x04) address by vertexBase minus oldBase. */ void fixupDisplayListVertices(u16 *block, s32 oldBase) {
    s32 foundEnd;
    u8 opcode;
    u16 *vertexBase;
    s8 *dlStart;

    foundEnd = 0;
    dlStart = (s8 *) block + 8;
    gfxDlCursor = dlStart;
    vertexBase = (u16 *) ((s8 *) block + (((s16) *block / 2) * 2));
    do {
        opcode = M2C_FIELD(gfxDlCursor, u8 *, 0);
        if (opcode == 0xB8) {
            foundEnd = 1;
        }
        if (opcode == 4) {
            M2C_FIELD(gfxDlCursor, s32 *, 4) = M2C_FIELD(gfxDlCursor, s32 *, 4) + (s32) vertexBase - oldBase;
        }
        gfxDlCursor += 8;
    } while (foundEnd == 0);
}



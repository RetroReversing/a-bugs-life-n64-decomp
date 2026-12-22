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

extern u8 *D_801E1EEC;
extern s32 fontBuffers;

/* Measures the pixel width of a text line: spaces use the space advance and glyphs their font advance. Stops at a newline or NUL. */ s32 measureTextWidth(u8 *text) {
    u8 ch;
    s32 width;
    u8 *cursor;
    u8 *advanceTable;
    s32 glyph;
    u8 firstCh;

    cursor = text;
    width = 0;
    advanceTable = D_801E1EEC;
    firstCh = *cursor;
    if (firstCh == 0x20) {
        do {
            cursor += 1;
            width += *advanceTable;
        } while (*cursor == 0x20);
    }
    ch = *cursor;
    if ((ch != 0xA) & (ch != 0)) {
for (;;)
{
        if (ch != 0x20) {
            switch (ch) {
            case 16:
                advanceTable = (*(u8 **)((s8 *)&fontBuffers + 0));
                break;
            case 17:
                advanceTable = (*(u8 **)((s8 *)&fontBuffers + 4));
                break;
            case 18:
                advanceTable = (*(u8 **)((s8 *)&fontBuffers + 8));
                break;
            case 19:
                advanceTable = (*(u8 **)((s8 *)&fontBuffers + 0xC));
                break;
            case 20:
                advanceTable = (*(u8 **)((s8 *)&fontBuffers + 0x10));
                break;
            case 21:
                advanceTable = (*(u8 **)((s8 *)&fontBuffers + 0x14));
                break;
            case 22:
                advanceTable = (*(u8 **)((s8 *)&fontBuffers + 0x18));
                break;
            case 23:
                advanceTable = (*(u8 **)((s8 *)&fontBuffers + 0x1C));
                break;
            case 24:
                advanceTable = (*(u8 **)((s8 *)&fontBuffers + 0x20));
                break;
            }
            glyph = *cursor;
            cursor += 1;
            if (glyph >= 0x21U) {
                width = ((width)) + ((1 + (*(u8 *)((s8 *)((glyph * 8) + advanceTable) + (-0x100)))));
            }
            ch = *cursor;
            if ((ch != 0xA) & (ch != 0)) {
                continue;
            }
        }
break;
}
    }
    return width;
}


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

/* Resets the palette-state block at state to its default entries, colours and flags (layout inferred from the offsets, not yet confirmed). */ void initPaletteState(void *state) {
    s32 index;
    void *shorts;
    void *entry;
    void *ptr;
    void *colors;

    index = 0x12;
    ptr = state + 0x12;
    M2C_FIELD(state, s8 *, 0) = 5;
    M2C_FIELD(state, s8 *, 1) = 1;
    do {
        M2C_FIELD(ptr, s8 *, 2) = 0;
        index -= 1;
        ptr -= 1;
    } while (index >= 0);
    for (index = 0; index < 0x140; index += 5) {
        entry = (u8 *)state + index;
        M2C_FIELD(entry, s8 *, 0x1C) = 0x64;
        M2C_FIELD(entry, u8 *, 0x1D) = 0xFF;
        M2C_FIELD(entry, u8 *, 0x1E) = 0xFF;
        M2C_FIELD(entry, u8 *, 0x1F) = 0xFF;
        M2C_FIELD(entry, u8 *, 0x20) = 0xFF;
    }
    index = 0;
    colors = state;
    shorts = state;
    do {
        M2C_FIELD(shorts, s16 *, index * 2 + 0x15C) = 0;
        M2C_FIELD(colors, s8 *, index * 3 + 0x1D4) = 0x2D;
        M2C_FIELD(colors, s8 *, index * 3 + 0x1D5) = 0x2D;
        M2C_FIELD(colors, s8 *, index * 3 + 0x1D6) = 0x2D;
        index += 1;
    } while (index < 0x3C);
    M2C_FIELD(state, s8 *, 0x288) = 1;
    M2C_FIELD(state, s8 *, 0x289) = 1;
    M2C_FIELD(state, s8 *, 0x16) = 0xA;
    M2C_FIELD(state, s8 *, 0x17) = 0xA;
    M2C_FIELD(state, s8 *, 0x28A) = 0;
    M2C_FIELD(state, s8 *, 0x28B) = 0;
    M2C_FIELD(state, s8 *, 0x15) = 0;
    M2C_FIELD(state, s8 *, 0x28C) = 0x41;
    M2C_FIELD(state, s8 *, 0x28D) = 0x41;
    M2C_FIELD(state, s8 *, 0x28E) = 0x41;
    M2C_FIELD(state, s32 *, 0x290) = 0;
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

M2C_UNK drawHudImage(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_8009B80C;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gfxDlCursor;
extern s32 gMenuHudImage;
extern s32 menuDirtyFlags;
extern s32 D_801EA374;

/* Queues a display-list draw of the HUD image D_801EA374 between two G_SETOTHERMODE commands that switch the render mode on and back off, and records the dirty flags. */ void func_800006A4_raw_slot_19(void) {
    void *unusedV0;
    void *unusedV1;

    menuDirtyFlags = D_8009B80C;
    gRawWords(gfxDlCursor++, 0xBA000C02, 0x2000);
    gMenuHudImage = D_801EA374;
    drawHudImage(D_801EA374, 0, 0, 0x808080FF, -1);
    gRawWords(gfxDlCursor++, 0xBA000C02, 0);
}


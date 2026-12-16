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

M2C_UNK gfx_load_texture(s32, s32, s32, s32);          /* extern */
extern M2C_UNK D_1EA280;
extern M2C_UNK D_1EA598;
extern s32 frameBufferIndex;
extern s32 D_80092E4C;
extern s32 gViewMtxTable;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *volatile gfxDlCursor;
extern s32 fixedDisplayListCount;
extern s32 D_801D3E2C;
extern u16 D_801D4780;
extern u8 D_801D4F82[];
extern s32 displayListTable;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80011154__cur1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    void *mC;
} Rec_func_80011154_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    void *mC;
} Rec_func_80011154_temp_v1_3;

/* Emits the sprite display lists: loads each active sprite's texture, writes its matrix and vertex-block commands into the Gfx buffer, then sets the final matrix and the closing texture commands. */ void drawSpriteBatches(void) {
    volatile u64 scratch;
    void *cmd;
    s32 texW;
    s32 texId;
    s32 texH;
    s32 var_s1;
    s32 spriteIdx;
    s32 nodeIdx ;
    void *dlHead;
    void *temp_v1;
    void *temp_v1_2;
    void *dlTail;

    spriteIdx = 0;
    gRawWords(gfxDlCursor++, 0xB7000000, 0x2000);
    if (fixedDisplayListCount > 0) {
        do {
            if ((&D_801D4780)[spriteIdx] != 0) {
                texId = *(s32 *)*(s32 *)((spriteIdx << 2) + displayListTable);
                if (texId != -1) {
                    texW = (s32) (texId << 8) >> 0x10;
                    texH = texId & 0xFF;
                    gfx_load_texture(texW, texH, texW, texH);
                }
                nodeIdx = (&D_801D4780)[spriteIdx];
                do {
                    cmd = gfxDlCursor;
                    (((Rec_func_80011154__cur1 *) cmd)->m0) = 0x01020040;
                    (((Rec_func_80011154__cur1 *) cmd)->m4) = (s32) ((gViewMtxTable + ((&D_801D4780 + 0x400)[nodeIdx] << 6)) - 0x80000000);
                    (((Rec_func_80011154__cur1 *) cmd)->m8) = 0x06000000;
                    (((Rec_func_80011154__cur1 *) cmd)->mC) = (s32) (*(s32 *)((spriteIdx << 2) + displayListTable) + 8);
                    nodeIdx = *(u16 *)((nodeIdx * 2) + D_801D4F82);
                    gfxDlCursor = (Gfx *)((u8 *)cmd + 8);
                    gfxDlCursor = (Gfx *)((u8 *)cmd + 0x10);
                } while (nodeIdx != 0);
                (&D_801D4780)[spriteIdx] = 0;
            }
            spriteIdx += 1;
        } while (spriteIdx < fixedDisplayListCount);
    }
    dlHead = gfxDlCursor;
    D_801D3E2C = 2;
    gfxDlCursor = dlHead + 8;
    (((Rec_func_80011154_temp_a2 *) dlHead)->m0) = 0x01030040;
    (((Rec_func_80011154_temp_a2 *) dlHead)->m4) = (s32) ((gViewMtxTable + (frameBufferIndex << 6)) - 0x80000000);
    if (D_80092E4C & 2) {
        gfxDlCursor = dlHead + 0x10;
        (((Rec_func_80011154_temp_a2 *) dlHead)->m8) = 0x01010040;
        (((Rec_func_80011154_temp_a2 *) dlHead)->mC) = &D_1EA280;
    }
    dlTail = gfxDlCursor;
    gfxDlCursor = dlTail + 8;
    (((Rec_func_80011154_temp_v1_3 *) dlTail)->m0) = 0xB6000000;
    (((Rec_func_80011154_temp_v1_3 *) dlTail)->m4) = 0x2000;
    gfxDlCursor = dlTail + 0x10;
    (((Rec_func_80011154_temp_v1_3 *) dlTail)->m8) = 0x01020040;
    (((Rec_func_80011154_temp_v1_3 *) dlTail)->mC) = &D_1EA598;
}


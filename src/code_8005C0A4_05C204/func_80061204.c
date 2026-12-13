#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx_61204;
void gfx_load_texture(s32, s32, s32, s32);
extern f32 D_8008A720;
extern f32 D_8008A724;
extern s32 D_8008A728;
extern s32 D_8008A72C;
extern s32 D_8008A730;
extern s32 D_8008A734;
extern s32 D_8008A738;
extern s16 *gVtxCursor;
extern Gfx_61204 *gfxDlCursor;

#define VTX(px, py) \
    gVtxCursor[0] = px; \
    gVtxCursor[1] = py; \
    gVtxCursor[2] = -0x9D; \
    gVtxCursor[4] = 0; \
    gVtxCursor[5] = 0; \
    gVtxCursor[6] = (r << 8) | g; \
    gVtxCursor[7] = (b << 8) | a; \
    gVtxCursor += 8

/* Draws the tile grid when enabled: loads the grid texture, then emits one textured quad per cell, each as a display-list entry with four vertices. */
void func_80061204(void) {
    u8 r = 0x80;
    u8 g = 0x80;
    u8 b = 0x80;
    u8 a = 0x80;
    f32 cellW, cellH;
    f32 cellX, cellY;
    s32 i, j;

    if (D_8008A728 != 0) {
        cellH = 192.0 / D_8008A724;
        cellW = 256.0 / D_8008A720;
        gfx_load_texture(D_8008A72C, D_8008A730, D_8008A72C, D_8008A730);
        cellY = 88.0f;
        for (i = 0; i < (s32)D_8008A724; i++) {
            cellX = 128.0f;
            cellY -= cellH;
            for (j = 0; j < (s32)D_8008A720; j++) {
                s32 x0, x1, y0, y1;
                cellX -= cellW;
                {
                    Gfx_61204 *gfx = gfxDlCursor++;
                    gfx->w0 = 0x0400103F;
                    gfx->w1 = (u32)gVtxCursor;
                }
                {
                    Gfx_61204 *gfx = gfxDlCursor++;
                    gfx->w0 = 0xB1040200;
                    gfx->w1 = 0x60400;
                }
                x0 = (s32)cellX + D_8008A734;
                y0 = (s32)cellY + D_8008A738;
                x1 = (s32)(cellX + cellW) + D_8008A734;
                y1 = (s32)(cellY + cellH) + D_8008A738;
                VTX(x0, y0);
                VTX(x1, y0);
                VTX(x1, y1);
                VTX(x0, y1);
            }
        }
    }
}

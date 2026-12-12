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
extern s16 *D_8009B804;
extern Gfx_61204 *D_801BE558;

#define VTX(px, py) \
    D_8009B804[0] = px; \
    D_8009B804[1] = py; \
    D_8009B804[2] = -0x9D; \
    D_8009B804[4] = 0; \
    D_8009B804[5] = 0; \
    D_8009B804[6] = (r << 8) | g; \
    D_8009B804[7] = (b << 8) | a; \
    D_8009B804 += 8

void func_80061204(void) {
    u8 r = 0x80;
    u8 g = 0x80;
    u8 b = 0x80;
    u8 a = 0x80;
    f32 dx, dy;
    f32 x, y;
    s32 i, j;

    if (D_8008A728 != 0) {
        dy = 192.0 / D_8008A724;
        dx = 256.0 / D_8008A720;
        gfx_load_texture(D_8008A72C, D_8008A730, D_8008A72C, D_8008A730);
        y = 88.0f;
        for (i = 0; i < (s32)D_8008A724; i++) {
            x = 128.0f;
            y -= dy;
            for (j = 0; j < (s32)D_8008A720; j++) {
                s32 x0, x1, y0, y1;
                x -= dx;
                {
                    Gfx_61204 *gfx = D_801BE558++;
                    gfx->w0 = 0x0400103F;
                    gfx->w1 = (u32)D_8009B804;
                }
                {
                    Gfx_61204 *gfx = D_801BE558++;
                    gfx->w0 = 0xB1040200;
                    gfx->w1 = 0x60400;
                }
                x0 = (s32)x + D_8008A734;
                y0 = (s32)y + D_8008A738;
                x1 = (s32)(x + dx) + D_8008A734;
                y1 = (s32)(y + dy) + D_8008A738;
                VTX(x0, y0);
                VTX(x1, y0);
                VTX(x1, y1);
                VTX(x0, y1);
            }
        }
    }
}

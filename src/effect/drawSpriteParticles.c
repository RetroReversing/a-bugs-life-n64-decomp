#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_C1C0;
typedef struct { s16 x, y, z, flag, s, t; u16 rg, ba; } Vtx_C1C0;
typedef struct { s16 x, y, id, frame; u8 pad8[2]; u8 r, g, b; u8 padD[3]; s16 scaleX, scaleY; } Item_C1C0;
typedef struct { u8 u, v; } Uv_C1C0;
typedef struct { u8 pad0[2]; u8 w, h; s16 tex, pal; Uv_C1C0 uv[1]; } Sprite_C1C0;

extern Gfx_C1C0 *gfxDlCursor;
extern Vtx_C1C0 *gVtxCursor;
extern s32 gSpriteParticleCount;
extern Item_C1C0 *spriteParticlePool;
extern Sprite_C1C0 *spriteInfoTable[];
extern u8 D_80092380[];
extern s32 *gTexTable;
void drawHudImage();
void gfx_load_texture();

#define GFX(a, b) { Gfx_C1C0 *g_ = gfxDlCursor++; g_->w0 = (a); g_->w1 = (u32)(b); }
#define VTXREST(Y, S, T) \
    gVtxCursor->y = (Y); gVtxCursor->z = -0xA0; \
    gVtxCursor->s = (S); gVtxCursor->t = (T); gVtxCursor->rg = (r << 8) + g; gVtxCursor->ba = (b << 8) + 0x80; \
    gVtxCursor++;
#define VTX(X, Y, S, T) *(s16 *)gVtxCursor = (X); VTXREST(Y, S, T)
#define VTX0(X, Y, S, T) *(s16 *)gVtxCursor = (X); VTXREST(Y, S, T)

/* Draws every queued sprite particle as textured quads into the display list, splitting large sprites into tiles, then clears the queue. */ void drawSpriteParticles(void) {
    s32 px;
    s32 i;
    s32 fullW;
    s32 fw;
    s32 sz;
    s32 half;
    s32 th;

    sz = 0x40;
    half = 0x10;
    GFX(0xE7000000, 0);
    GFX(0xB9000201, 4);
    GFX(0xEE000000, 0x200000);

    for (i = 0; i < gSpriteParticleCount; i++) {
        Item_C1C0 *base = spriteParticlePool;
        Item_C1C0 *item = (Item_C1C0 *)(i * sizeof(Item_C1C0) + (u32)base);
        if (item->id < 0x80) {
            Sprite_C1C0 *spr = spriteInfoTable[item->id];

            if (spr != NULL) {
                s32 w = spr->w - 1;
                s32 h = spr->h - 1;
                s32 tex = spr->tex;
                s32 x = item->x;
                s32 y = item->y;
                s32 frame = item->frame;
                s32 py;
                s32 r;
                s32 g;
                s32 b;
                s32 sx;
                s32 u;
                s32 v;
                s32 sy;

                px = x - 0xA0;
                py = 0x78 - y;
                u = (spr->uv + frame)->u;
                v = (spr->uv + frame)->v;
                r = item->r;
                g = item->g;
                b = item->b;
                sx = item->scaleX;
                sy = item->scaleY;

                if (D_80092380[tex] == 0xFF) {
                    drawHudImage(gTexTable[tex], x, y, (r << 24) + (g << 16) + (b << 8) | 0xFF, sx);
                } else {
                    s32 cy = py;
                    s32 t0, s1, t1, tile, pal;

                    if ((u & 0xFFC0) != ((u + w) & 0xFFC0) || (v & 0xFFC0) != ((v + h) & 0xFFC0)) {
                        s32 cv = v;
                        s32 edge;

                        fullW = w;
                        edge = (cv & 0xFFC0) + 0x40;
                        th = edge - cv;
                        edge = (u & 0xFFC0) + 0x3F;
                        fw = edge - u;

                        do {
                            s32 cx;
                            s32 cu;
                            s32 tw;

                            w = fullW;
                            cx = px;
                            cu = u;
                            tw = fw + 1;

                            do {
                                s32 s0;

                                s0 = (cu & 0x3F) * 16;
                                t0 = (cv & 0x3F) * 16;
                                s1 = s0 + (tw - 1) * 16;
                                t1 = t0 + (th - 1) * 16;
                                tile = (cv & 0xC0) / 16 + (cu & 0xC0) / 64;

                                if (D_80092380[tex] == 2) {
                                    t0 = (cv & 0x3F) << 5;
                                    t1 <<= 1;
                                    tile = (cv & 0xE0) / 8 + (cu & 0xC0) / 64;
                                }
                                s0 += half;
                                s1 += half;
                                pal = spr->pal ? spr->pal : tile + tex * 16;
                                gfx_load_texture(tex, tile, pal >> 4, pal & 0xF);
                                GFX(0x0400103F, gVtxCursor);
                                GFX(0xB1040200, 0x60400);
                                VTX0(cx, cy, s0, t0);
                                VTX(cx + tw, cy, s1, t0);
                                VTX(cx + tw, cy - th, s1, t1);
                                VTX(cx, cy - th, s0, t1);
                                cu += tw;
                                cx += tw;
                                w -= tw;
                                tw = sz;
                                if (w < tw) {
                                    tw = w;
                                }
                            } while (w > 0);
                            cy -= th;
                            cv += th;
                            h -= th;
                            th = sz;
                            if (h < th) {
                                th = h;
                            }
                        } while (h > 0);
                    } else {
                        s32 s0, dx, dy;

                        tile = (v & 0xC0) / 16 + (u & 0xC0) / 64;
                        s0 = (u & 0x3F) * 16;
                        t0 = (v & 0x3F) * 16;
                        s1 = s0 + w * 16;
                        t1 = t0 + h * 16;
                        s0 += half;
                        s1 += half;
                        dx = w * sx / 0x1000;
                        dy = h * sy / 0x1000;
                        { s32 p = spr->pal; if (p != 0) { pal = p; } else { pal = tile + tex * 16; } }

                        gfx_load_texture(tex, tile, pal >> 4, pal & 0xF);
                        GFX(0x0400103F, gVtxCursor);
                        GFX(0xB1040200, 0x60400);
                        VTX0(px, py, s0, t0);
                        VTX(px + dx, py, s1, t0);
                        VTX(px + dx, py - dy, s1, t1);
                        VTX(px, py - dy, s0, t1);
                    }
                }
            }
        }
    }

    gSpriteParticleCount = 0;
    GFX(0xE7000000, 0);
}


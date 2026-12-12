typedef struct { u32 w0; u32 w1; } Gfx_C1C0;
typedef struct { s16 x, y, z, flag, s, t; u16 rg, ba; } Vtx_C1C0;
typedef struct { s16 x, y, id, frame; u8 pad8[2]; u8 r, g, b; u8 padD[3]; s16 scaleX, scaleY; } Item_C1C0;
typedef struct { u8 u, v; } Uv_C1C0;
typedef struct { u8 pad0[2]; u8 w, h; s16 tex, pal; Uv_C1C0 uv[1]; } Sprite_C1C0;

extern Gfx_C1C0 *D_801BE558;
extern Vtx_C1C0 *D_8009B804;
extern s32 D_8009BBD4;
extern Item_C1C0 *D_801E1E28;
extern Sprite_C1C0 *D_801C46A0[];
extern u8 D_80092380[];
extern s32 *D_801DDC44;
void func_80060384();
void gfx_load_texture();

#define GFX(a, b) { Gfx_C1C0 *g_ = D_801BE558++; g_->w0 = (a); g_->w1 = (u32)(b); }
#define VTXREST(Y, S, T) \
    D_8009B804->y = (Y); D_8009B804->z = -0xA0; \
    D_8009B804->s = (S); D_8009B804->t = (T); D_8009B804->rg = rg; D_8009B804->ba = ba; \
    D_8009B804++;
#define VTX(X, Y, S, T) D_8009B804->x = (X); VTXREST(Y, S, T)
#define VTX0(X, Y, S, T) *(s16 *)D_8009B804 = (X); VTXREST(Y, S, T)

void func_8003C1C0(void) {
    s32 px;
    s32 i;
    s32 fullW;
    s32 fw;
    s32 rg;
    s32 ba;
    s32 pal_2;

    GFX(0xE7000000, 0);
    GFX(0xB9000201, 4);
    GFX(0xEE000000, 0x200000);

    for (i = 0; i < D_8009BBD4; i++) {
        Item_C1C0 *item = D_801E1E28;
        item += i;

        if (item->id < 0x80) {
            Sprite_C1C0 *spr = D_801C46A0[item->id];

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
                r = item->r;
                g = item->g;
                b = item->b;
                sx = item->scaleX;
                u = spr->uv[frame].u;
                v = spr->uv[frame].v;
                sy = item->scaleY;

                if (D_80092380[tex] == 0xFF) {
                    func_80060384(D_801DDC44[tex], x, y, (r << 24) + (g << 16) + (b << 8) | 0xFF, sx);
                } else {
                    s32 cy = py;

                    if ((u & 0xFFC0) != ((u + w) & 0xFFC0) || (v & 0xFFC0) != ((v + h) & 0xFFC0)) {
                        s32 cv = v;
                        s32 edge = (cv & 0xFFC0) + 0x40;
                        s32 th = edge - cv;

                        edge = (u & 0xFFC0) + 0x3F;
                        fw = edge - u;
                        ba = (b << 8) + 0x80;
                        rg = (r << 8) + g;
                        fullW = w;

                        do {
                            s32 cx;
                            s32 cu;
                            s32 tw;

                            w = fullW;
                            cx = px;
                            cu = u;
                            tw = fw + 1;

                            do {
                                s32 s0 = (cu & 0x3F) * 16;
                                s32 t0 = (cv & 0x3F) * 16;
                                s32 s1 = s0 + (tw - 1) * 16;
                                s32 t1 = t0 + (th - 1) * 16;
                                s32 tile = (cv & 0xC0) / 16 + (cu & 0xC0) / 64;

                                if (D_80092380[tex] == 2) {
                                    t0 = (cv & 0x3F) << 5;
                                    t1 <<= 1;
                                    tile = (cv & 0xE0) / 8 + (cu & 0xC0) / 64;
                                }
                                s0 += 8;
                                s0 += 8;
                                s1 += 0x10;
                                rg = spr->pal ? spr->pal : tile + tex * 16;
                                gfx_load_texture(tex, tile, rg >> 4, rg & 0xF);
                                GFX(0x0400103F, D_8009B804);
                                GFX(0xB1040200, 0x60400);
                                VTX0(cx, cy, s0, t0);
                                VTX(cx + tw, cy, s1, t0);
                                VTX(cx + tw, cy - th, s1, t1);
                                VTX(cx, cy - th, s0, t1);
                                cu += tw;
                                cx += tw;
                                w -= tw;
                                pal_2 = 0x40;
                                do { if (w < pal_2) {
                                    tw = w;
                                } } while (0);
                            } while (w > 0);
                            cy -= th;
                            cv += th;
                            h -= th;
                            edge = 0x40;
                            th = h < edge ? h : edge;
                        } while (h > 0);
                    } else {
                        s32 tile = (v & 0xC0) / 16 + (u & 0xC0) / 64;
                        s32 s0 = (u & 0x3F) * 16;
                        s32 t0 = (v & 0x3F) * 16;
                        s32 s1 = s0 + w * 16;
                        s32 t1 = t0 + h * 16;
                        s32 dx = w * sx / 0x1000;
                        s32 dy = h * sy / 0x1000;

                        s0 += 0x10;
                        s1 += 0x10;
                        pal_2 = spr->pal ? spr->pal : tile + tex * 16;
                        gfx_load_texture(tex, tile, pal_2 >> 4, pal_2 & 0xF);
                        GFX(0x0400103F, D_8009B804);
                        GFX(0xB1040200, 0x60400);
                        ba = (b << 8) + 0x80;
                        rg = (r << 8) + g;
                        VTX0(px, cy, s0, t0);
                        VTX(px + dx, cy, s1, t0);
                        VTX(px + dx, cy - dy, s1, t1);
                        VTX(px, cy - dy, s0, t1);
                    }
                }
            }
        }
    }

    D_8009BBD4 = 0;
    GFX(0xE7000000, 0);
}

typedef struct { u32 w0; u32 w1; } Gfx_60384;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; u16 rg, ba; } Vtx_60384;
typedef struct { u8 pad0[4]; u16 hinfo; u8 wmask; u8 fmt; u16 pal[256]; u8 pix[1]; } Img_60384;

extern Vtx_60384 *D_8009B804;
extern Gfx_60384 *D_801BE558;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gSetWords(pkt, a, b) { Gfx_60384 *_g = (Gfx_60384 *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define gDPSetTextureImage(pkt, f, s, w, i) \
    gSetWords(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12), i)
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    gSetWords(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), \
        _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | \
        _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))
#define gDPNoParam(pkt, c) gSetWords(pkt, _SHIFTL(c, 24, 8), 0)
#define gDPLoadTLUTCmd(pkt, tile, count) gSetWords(pkt, _SHIFTL(0xF0, 24, 8), _SHIFTL(tile, 24, 3) | _SHIFTL(count, 14, 10))
#define MIN_(a, b) ((a) < (b) ? (a) : (b))
#define TXL2WORDS(txls, b) ((1 > ((txls) * (b) / 8)) ? 1 : ((txls) * (b) / 8))
#define CALC_DXT(width, b) (((1 << 11) + TXL2WORDS(width, b) - 1) / TXL2WORDS(width, b))
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
    gSetWords(pkt, _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), \
        _SHIFTL(tile, 24, 3) | _SHIFTL(MIN_(lrs, 0x7FF), 12, 12) | _SHIFTL(dxt, 0, 12))
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
    gSetWords(pkt, _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), \
        _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))
#define gDPLoadTLUT_pal256(pkt, dram) { \
    gDPSetTextureImage(pkt, 0, 2, 1, dram); \
    gDPNoParam(pkt, 0xE8); \
    gDPSetTile(pkt, 0, 0, 0, 256, 7, 0, 0, 0, 0, 0, 0, 0); \
    gDPNoParam(pkt, 0xE6); \
    gDPLoadTLUTCmd(pkt, 7, 255); \
    gDPNoParam(pkt, 0xE7); }
#define gDPLoadTextureBlock(pkt, timg, width, height) { \
    gDPSetTextureImage(pkt, 2, 2, 1, timg); \
    gDPSetTile(pkt, 2, 2, 0, 0, 7, 0, 2, 0, 0, 2, 0, 0); \
    gDPNoParam(pkt, 0xE6); \
    gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height)) >> 1) - 1, CALC_DXT(width, 1)); \
    gDPNoParam(pkt, 0xE7); \
    gDPSetTile(pkt, 2, 1, (((width) + 7) >> 3), 0, 0, 0, 2, 0, 0, 2, 0, 0); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); }
#define gSPVertex(pkt, v, n, v0) \
    gSetWords(pkt, _SHIFTL(4, 24, 8) | _SHIFTL((v0) * 2, 16, 8) | _SHIFTL(((n) << 10) | (16 * (n) - 1), 0, 16), v)
#define gSPModifyVertex(pkt, vtx, where, val) \
    gSetWords(pkt, _SHIFTL(0xB2, 24, 8) | _SHIFTL(where, 16, 8) | _SHIFTL((vtx) * 2, 0, 16), val)
#define TRI(a, b, c) (_SHIFTL((a) * 2, 16, 8) | _SHIFTL((b) * 2, 8, 8) | _SHIFTL((c) * 2, 0, 8))
#define gSP2Triangles(pkt, a, b, c, d, e, f) gSetWords(pkt, _SHIFTL(0xB1, 24, 8) | TRI(a, b, c), TRI(d, e, f))

#define VTX(vx, vy, vs, vt) { \
    D_8009B804->x = (vx); D_8009B804->y = (vy); D_8009B804->z = -0x9D; \
    D_8009B804->s = (vs); D_8009B804->t = (vt); \
    D_8009B804->rg = color >> 16; D_8009B804->ba = color; \
    D_8009B804++; }

void func_80060384(void *arg0, s32 x, s32 y, s32 color, s32 scale) {
    volatile s32 scratch;
    s32 x0;
    s32 t;
    u8 *pix;
    s32 dw;
    u32 wbit;
    Img_60384 *img;
    u32 tw;
    u32 hbit;

    img = arg0;
    pix = img->pix;
    if (img->fmt != 0x10) {
        gDPLoadTLUT_pal256(D_801BE558++, img->pal);
    }
    dw = (x - 0xA0); x = dw << 12;
    x0 = x;
    {
      s32 hmask;
      hmask = img->hinfo & 0xFFF;
      y = (0x78 - y) * 0x1000;
      if (scale == -1) {
          tw = 0;
          for (wbit = 0x80; wbit != 0; wbit >>= 1) {
              if (img->wmask & wbit) {
                  if (wbit * 8 <= 0x40) {
                      tw += wbit * 8;
                  } else {
                      tw += 0x40;
                  }
              }
          }
          scale = (tw << 12) / 320;
      }
      {
        s32 vtx;
        u32 th;
        s32 dh;
        s32 base;
        s32 sy1;
        s32 sy0;
        for (hbit = 0x800; hbit != 0; hbit >>= 1) {
            if (hmask & hbit) {
                th = 0x20;
                if (hbit * 2 <= 0x20) {
                    th = hbit * 2;
                }
                dh = (s32)(th << 24) / scale;
                t = th << 6;
                base = 0;
                sy0 = 0x1E0;
                vtx = 0;
                dw = (y >> 10); sy0 -= dw;
                sy1 = 0x1E0 - ((y - dh) >> 10);
                gSPVertex(D_801BE558++, D_8009B804, ((img->hinfo >> 12) + 1) * 4, 0);
                for (wbit = 0x80; wbit != 0; wbit >>= 1) {
                    if (img->wmask & wbit) {
                        s32 s;
                        tw = 0x40;
                        if (wbit * 8 <= 0x40) {
                            tw = wbit * 8;
                        }
                        dw = (s32)(tw << 24) / scale;
                        s = tw << 6;
                        if ((x >> 12) < 0xA2 && ((x + dw) >> 12) >= -0xA1 && (y >> 12) < 0xA2 && ((y - dh) >> 12) >= -0xA1) {
                            gDPLoadTextureBlock(D_801BE558++, pix, tw, th);
                            *(s16 *)D_8009B804 = x >> 12;
                            D_8009B804->y = y >> 12; D_8009B804->z = -0x9D;
                            D_8009B804->s = 0; D_8009B804->t = 0;
                            D_8009B804->rg = color >> 16; D_8009B804->ba = color;
                            D_8009B804++;
                            gSPModifyVertex(D_801BE558++, vtx++, 0x18, (((x >> 10) + 0x280) << 16) + sy0);
                            VTX((x + dw) >> 12, y >> 12, s, 0);
                            gSPModifyVertex(D_801BE558++, vtx++, 0x18, ((((x + dw) >> 10) + 0x280) << 16) + sy0);
                            VTX((x + dw) >> 12, (y - dh) >> 12, s, t);
                            gSPModifyVertex(D_801BE558++, vtx++, 0x18, ((((x + dw) >> 10) + 0x280) << 16) + sy1);
                            VTX(x >> 12, (y - dh) >> 12, 0, t);
                            gSPModifyVertex(D_801BE558++, vtx++, 0x18, (((x >> 10) + 0x280) << 16) + sy1);
                            gSP2Triangles(D_801BE558++, base, base + 1, base + 2, base + 2, base + 3, base);
                            base += 4;
                        }
                        x += dw;
                        pix += tw * th;
                    }
                }
                do { y -= dh; } while (0);
                x = x0;
            }
        }
      }
    }
}

#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
extern s32 **D_801DDC44;

#define _S(v, s, w) (((u32)(v) & ((0x01 << (w)) - 1)) << (s))
#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
#define SETTIMG(pkt, fmt, siz, width, i) gCmd(pkt, _S(0xFD, 24, 8) | _S(fmt, 21, 3) | _S(siz, 19, 2) | _S((width) - 1, 0, 12), (u32)(i))
#define SETTILE(pkt, fmt, siz, line, tmem, tile, pal, cmt, maskt, shiftt, cms, masks, shifts) \
    gCmd(pkt, _S(0xF5, 24, 8) | _S(fmt, 21, 3) | _S(siz, 19, 2) | _S(line, 9, 9) | _S(tmem, 0, 9), \
         _S(tile, 24, 3) | _S(pal, 20, 4) | _S(cmt, 18, 2) | _S(maskt, 14, 4) | _S(shiftt, 10, 4) | _S(cms, 8, 2) | _S(masks, 4, 4) | _S(shifts, 0, 4))
#define LOADSYNC(pkt) gCmd(pkt, 0xE6000000, 0)
#define PIPESYNC(pkt) gCmd(pkt, 0xE7000000, 0)
#define TILESYNC(pkt) gCmd(pkt, 0xE8000000, 0)
#define MIN_(a, b) ({ s32 _a = (a); if (_a > (b)) _a = (b); _a; })
#define MAX_(a, b) ((a) > (b) ? (a) : (b))
#define DXT(words) (((1 << 11) + MAX_(1, words) - 1) / MAX_(1, words))
#define LOADBLOCK(pkt, tile, uls, ult, lrs, dxt) \
    gCmd(pkt, _S(0xF3, 24, 8) | _S(uls, 12, 12) | _S(ult, 0, 12), _S(tile, 24, 3) | _S(MIN_(lrs, 0x7FF), 12, 12) | _S(dxt, 0, 12))
#define SETTILESIZE(pkt, tile, uls, ult, lrs, lrt) \
    gCmd(pkt, _S(0xF2, 24, 8) | _S(uls, 12, 12) | _S(ult, 0, 12), _S(tile, 24, 3) | _S(lrs, 12, 12) | _S(lrt, 0, 12))

#define LOADTEX(pkt, timg, fmt, loadsiz, siz, width, height, lrs, words, line, pal, maskt, shiftt, masks, shifts) \
{ \
    SETTIMG(pkt, fmt, loadsiz, 1, timg); \
    SETTILE(pkt, fmt, loadsiz, 0, 0, 7, 0, 0, maskt, shiftt, 0, masks, shifts); \
    LOADSYNC(pkt); \
    LOADBLOCK(pkt, 7, 0, 0, lrs, DXT(words)); \
    PIPESYNC(pkt); \
    SETTILE(pkt, fmt, siz, (u32)(width) >> (4 - (siz)), 0, 0, pal, 0, maskt, shiftt, 0, masks, shifts); \
    SETTILESIZE(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
}

Gfx *gfx_fixup_display_list(Gfx *g, s32 base, s32 palIndex) {
    u32 sel;

    while ((g->w0 & 0xFF000000) != 0xB8000000) {
        switch (g->w0 >> 24) {
        case 0x04:
            g->w1 = base + g->w1;
            break;
        case 0x74: {
            s32 w = g[7].w1;
            s32 *tex;
            u32 addr;
            s32 info;
            s32 width;
            s32 height;
            s32 masks;
            s32 shifts;
            s32 maskt;
            s32 shiftt;
            Gfx *gfx;

            sel = (u32)D_801DDC44[(w >> 4) & 0x1F];
            if (sel == 0) {
                sel = (u32)D_801DDC44[0];
            }
            if (palIndex != -1) {
                sel = (u32)D_801DDC44[palIndex];
            }
            tex = (s32 *)sel;
            sel = tex[w & 0xF] & ~0x3F;
            addr = sel;
            info = tex[w & 0xF];
            width = ((info & 1) + 1) << 5;
            masks = (info & 1) + 5;
            shifts = 15 - (info & 1);
            height = ((info & 2) + 2) << 4;
            maskt = 5;
            if (info & 2) {
                maskt = 6;
            }
            shiftt = (info & 2) ? 14 : 15;
            gfx = g;
            switch (info & 0xC) {
            case 0:
                break;
            case 4:
                gCmd(gfx++, 0xBA000E02, 0x8000);
                LOADTEX(gfx++, addr, 2, 2, 0, width, height, ((u32)(width * height) >> 2) - 1, width / 16, width / 16, w & 0xF, maskt, shiftt, masks, shifts);
                break;
            case 8:
                gCmd(gfx++, 0xBA000E02, 0x8000);
                LOADTEX(gfx++, addr, 2, 2, 1, width, height, ((u32)(width * height) >> 1) - 1, width / 8, width / 8, 0, maskt, shiftt, masks, shifts);
                break;
            case 12:
                gCmd(gfx++, 0xBA000E02, 0);
                LOADTEX(gfx++, addr, 0, 2, 2, width, height, (width * height) - 1, width / 4, width / 4, 0, maskt, shiftt, masks, shifts);
                break;
            }
            g += 7;
            break;
        }
        case 0x70: {
            s32 *tex;
            Gfx *gfx;

            sel = (u32)D_801DDC44[g[5].w1 & 0x1F];
            if (sel == 0) {
                sel = (u32)D_801DDC44[0];
            }
            if (palIndex != -1) {
                sel = (u32)D_801DDC44[palIndex];
            }
            gfx = g;
            SETTIMG(gfx++, 0, 2, 1, sel + 0x40);
            TILESYNC(gfx++);
            SETTILE(gfx++, 0, 0, 0, 256, 7, 0, 0, 0, 0, 0, 0, 0);
            LOADSYNC(gfx++);
            gCmd(gfx++, 0xF0000000, _S(7, 24, 3) | _S(255, 14, 10));
            PIPESYNC(gfx++);
            g += 5;
            break;
        }
        }
        g++;
    }
    return g + 1;
}


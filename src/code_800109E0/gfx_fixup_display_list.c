#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
extern s32 **gTexTable;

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

/* Walks a display list up to G_ENDDL. Segment-relative pointers (0x04) are rebased by
 * segBase; the custom texture (0x74) and palette (0x70) commands are expanded into real
 * TMEM load sequences, with their texture pointers looked up in gTexTable. */
Gfx *gfx_fixup_display_list(Gfx *dl, s32 segBase, s32 palOverride) {
    u32 texRef;

    while ((dl->w0 & 0xFF000000) != 0xB8000000) {
        switch (dl->w0 >> 24) {
        case 0x04:
            dl->w1 = segBase + dl->w1;
            break;
        case 0x74: {
            s32 texIndex = dl[7].w1;
            s32 *texHeader;
            u32 texAddr;
            s32 texFlags;
            s32 width;
            s32 height;
            s32 masks;
            s32 shifts;
            s32 maskt;
            s32 shiftt;
            Gfx *out;

            texRef = (u32)gTexTable[(texIndex >> 4) & 0x1F];
            if (texRef == 0) {
                texRef = (u32)gTexTable[0];
            }
            if (palOverride != -1) {
                texRef = (u32)gTexTable[palOverride];
            }
            texHeader = (s32 *)texRef;
            texRef = texHeader[texIndex & 0xF] & ~0x3F;
            texAddr = texRef;
            texFlags = texHeader[texIndex & 0xF];
            width = ((texFlags & 1) + 1) << 5;
            masks = (texFlags & 1) + 5;
            shifts = 15 - (texFlags & 1);
            height = ((texFlags & 2) + 2) << 4;
            maskt = 5;
            if (texFlags & 2) {
                maskt = 6;
            }
            shiftt = (texFlags & 2) ? 14 : 15;
            out = dl;
            switch (texFlags & 0xC) {
            case 0:
                break;
            case 4:
                gCmd(out++, 0xBA000E02, 0x8000);
                LOADTEX(out++, texAddr, 2, 2, 0, width, height, ((u32)(width * height) >> 2) - 1, width / 16, width / 16, texIndex & 0xF, maskt, shiftt, masks, shifts);
                break;
            case 8:
                gCmd(out++, 0xBA000E02, 0x8000);
                LOADTEX(out++, texAddr, 2, 2, 1, width, height, ((u32)(width * height) >> 1) - 1, width / 8, width / 8, 0, maskt, shiftt, masks, shifts);
                break;
            case 12:
                gCmd(out++, 0xBA000E02, 0);
                LOADTEX(out++, texAddr, 0, 2, 2, width, height, (width * height) - 1, width / 4, width / 4, 0, maskt, shiftt, masks, shifts);
                break;
            }
            dl += 7;
            break;
        }
        case 0x70: {
            s32 *texHeader;
            Gfx *out;

            texRef = (u32)gTexTable[dl[5].w1 & 0x1F];
            if (texRef == 0) {
                texRef = (u32)gTexTable[0];
            }
            if (palOverride != -1) {
                texRef = (u32)gTexTable[palOverride];
            }
            out = dl;
            SETTIMG(out++, 0, 2, 1, texRef + 0x40);
            TILESYNC(out++);
            SETTILE(out++, 0, 0, 0, 256, 7, 0, 0, 0, 0, 0, 0, 0);
            LOADSYNC(out++);
            gCmd(out++, 0xF0000000, _S(7, 24, 3) | _S(255, 14, 10));
            PIPESYNC(out++);
            dl += 5;
            break;
        }
        }
        dl++;
    }
    return dl + 1;
}


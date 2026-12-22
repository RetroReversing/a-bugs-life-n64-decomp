#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

#define gSetImage(pkt, cmd, fmt, siz, width, i) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); \
  _g->words.w1 = (u32)(i); }
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#define gDPNoParam(pkt, cmd) \
{ Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#define gDPSetTextureLUT(pkt, type) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = _SHIFTL(0xBA, 24, 8) | _SHIFTL(14, 8, 8) | _SHIFTL(2, 0, 8); \
  _g->words.w1 = (u32)(type); }
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); \
  _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | \
    _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
  _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(MIN(lrs, 2047), 12, 12) | _SHIFTL(dxt, 0, 12); }
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
  _g->words.w1 = _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#define gDPLoadTLUTCmd(pkt, tile, count) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->words.w0 = _SHIFTL(0xF0, 24, 8); \
  _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(count, 14, 10); }
#define gDPLoadTLUT_pal256(pkt, dram) \
{ gDPSetTextureImage(pkt, 0, 2, 1, dram); \
  gDPTileSync(pkt); \
  gDPSetTile(pkt, 0, 0, 0, 256, 7, 0, 0, 0, 0, 0, 0, 0); \
  gDPLoadSync(pkt); \
  gDPLoadTLUTCmd(pkt, 7, 255); \
  gDPPipeSync(pkt); }

#define TXL2WORDS(txls, b) MAX(1, ((txls) * (b) / 8))
#define CALC_DXT(width, b) (((1 << 11) + TXL2WORDS(width, b) - 1) / TXL2WORDS(width, b))
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT_4b(width) (((1 << 11) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))

#define gDPLoadTextureBlock(pkt, timg, fmt, siz, ldsiz, incr, shift, bytes, lbytes, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ gDPSetTextureImage(pkt, fmt, ldsiz, 1, timg); \
  gDPSetTile(pkt, fmt, ldsiz, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
  gDPLoadSync(pkt); \
  gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + incr) >> shift) - 1, CALC_DXT(width, bytes)); \
  gDPPipeSync(pkt); \
  gDPSetTile(pkt, fmt, siz, ((((width) * lbytes) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
  gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); }

#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
{ gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
  gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
  gDPLoadSync(pkt); \
  gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 3) >> 2) - 1, CALC_DXT_4b(width)); \
  gDPPipeSync(pkt); \
  gDPSetTile(pkt, fmt, 0, ((((width) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
  gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); }

extern s32 D_8009BFF8;
extern s16 *gClutTpageOffset;
extern Gfx *gfxDlCursor;
extern s32 D_801BEB54;
extern s32 D_801BEB98;
extern u32 **gTexTable;

/* Emits the display-list commands to bind one texture, and for 4/8-bit formats its palette,
 * skipping the loads when the same texture or palette is already resident in TMEM. */
void gfx_load_texture(s16 setIndex, s16 texIndex, s16 palSetIndex, s16 palSlot) {
    u32 *entries;
    u32 texAddr;
    u32 texFlags;
    s32 width, height;
    s32 maskS, maskT, shiftS, shiftT;

    if (gClutTpageOffset[setIndex] != -1) {
        texAddr = (u32)gTexTable[setIndex];
        entries = (u32 *)texAddr;
        texAddr = entries[texIndex] & ~0x3F;
        texFlags = ((u32 *)gTexTable[setIndex] == entries ? entries : entries)[texIndex] & 0x3F;
        if ((texFlags & 0xC) == 4 || (texFlags & 0xC) == 8) {
            u32 *palData = gTexTable[palSetIndex];
            if (D_801BEB54 != palSetIndex) {
                D_801BEB54 = palSetIndex;
                gDPLoadTLUT_pal256(gfxDlCursor++, palData + 16);
            }
        }
        width = ((texFlags & 1) + 1) << 5;
        maskS = (texFlags & 1) + 5;
        shiftS = 15 - (texFlags & 1);
        height = ((texFlags & 2) + 2) << 4;
        maskT = (texFlags & 2) ? 6 : 5;
        shiftT = (texFlags & 2) ? 14 : 15;
        switch ((s32)(texFlags & 0xC)) {
        case 0:
            break;
        case 4:
            if (D_801BEB98 != palSlot) {
                D_8009BFF8 = -1;
            }
            if (D_8009BFF8 != texAddr) {
                gDPSetTextureLUT(gfxDlCursor++, 2 << 14);
                gDPLoadTextureBlock_4b(gfxDlCursor++, texAddr, 2, width, height, palSlot, 2, 2, maskS, maskT, shiftS, shiftT);
                D_8009BFF8 = texAddr;
                D_801BEB98 = palSlot;
            }
            break;
        case 8:
            if (D_8009BFF8 != texAddr) {
                gDPSetTextureLUT(gfxDlCursor++, 2 << 14);
                gDPLoadTextureBlock(gfxDlCursor++, texAddr, 2, 1, 2, 1, 1, 1, 1, width, height, 0, 2, 2, maskS, maskT, shiftS, shiftT);
                D_8009BFF8 = texAddr;
            }
            break;
        case 12:
            if (D_8009BFF8 != texAddr) {
                gDPSetTextureLUT(gfxDlCursor++, 0);
                gDPLoadTextureBlock(gfxDlCursor++, texAddr, 0, 2, 2, 0, 0, 2, 2, width, height, 0, 0, 0, maskS, maskT, shiftS, shiftT);
                D_8009BFF8 = texAddr;
                if (height + width > 64) {
                    D_801BEB54 = -1;
                }
            }
            break;
        }
    }
}


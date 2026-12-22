#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxWords;
typedef union {
    GfxWords words;
    long long force_structure_alignment;
} Gfx;
typedef struct { s16 x, y, z, flag, s, t, rg, ba; } Vtx;
typedef struct { u8 w, h; s8 yoff; u8 lineH; u8 *data; } Glyph;
typedef struct {
    u8 *buffer;
    u8 *baseBuffer;
    Glyph *font;
    s16 x, y, pitch, usedHeight;
    u16 usedWidth;
    u8 height;
    u8 startColor[4];
    u8 endColor[4];
    u8 border;
} TextBox;

void gfx_load_texture();
extern s32 D_8008A644;
extern s32 glowZ;
extern s32 D_8008A700;
extern s32 D_80092CF0;
extern s32 lastTextStr;
extern Vtx *gVtxCursor;
extern Gfx *gfxDlCursor;
extern Gfx *volatile D_801BE558;
extern s32 D_801BEB54;
extern s32 D_801DFF90;
extern TextBox textSlots[32];
extern u32 menuDirtyFlags;
extern Glyph *D_801E1EEC;
extern s32 D_801EA630[];

#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (u32)(b); }

#define gFirstTextureWord(pkt, a, b) { \
    Gfx *packet = (Gfx *)(pkt); \
    packet->words.w0 = (a); \
    ((volatile Gfx *)packet)->words.w1 = (u32)(b); \
}
#define gSecondTextureWord(pkt, a, b) { \
    Gfx *packet = (Gfx *)(pkt); \
    ((volatile Gfx *)packet)->words.w0 = (a); \
    packet->words.w1 = (u32)(b); \
}

#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT_4b(width) (((1 << 11) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))

#define LOAD_TEX_4B(buf, width, height, shift, firstWord, secondWord) \
    firstWord(gfxDlCursor++, 0xFD500000, buf); \
    secondWord(gfxDlCursor++, 0xF5500000, _SHIFTL(7, 24, 3) | _SHIFTL(0, 20, 4) | _SHIFTL(2, 18, 2) | _SHIFTL(0, 14, 4) | _SHIFTL(1, 10, 4) | _SHIFTL(2, 8, 2) | _SHIFTL(0, 4, 4) | _SHIFTL(shift, 0, 4)); \
    gCmd(gfxDlCursor++, 0xE6000000, 0); \
    gCmd(gfxDlCursor++, 0xF3000000, _SHIFTL(7, 24, 3) | _SHIFTL(MIN(((((width) * (height)) + 3) >> 2) - 1, 2047), 12, 12) | _SHIFTL(CALC_DXT_4b(width), 0, 12)); \
    gCmd(gfxDlCursor++, 0xE7000000, 0); \
    gCmd(gfxDlCursor++, _SHIFTL(0xF5, 24, 8) | _SHIFTL(2, 21, 3) | _SHIFTL(0, 19, 2) | _SHIFTL(((((width) >> 1) + 7) >> 3), 9, 9) | _SHIFTL(0, 0, 9), _SHIFTL(0, 24, 3) | _SHIFTL(0, 20, 4) | _SHIFTL(2, 18, 2) | _SHIFTL(0, 14, 4) | _SHIFTL(1, 10, 4) | _SHIFTL(2, 8, 2) | _SHIFTL(0, 4, 4) | _SHIFTL(shift, 0, 4)); \
    gCmd(gfxDlCursor++, 0xF2000000, _SHIFTL(0, 24, 3) | _SHIFTL((u32)((width) - 1) << 2, 12, 12) | _SHIFTL(((height) - 1) << 2, 0, 12))

/* Draws every active text slot: a coloured border and background, then the glyph rows as textured quads with a colour gradient, and resets the text state at the end. */ void func_8005F2C8(void) {
    u8 *buf;
    u16 size;
    s32 held;
    s32 tlut;
    s32 r0, g0, b0;
    
    s32 dr, dg, db, da;
    s32 h;
    s32 colorHeight;
    s32 i;
    s32 a0;
    s32 height;
    s32 shift;
    Glyph *font;
    s32  y;
    s32 border;
    s32 g, a;
    u16 ba0;
    u16 rg0;
    u16 rg;
    
    s32 n;
    s32 rows;
    u32 sy0, sy1;
    s32 alpha;
    s32 row;
    s32 page;
    s16 top, bottom;
    s32 b;
    u16 ba;

    gCmd(gfxDlCursor++, 0xBA000E02, 0x8000);
    gCmd(gfxDlCursor++, 0xB9000201, 4);
    gCmd(gfxDlCursor++, 0xEE000000, 0x1C0000);
    if (D_80092CF0 >= 2) {
        D_8008A700 = D_80092CF0 - 1;
    } else {
        D_8008A700 = 0;
    }
    textSlots[0].buffer = textSlots[0].baseBuffer + (D_801EA630[D_8008A700] << 7);
    textSlots[0].usedHeight = D_801EA630[D_8008A700 + 2] - D_801EA630[D_8008A700];
    if (!(menuDirtyFlags & 1)) {
        lastTextStr = 0;
    }
    {
    {
    {
    { for (i = 0; i < 32; i++) {
        if (menuDirtyFlags & 1) {
            {
 switch (textSlots[i].pitch) {
            case 0x80:
                { shift = 0xE; }
                break;
            case 0x40:
                { shift = 0xF; }
                break;
            case 0x20:
                { shift = 0; }
                break;
            default:
                { shift = 0xD; }
                break;
            }
            }
            font = textSlots[i].font;
            D_801E1EEC = font;
            {
        r0 = textSlots[i].startColor[0]; height = textSlots[i].height;
            }
            a0 = textSlots[i].startColor[3];
            dr = ((textSlots[i].endColor[0] - r0) * 256 / height) * 16;
            g0 = textSlots[i].startColor[1];
            dg = ((textSlots[i].endColor[1] - g0) * 256 / height) * 16;
            tlut = (s32)&font[D_8008A644];
            b0 = textSlots[i].startColor[2];
            db = ((textSlots[i].endColor[2] - b0) * 256 / height) * 16;
            da = ((textSlots[i].endColor[3] - a0) * 256 / height) * 16;
            {
                Gfx *setupPacket;
                s32 off;
                off = i * (s32)sizeof(TextBox);
                y = *&(*(TextBox *)((char *)(textSlots) + off)).y;
                buf = *(u8 *const volatile *)&(*(TextBox *)((char *)(textSlots) + off)).buffer;
                colorHeight = (*(TextBox *)((char *)(textSlots) + off)).x;
                h = (*(TextBox *)((char *)(textSlots) + off)).usedHeight;
                setupPacket = D_801BE558;
                gfxDlCursor = setupPacket + 1;
                gCmd(setupPacket, 0xBA000C02, 0x2000);
            }
            border = textSlots[i].border;
            if (border != 0) {
                alpha = a0 * 7 / 8;
                gfx_load_texture(0x65, 4, 0x65, 4);
                b = y + 0xE;
                g = y + 0x32;
                gCmd(gfxDlCursor++, 0xB9000002, 0);
                gCmd(gfxDlCursor++, 0x0400103F, gVtxCursor);
                gCmd(gfxDlCursor++, 0xB1000204, 0x40600);
                *(s16 *)gVtxCursor = colorHeight - 0x22;
                gVtxCursor->y = b;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0x200;
                gVtxCursor->t = 0x300;
                gVtxCursor->rg = 0;
                gVtxCursor->ba = alpha;
                gVtxCursor++;
                *(s16 *)gVtxCursor = colorHeight + (textSlots[i].usedWidth + 6);
                gVtxCursor->y = b;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0x200;
                gVtxCursor->t = 0x300;
                gVtxCursor->rg = 0;
                gVtxCursor->ba = alpha;
                gVtxCursor++;
                *(s16 *)gVtxCursor = colorHeight + (textSlots[i].usedWidth + 6);
                gVtxCursor->y = g;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0x200;
                gVtxCursor->t = 0x300;
                gVtxCursor->rg = 0;
                gVtxCursor->ba = alpha + 0x8000;
                gVtxCursor++;
                *(s16 *)gVtxCursor = colorHeight - 0x22;
                gVtxCursor->y = g;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0x200;
                gVtxCursor->t = 0x300;
                gVtxCursor->rg = 0;
                gVtxCursor->ba = alpha;
                gVtxCursor++;
                gCmd(gfxDlCursor++, 0xB9000002, 1);
                gfx_load_texture(0x7E - (border - 1) / 16, (border - 1) & 0xF, 0x7E - (border - 1) / 16, (border - 1) & 0xF);
                gCmd(gfxDlCursor++, 0x0400103F, gVtxCursor);
                    gCmd(gfxDlCursor++, 0xB1000204, 0x40600);
                b = 0x20;
                *(s16 *)gVtxCursor = colorHeight - b;
                gVtxCursor->y = y + 0xE;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0xDFDF;
                gVtxCursor->ba = 0xDF00 + a0;
                gVtxCursor++;
                *(s16 *)gVtxCursor = colorHeight;
                gVtxCursor->y = y + 0xE;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0x400;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0xDFDF;
                gVtxCursor->ba = 0xDF00 + a0;
                gVtxCursor++;
                *(s16 *)gVtxCursor = colorHeight;
                gVtxCursor->y = y + 0x2E;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0x400;
                gVtxCursor->t = 0;
                gVtxCursor->rg = 0xDFDF;
                gVtxCursor->ba = 0xDF00 + a0;
                gVtxCursor++;
                *(s16 *)gVtxCursor = colorHeight - b;
                gVtxCursor->y = y + 0x2E;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0;
                gVtxCursor->rg = 0xDFDF;
                gVtxCursor->ba = 0xDF00 + a0;
                gVtxCursor++;
                if (D_801DFF90 == 0) {
                    y += 0xC;
                }
            }
            gCmd(gfxDlCursor++, 0xFD100000, tlut);
            gCmd(gfxDlCursor++, 0xE8000000, 0);
            gCmd(gfxDlCursor++, 0xF5000100, 0x07000000);
            gCmd(gfxDlCursor++, 0xE6000000, 0);
            gCmd(gfxDlCursor++, 0xF0000000, 0x073FC000);
            border = r0 << 8;
            g = g0 << 8;
            b = b0 << 8;
            alpha = a0 << 8;
            gCmd(gfxDlCursor++, 0xE7000000, 0);
            rg0 = (border & ~0xFF) + g / 256;
            ba0 = (b & ~0xFF) + alpha / 256;
            y += h;
            row = 0;
            while (row < h) {
                    border += dr;
                    g += dg;
                    b += db;
                    alpha += da;
                    rg = (border & ~0xFF) + g / 256;
                    ba = (b & ~0xFF) + alpha / 256;
                    n = h - row;
                    if (n >= 16) {
                        s32 yy;
                        u32 sx1;
                        LOAD_TEX_4B(buf, textSlots[i].pitch, 16, shift, gFirstTextureWord, gSecondTextureWord);
                        yy = y - row;
                        sy0 = (u32)(0x78 - yy) << 2;
                        sy1 = (u32)(0x68 - yy) << 2;
                        buf += textSlots[i].pitch * 8;
                        gCmd(gfxDlCursor++, 0x0400103F, gVtxCursor);
                        *(s16 *)gVtxCursor = colorHeight;
                        gVtxCursor->y = yy;
                        gVtxCursor->z = glowZ;
                        gVtxCursor->s = 0;
                        held = 0x800;
                        gVtxCursor->t = held;
                    {

                    }
                        gVtxCursor->rg = rg;
                        {
                          s16 x1;
                          *(u16 *)&gVtxCursor->ba = ba;
                          x1 = colorHeight + textSlots[i].pitch + 1;
                          gVtxCursor++;
                          *(s16 *)gVtxCursor = x1;
                        }
                        *(u16 *)&gVtxCursor->y = yy; gVtxCursor->z = glowZ;
                        gVtxCursor->s = (0x800);
                        gVtxCursor->t = 0x800;
                        gVtxCursor->rg = rg;
                        gVtxCursor->ba = ba;
                        gVtxCursor++;
                        *(s16 *)gVtxCursor = colorHeight + textSlots[i].pitch + 1;
                        gVtxCursor->y = yy + 16;
                        gVtxCursor->z = glowZ;
                        
                        gVtxCursor->s = 0x800;
                        gVtxCursor->t = 0;
                        gVtxCursor->rg = rg0;
                        gVtxCursor->ba = ba0;
                        gVtxCursor++;
                        *(s16 *)gVtxCursor = colorHeight;
                        gVtxCursor->y = yy + 16;
                        gVtxCursor->z = glowZ;
                        gVtxCursor->s = 0;
                        gVtxCursor->t = 0;
                        gVtxCursor->rg = rg0;
                        gVtxCursor->ba = ba0;
                        gVtxCursor++;
                        sx1 = (u32)(colorHeight + textSlots[i].pitch + 0xA0) << 18;
                        gCmd(gfxDlCursor++, 0xB2180000, ((u32)(colorHeight + 0xA0) << 18) + sy0);
                        gCmd(gfxDlCursor++, 0xB2180002, sx1 + sy0);
                        gCmd(gfxDlCursor++, 0xB2180004, sx1 + sy1);
                        gCmd(gfxDlCursor++, 0xB2180006, ((u32)(colorHeight + 0xA0) << 18) + sy1);
                        gCmd(gfxDlCursor++, 0xB1000204, 0x40600);
                    } else {
                        s32 yy, ybot;
                        u32 sx1;
                        row += n - 15;
                        { rows = n + 1; }
                        LOAD_TEX_4B(buf, textSlots[i].pitch, rows, shift, gCmd, gCmd);
                        yy = y - row;
                        ybot = yy + rows;
                        sy0 = ((u32)(0x78 - yy)) << 2;
                        sy1 = (u32)(0x78 - ybot) << 2;
                        gCmd(gfxDlCursor++, 0x0400103F, gVtxCursor);
                        *(s16 *)gVtxCursor = colorHeight;
                        gVtxCursor->y = yy;
                        gVtxCursor->z = glowZ;
                        gVtxCursor->s = 0;
                        gVtxCursor->t = rows << 7;
                        gVtxCursor->rg = rg;
                        gVtxCursor->ba = ba;
                        gVtxCursor++;
                        *(s16 *)gVtxCursor = colorHeight + textSlots[i].pitch + 1;
                        gVtxCursor->y = yy;
                        gVtxCursor->z = glowZ;
                        gVtxCursor->s = 0x800;
                        gVtxCursor->t = rows << 7;
                        gVtxCursor->rg = rg;
                        gVtxCursor->ba = ba;
                        gVtxCursor++;
                        *(s16 *)gVtxCursor = colorHeight + textSlots[i].pitch + 1;
                        gVtxCursor->y = ybot;
                        gVtxCursor->z = glowZ;
                        gVtxCursor->s = 0x800;
                        gVtxCursor->t = 0;
                        gVtxCursor->rg = rg0;
                        gVtxCursor->ba = ba0;
                        gVtxCursor++;
                        *(s16 *)gVtxCursor = colorHeight;
                        gVtxCursor->y = ybot;
                        gVtxCursor->z = glowZ;
                        gVtxCursor->s = 0;
                        gVtxCursor->t = 0;
                        gVtxCursor->rg = rg0;
                        gVtxCursor->ba = ba0;
                        gVtxCursor++;
                        sx1 = (u32)(colorHeight + textSlots[i].pitch + 0xA0) << 18;
                        gCmd(gfxDlCursor++, 0xB2180000, ((u32)(colorHeight + 0xA0) << 18) + sy0);
                        gCmd(gfxDlCursor++, 0xB2180002, sx1 + sy0);
                        gCmd(gfxDlCursor++, 0xB2180004, sx1 + sy1);
                        gCmd(gfxDlCursor++, 0xB2180006, ((u32)(colorHeight + 0xA0) << 18) + sy1);
                        gCmd(gfxDlCursor++, 0xB1000204, 0x40600);
                    }
                    rg0 = rg;
                    ba0 = ba;
                    row += 16;
                }
        }
        menuDirtyFlags >>= 1;
    }
    
    
    
    gCmd(gfxDlCursor++, 0xBA000C02, 0);
    D_801BEB54 = -1;
    textSlots[0].buffer = textSlots[0].baseBuffer;
}}}} }


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef struct { s16 x, y, z, flag, s, t, u, v; } VtxW;

void updateDialogueScroll();
void appendFillScreenColorDl();
void appendRdpModeDl();
void appendRdpDefaultModesDl();
void appendRdpModeResetDl();
void appendPaletteTextureDl();
void appendRdpStateDl();
void rotMatrixFromAngles();
extern s16 sinTable[];
extern s32 D_8008A640;
extern s32 D_80092510;
extern s32 D_80092720;
extern s32 D_80092CE0;
extern VtxW *gVtxCursor;
extern s16 gSpriteXform[3][3];
extern s16 D_801BE148;
extern GfxW *gfxDlCursor;
extern s32 fillColorB;
extern s32 fillColorG;
extern u8 *paletteImage;
extern s32 fillColorR;
extern s16 D_801E1E5A;

#define CMD(a, b) { GfxW *_g = (GfxW *)(gfxDlCursor++); _g->w0 = (a); _g->w1 = (b); }
#define COL(r, g, b) ((((r) << 8) & 0xF800) | (((g) << 3) & 0x7C0) | (((b) >> 2) & 0x3E) | 1)
#define LOADTEX() \
    tex = paletteImage + (idx * 0x800 + 0x200); \
    CMD(0xFD500000, (u32)tex); \
    CMD(0xF5500000, 0x0709426F); \
    CMD(0xE6000000, 0); \
    CMD(0xF3000000, 0x073FF100); \
    CMD(0xE7000000, 0); \
    CMD(0xF5481000, 0x0009426F); \
    CMD(0xF2000000, 0x000FC07C); \
    idx++
#define TRIS_A \
    CMD(0xB1000204, 0x00040600); \
    CMD(0xB1080A0C, 0x000C0E08); \
    CMD(0xB1101214, 0x00141610)
#define TRIS_B \
    CMD(0xB1181A1C, 0x001C1E18); \
    CMD(0xB1202224, 0x00242620); \
    CMD(0xB1282A2C, 0x002C2E28)
#define VERT(px, py, ps, pt) \
    ((s16 *)gVtxCursor)[0] = (px); \
    ((s16 *)gVtxCursor)[1] = (py); \
    ((s16 *)gVtxCursor)[2] = -0x9D; \
    ((s16 *)gVtxCursor)[4] = (ps); \
    ((s16 *)gVtxCursor)[5] = (pt); \
    ((s16 *)gVtxCursor)[6] = 0; \
    ((s16 *)gVtxCursor)[7] = 0; \
    gVtxCursor++
#define QUAD(qx) \
    VERT((qx), y, 0, 0x800); \
    VERT((qx) + 0x40, y, 0x800, 0x800); \
    VERT((qx) + 0x40, y + 0x20, 0x800, 0); \
    VERT((qx), y + 0x20, 0, 0)

/* Appends the display list for the rotating backdrop strip: a fill colour band, then textured quads whose row offset follows the sprite's rotation. */ void appendBackdropStripDl(void) {
    s32 out[3];
    s32 vec[3];
    s32 right;
    s32 shift;
    s32 ang;
    s32 a;
    s32 idx;
    s32 ox;
    s32 h;
    s32 x;
    s32 y;
    u8 *tex;

    updateDialogueScroll();
    if (D_801BE148 == 0) {
        appendFillScreenColorDl();
        appendRdpModeDl();
        return;
    }
    {
        s16 *rot = &D_801E1E5A;
        ang = -*rot;
        vec[0] = sinTable[ang & 0xFFF];
        vec[1] = 0;
        vec[2] = sinTable[(ang + 0x400) & 0xFFF];
        rotMatrixFromAngles(rot - 1, gSpriteXform);
    }
    out[0] = (vec[0] * gSpriteXform[0][0] + vec[1] * gSpriteXform[0][1] + vec[2] * gSpriteXform[0][2]) / 4096;
    out[1] = (vec[0] * gSpriteXform[1][0] + vec[1] * gSpriteXform[1][1] + vec[2] * gSpriteXform[1][2]) / 4096;
    out[2] = (vec[0] * gSpriteXform[2][0] + vec[1] * gSpriteXform[2][1] + vec[2] * gSpriteXform[2][2]) / 1024;
    if (out[2] > 0x800) {
        out[1] = out[1] * 0x280 / out[2];
    } else {
        if (out[1] > 0) {
            out[1] = 0x800;
        } else {
            out[1] = -0x800;
        }
    }
    x = D_801E1E5A / 4;
    h = out[1];
    D_8008A640 = 0x7F7F7F00;
    a = -x;
    h = -h;
    shift = h;
    if (h < -0xA0) {
        shift = -0xA0;
    }
    if (shift > 0xA0) {
        shift = 0xA0;
    }
    a &= 0x7F;
    idx = (a >> 6) * 5;
    h = 0x32;
    h -= shift;
    ox = -(a & 0x3F);
    right = ox + 0x80;
    appendRdpDefaultModesDl();
    if (h > 0) {
        CMD(0xF7000000, (COL(D_80092CE0, D_80092720, D_80092510) << 16) | COL(D_80092CE0, D_80092720, D_80092510));
        CMD(0xE7000000, 0);
        CMD(0xF64F8000 | ((h & 0x3FF) << 2), 0);
        CMD(0xE7000000, 0);
    }
    h += 0x9B;
    if (h < 0xEF) {
        CMD(0xF7000000, (COL(fillColorR, fillColorG, fillColorB) << 16) | COL(fillColorR, fillColorG, fillColorB));
        CMD(0xE7000000, 0);
        CMD(0xF64F83B8, (h & 0x3FC) << 2);
        CMD(0xE7000000, 0);
    }
    appendRdpModeResetDl();
    appendPaletteTextureDl();
    for (x = ox - 0xA0; x < right - 0xA0; x += 0x40) {
        CMD(0x0400617F, (u32)gVtxCursor);
        LOADTEX();
        TRIS_A;
        LOADTEX();
        TRIS_B;
        LOADTEX();
        CMD(0x0400617F, (u32)(gVtxCursor + 24));
        TRIS_A;
        LOADTEX();
        TRIS_B;
        LOADTEX();
        CMD(0x040030BF, (u32)(gVtxCursor + 48));
        TRIS_A;
        if (idx >= 10) {
            idx = 0;
        }
        for (h = shift + 0x28; h > shift - 0x78; h -= 0x20) {
            y = h;
            QUAD(x);
            QUAD(x + 0x80);
            QUAD(x + 0x100);
        }
    }
    appendRdpStateDl();
}


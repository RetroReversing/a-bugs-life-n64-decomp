#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxWords;
typedef union { GfxWords words; long long force_structure_alignment; } Gfx;
typedef struct { s16 v[8]; } PVtx;
typedef struct {
    u16 x0, y0, x1, y1, x2, y2, x3, y3;
    s16 type;
    s16 flags;
    u16 z;
    u16 pad16;
    u8 r, g, b, pad1B;
} Quad;
typedef struct {
    u8 pad0[2];
    u8 w;
    u8 h;
    u16 clut;
    u8 pad6[2];
    u8 u;
    u8 v;
} TexInfo;

extern Gfx *gfxDlCursor;
extern PVtx *gVtxCursor;
extern s32 frameQuadCount;
extern TexInfo *spriteInfoTable[];
extern Quad quadList[];
void gfx_load_texture(s16, s16, s16, s16);

#define GCMD(a, b) { Gfx *_g = gfxDlCursor++; _g->words.w0 = (a); _g->words.w1 = (b); }
#define VTX(k) (((s16 *)gVtxCursor)[k])
#define PUTV(xx, yy, ss, tt) \
    VTX(0) = (xx); \
    VTX(1) = -(yy); \
    VTX(2) = -quadList[q].z; \
    VTX(4) = (ss); \
    VTX(5) = (tt); \
    VTX(6) = packedRG; \
    VTX(7) = packedBA; \
    gVtxCursor++;

/* Builds the display list for quadList: per quad, sets its CLUT and texture, then
 * writes its vertices (batches of up to 32, loaded with G_VTX) and two triangles. */
void func_80038068(void) {
    s32 q;
    s32 vtxInBatch;
    Gfx *vtxCmd;
    TexInfo *tex;
    s16 u0, v0, u1, v1, u2, v2, u3, v3;
    u16 r, g, b;
    s16 alpha;
    u16 packedRG, packedBA;
    s16 clut;
    s16 page;

    GCMD(0xE7000000, 0);
    GCMD(0xB900031D, 0x504B50);
    GCMD(0xFC12180F, 0xFFFFFE38);
    GCMD(0xE7000000, 0);
    vtxInBatch = 0x20;

    for (q = 0; q < frameQuadCount; q++) {
        tex = spriteInfoTable[quadList[q].type];
        clut = tex->clut & 0x1F;
        u2 = tex->u;
        v1 = tex->v;
        u1 = u2 + tex->w;
        v2 = v1 + tex->h;
        page = (v1 & 0xC0) / 16 + (u2 & 0xC0) / 64;
        u0 = (u2 & 0x3F) << 4;
        v0 = (v1 & 0x3F) << 4;
        u1 = (u1 & 0x3F) << 4;
        v1 = v0;
        u2 = u0;
        v2 = (v2 & 0x3F) << 4;
        r = quadList[q].r;
        g = quadList[q].g;
        b = quadList[q].b;
        u3 = u1;
        v3 = v2;
        switch (({ s32 f = quadList[q].flags; f; }) & 0x60) {
        case 0:
            alpha = 0x90;
            break;
        case 0x20:
        case 0x40:
            r += r + 0x20;
            if (r > 0xFF) {
                r = 0xFF;
            }
            g += g + 0x20;
            if (g > 0xFF) {
                g = 0xFF;
            }
            b += b + 0x20;
            if (b > 0xFF) {
                b = 0xFF;
            }
            alpha = (r + g + b) / 3 + 0x20;
            if (alpha > 0xA0) {
                alpha = 0xA0;
            }
            break;
        case 0x60:
            alpha = 0xFF;
            break;
        }
        if (quadList[q].type != 0xD && quadList[q].type != 0x2E) {
            alpha += 0x40;
            if (alpha > 0xFF) {
                alpha = 0xFF;
            }
        }
        r += 0x20;
        if (r > 0xFF) {
            r = 0xFF;
        }
        g += 0x20;
        if (g > 0xFF) {
            g = 0xFF;
        }
        b += 0x20;
        if (b > 0xFF) {
            b = 0xFF;
        }
        packedRG = r * 256 + g;
        packedBA = b * 256 + alpha;
        gfx_load_texture(clut, page, clut, page);
        if (vtxInBatch == 0x20) {
            vtxCmd = gfxDlCursor;
            gfxDlCursor = vtxCmd + 1;
            vtxCmd->words.w0 = 0x040081FF;
            vtxCmd->words.w1 = (u32)gVtxCursor;
            vtxInBatch = 0;
        }
        GCMD(((((vtxInBatch * 2) & 0xFF) << 16) | ((((vtxInBatch + 1) * 2) & 0xFF) << 8) | (((vtxInBatch + 2) * 2) & 0xFF)) | 0xB1000000,
             ((((vtxInBatch + 2) * 2) & 0xFF) << 16) | ((((vtxInBatch + 1) * 2) & 0xFF) << 8) | (((vtxInBatch + 3) * 2) & 0xFF));

        PUTV(quadList[q].x0, quadList[q].y0, u0, v0)
        PUTV(quadList[q].x1, quadList[q].y1, u1, v1)
        PUTV(quadList[q].x2, quadList[q].y2, u2, v2)
        PUTV(quadList[q].x3, quadList[q].y3, u3, v3)
        vtxInBatch += 4;
    }
    if (vtxInBatch < 0x20) {
        vtxCmd->words.w0 = 0x04000000 | (((vtxInBatch << 10) | (vtxInBatch * 16 - 1)) & 0xFFFF);
        vtxCmd->words.w1 = (u32)&gVtxCursor[-vtxInBatch];
    }
    GCMD(0xE7000000, 0);
    GCMD(0xB900031D, 0x0F0A7038);
    GCMD(0xFC127E0F, 0xFFFFF238);
    GCMD(0xE7000000, 0);
}

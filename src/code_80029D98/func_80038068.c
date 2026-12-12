#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef union { GfxW words; long long force_structure_alignment; } Gfx;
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

extern Gfx *D_801BE558;
extern PVtx *D_8009B804;
extern s32 D_801C48A4;
extern TexInfo *D_801C46A0[];
extern Quad D_801D87E0[];
void gfx_load_texture(s16, s16, s16, s16);

#define GCMD(a, b) { Gfx *_g = D_801BE558++; _g->words.w0 = (a); _g->words.w1 = (b); }
#define VTX(k) (((s16 *)D_8009B804)[k])
#define PUTV(xx, yy, ss, tt) \
    VTX(0) = (xx); \
    VTX(1) = -(yy); \
    VTX(2) = -D_801D87E0[i].z; \
    VTX(4) = (ss); \
    VTX(5) = (tt); \
    VTX(6) = rg; \
    VTX(7) = ba; \
    D_8009B804++;

void func_80038068(void) {
    s32 i;
    s32 n;
    Gfx *vtxCmd;
    TexInfo *tex;
    s16 u0, v0, u1, v1, u2, v2, u3, v3;
    u16 r, g, b;
    s16 a;
    u16 rg, ba;
    s16 clut;
    s16 page;

    GCMD(0xE7000000, 0);
    GCMD(0xB900031D, 0x504B50);
    GCMD(0xFC12180F, 0xFFFFFE38);
    GCMD(0xE7000000, 0);
    n = 0x20;

    for (i = 0; i < D_801C48A4; i++) {
        tex = D_801C46A0[D_801D87E0[i].type];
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
        r = D_801D87E0[i].r;
        g = D_801D87E0[i].g;
        b = D_801D87E0[i].b;
        u3 = u1;
        v3 = v2;
        switch (({ s32 f = D_801D87E0[i].flags; f; }) & 0x60) {
        case 0:
            a = 0x90;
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
            a = (r + g + b) / 3 + 0x20;
            if (a > 0xA0) {
                a = 0xA0;
            }
            break;
        case 0x60:
            a = 0xFF;
            break;
        }
        if (D_801D87E0[i].type != 0xD && D_801D87E0[i].type != 0x2E) {
            a += 0x40;
            if (a > 0xFF) {
                a = 0xFF;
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
        rg = r * 256 + g;
        ba = b * 256 + a;
        gfx_load_texture(clut, page, clut, page);
        if (n == 0x20) {
            vtxCmd = D_801BE558;
            D_801BE558 = vtxCmd + 1;
            vtxCmd->words.w0 = 0x040081FF;
            vtxCmd->words.w1 = (u32)D_8009B804;
            n = 0;
        }
        GCMD(((((n * 2) & 0xFF) << 16) | ((((n + 1) * 2) & 0xFF) << 8) | (((n + 2) * 2) & 0xFF)) | 0xB1000000,
             ((((n + 2) * 2) & 0xFF) << 16) | ((((n + 1) * 2) & 0xFF) << 8) | (((n + 3) * 2) & 0xFF));

        PUTV(D_801D87E0[i].x0, D_801D87E0[i].y0, u0, v0)
        PUTV(D_801D87E0[i].x1, D_801D87E0[i].y1, u1, v1)
        PUTV(D_801D87E0[i].x2, D_801D87E0[i].y2, u2, v2)
        PUTV(D_801D87E0[i].x3, D_801D87E0[i].y3, u3, v3)
        n += 4;
    }
    if (n < 0x20) {
        vtxCmd->words.w0 = 0x04000000 | (((n << 10) | (n * 16 - 1)) & 0xFFFF);
        vtxCmd->words.w1 = (u32)&D_8009B804[-n];
    }
    GCMD(0xE7000000, 0);
    GCMD(0xB900031D, 0x0F0A7038);
    GCMD(0xFC127E0F, 0xFFFFF238);
    GCMD(0xE7000000, 0);
}


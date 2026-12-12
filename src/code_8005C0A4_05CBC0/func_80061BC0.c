#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef struct { s16 x, y, z, flag, s, t, u, v; } VtxW;

void func_8006163C();
void func_8000B0BC();
void func_8000B1E8();
void func_8000B27C();
void func_8000B2F4();
void func_8000B358();
void func_8000B484();
void func_8001554C();
extern s16 D_800881A0[];
extern s32 D_8008A640;
extern s32 D_80092510;
extern s32 D_80092720;
extern s32 D_80092CE0;
extern VtxW *D_8009B804;
extern s16 D_8009BFD0[3][3];
extern s16 D_801BE148;
extern GfxW *D_801BE558;
extern s32 D_801C4A8C;
extern s32 D_801C53A0;
extern u8 *D_801C55AC;
extern s32 D_801D1A74;
extern s16 D_801E1E5A;

#define CMD(a, b) { GfxW *_g = (GfxW *)(D_801BE558++); _g->w0 = (a); _g->w1 = (b); }
#define COL(r, g, b) ((((r) << 8) & 0xF800) | (((g) << 3) & 0x7C0) | (((b) >> 2) & 0x3E) | 1)
#define LOADTEX() \
    tex = D_801C55AC + (idx * 0x800 + 0x200); \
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
    ((s16 *)D_8009B804)[0] = (px); \
    ((s16 *)D_8009B804)[1] = (py); \
    ((s16 *)D_8009B804)[2] = -0x9D; \
    ((s16 *)D_8009B804)[4] = (ps); \
    ((s16 *)D_8009B804)[5] = (pt); \
    ((s16 *)D_8009B804)[6] = 0; \
    ((s16 *)D_8009B804)[7] = 0; \
    D_8009B804++
#define QUAD(qx) \
    VERT((qx), y, 0, 0x800); \
    VERT((qx) + 0x40, y, 0x800, 0x800); \
    VERT((qx) + 0x40, y + 0x20, 0x800, 0); \
    VERT((qx), y + 0x20, 0, 0)

void func_80061BC0(void) {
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

    func_8006163C();
    if (D_801BE148 == 0) {
        func_8000B0BC();
        func_8000B1E8();
        return;
    }
    {
        s16 *rot = &D_801E1E5A;
        ang = -*rot;
        vec[0] = D_800881A0[ang & 0xFFF];
        vec[1] = 0;
        vec[2] = D_800881A0[(ang + 0x400) & 0xFFF];
        func_8001554C(rot - 1, D_8009BFD0);
    }
    out[0] = (vec[0] * D_8009BFD0[0][0] + vec[1] * D_8009BFD0[0][1] + vec[2] * D_8009BFD0[0][2]) / 4096;
    out[1] = (vec[0] * D_8009BFD0[1][0] + vec[1] * D_8009BFD0[1][1] + vec[2] * D_8009BFD0[1][2]) / 4096;
    out[2] = (vec[0] * D_8009BFD0[2][0] + vec[1] * D_8009BFD0[2][1] + vec[2] * D_8009BFD0[2][2]) / 1024;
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
    func_8000B27C();
    if (h > 0) {
        CMD(0xF7000000, (COL(D_80092CE0, D_80092720, D_80092510) << 16) | COL(D_80092CE0, D_80092720, D_80092510));
        CMD(0xE7000000, 0);
        CMD(0xF64F8000 | ((h & 0x3FF) << 2), 0);
        CMD(0xE7000000, 0);
    }
    h += 0x9B;
    if (h < 0xEF) {
        CMD(0xF7000000, (COL(D_801D1A74, D_801C53A0, D_801C4A8C) << 16) | COL(D_801D1A74, D_801C53A0, D_801C4A8C));
        CMD(0xE7000000, 0);
        CMD(0xF64F83B8, (h & 0x3FC) << 2);
        CMD(0xE7000000, 0);
    }
    func_8000B2F4();
    func_8000B358();
    for (x = ox - 0xA0; x < right - 0xA0; x += 0x40) {
        CMD(0x0400617F, (u32)D_8009B804);
        LOADTEX();
        TRIS_A;
        LOADTEX();
        TRIS_B;
        LOADTEX();
        CMD(0x0400617F, (u32)(D_8009B804 + 24));
        TRIS_A;
        LOADTEX();
        TRIS_B;
        LOADTEX();
        CMD(0x040030BF, (u32)(D_8009B804 + 48));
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
    func_8000B484();
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_5C3F0;
typedef struct { s16 x, y, z; u16 flag; s16 s, t; s16 rg, ba; } Vtx_5C3F0;
typedef struct { s16 x, y, z; u8 u, v; } Pt_5C3F0;
typedef struct {
    u8 r0, g0, b0, code;
    Pt_5C3F0 p0, p1, p3, p2;
    u8 r1, g1, b1, pad1;
    u8 r3, g3, b3, pad3;
    u8 r2, g2, b2, flags;
} Prim_5C3F0;
typedef struct { s16 x, y; } Sxy_5C3F0;
typedef struct { s16 x, y, z; } Xyz_5C3F0;
typedef struct { u8 pad[0x18]; Sxy_5C3F0 sxy[4]; Xyz_5C3F0 v[4]; } Scr_5C3F0;
typedef struct { Gfx_5C3F0 *dl; s32 count; } Bucket_5C3F0;
typedef struct { u8 pad[0x20]; u8 *prims; } Obj_5C3F0;

s32 func_80015BDC(Pt_5C3F0 *, Pt_5C3F0 *, Pt_5C3F0 *, Pt_5C3F0 *, Scr_5C3F0 *, s32 *, s32 *);
s32 func_80063BA0(s32, s32, s32);
extern s32 D_80092354;
extern s32 D_80092738;
extern s32 D_800927C0;
extern s16 D_80092E48;
extern Gfx_5C3F0 *D_80099148;
extern Bucket_5C3F0 D_800996C0[];
extern Vtx_5C3F0 *D_8009B804;
extern u8 *D_8009C0A0;
extern u16 *D_801BE0F8;
extern s32 D_801BEB50;
extern s32 D_801C55B0;
extern Vtx_5C3F0 *D_801DDE30;
extern Gfx_5C3F0 *D_801E1EF4;
extern Scr_5C3F0 *D_801EA27C;

#define CMD(pkt, a, b) { Gfx_5C3F0 *_g = (Gfx_5C3F0 *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define TRI2(pkt, a, b, c, d, e, f) CMD(pkt, 0xB1000000 | (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF)), ((((d) * 2) & 0xFF) << 16) | ((((e) * 2) & 0xFF) << 8) | (((f) * 2) & 0xFF))
#define VTX(pkt, v, n) CMD(pkt, ((((n) << 10) | ((n) * 16 - 1)) & 0xFFFF) | 0x04000000, v)
#define SXY(i) (*(s32 *)&D_801EA27C->sxy[i])

void func_8005C3F0(Obj_5C3F0 *obj) {
    s32 maxy;
    s32 miny;
    Prim_5C3F0 *p;
    s32 otz;
    s32 sp20;
    s32 sp24;
    s32 type;
    s32 v3;

    if (D_800927C0 < 0) {
        maxy = 0xF0;
        miny = -D_800927C0;
    } else {
        maxy = D_800927C0;
        miny = 0;
    }
    p = (Prim_5C3F0 *)obj->prims;
    loop_0: {
        while (p->code != 0) {
            v3 = (s32)p;
            if ((p->code & 0x7C) == 0x3C) {
                otz = func_80015BDC(&p->p0, &p->p1, &p->p2, &p->p3, D_801EA27C, &sp20, &sp24);
                if ((D_801EA27C->sxy[0].x <= 0x140 || D_801EA27C->sxy[1].x <= 0x140 || D_801EA27C->sxy[2].x <= 0x140 || D_801EA27C->sxy[3].x <= 0x140)
                    && (D_801EA27C->sxy[0].x >= 0 || D_801EA27C->sxy[1].x >= 0 || D_801EA27C->sxy[2].x >= 0 || D_801EA27C->sxy[3].x >= 0)
                    && (D_801EA27C->sxy[0].y <= maxy || D_801EA27C->sxy[1].y <= maxy || D_801EA27C->sxy[2].y <= maxy || D_801EA27C->sxy[3].y <= maxy)
                    && (D_801EA27C->sxy[0].y >= miny || D_801EA27C->sxy[1].y >= miny || D_801EA27C->sxy[2].y >= miny || D_801EA27C->sxy[3].y >= miny)
                    && (func_80063BA0(SXY(0), SXY(1), SXY(2)) > 0 || func_80063BA0(SXY(1), SXY(3), SXY(2)) > 0 || ({ s32 f; do { f = ((Prim_5C3F0 *)v3)->flags & 0x80; } while (0); f; }))
                    && otz > 0 && otz < D_801C55B0) {
                    s32 u0, v0, u1, v1, u2, v2, u3;
                    u16 page;
                    s16 mode;
                    u8 alpha;
                    s16 tex;
                    u16 r0, g0, b0, r1, g1, b1, r2, g2, b2, r3, g3, b3;
                    Gfx_5C3F0 *gp;
                    s32 num;

                    u0 = p->p0.u;
                    v0 = p->p0.v;
                    u1 = p->p1.u;
                    v1 = p->p1.v;
                    u2 = p->p2.u;
                    v2 = p->p2.v;
                    u3 = p->p3.u;
                    v3 = p->p3.v;
                    page = p->flags & 0x1F;
                    mode = p->flags & 0x60;
                    tex = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;
                    u0 = (u0 & 0x3F) << 4;
                    v0 = (v0 & 0x3F) << 4;
                    u1 = (u1 & 0x3F) << 4;
                    v1 = (v1 & 0x3F) << 4;
                    u2 = (u2 & 0x3F) << 4;
                    v2 = (v2 & 0x3F) << 4;
                    u3 = (u3 & 0x3F) << 4;
                    v3 = (v3 & 0x3F) << 4;
                    tex += D_801BE0F8[page];
                    r0 = p->r0;
                    g0 = p->g0;
                    b0 = p->b0;
                    r1 = p->r1;
                    g1 = p->g1;
                    b1 = p->b1;
                    r2 = p->r2;
                    g2 = p->g2;
                    b2 = p->b2;
                    r3 = p->r3;
                    g3 = p->g3;
                    b3 = p->b3;
                    if (otz > D_801C55B0 - 0xA0 || mode != 0x60) {
                        tex += D_80092354;
                    }
                    do { if (otz > D_801C55B0 - 0xA0) {
                        s32 k = otz + 0x1000;
                        alpha = D_8009C0A0[k - D_801C55B0];
                        if (mode != 0x60) {
                            alpha >>= 1;
                        }
                    } else {
                        if (mode != 0x60) {
                            alpha = 0xB0;
                        }
                    } } while (0);
                    if (D_800996C0[tex].count < 2) {
                        gp = D_80099148 - 1;
                        D_800996C0[tex].count = 0x10;
                        D_80099148 -= 0x11;
                        if (D_800996C0[tex].dl != 0) {
                            CMD(gp--, 0x06010000, D_800996C0[tex].dl + 1);
                        } else {
                            CMD(gp--, 0xB8000000, 0);
                        }
                    } else {
                        gp = D_800996C0[tex].dl;
                    }
                    if (tex == D_80092E48 && D_801BEB50 < 0x1D) {
                        num = D_801BEB50;
                        TRI2(D_801E1EF4, num + 2, num + 1, num, num + 3, num + 1, num + 2);
                        D_801E1EF4 = gp;
                        VTX(gp--, D_801DDE30, num + 4);
                        D_801BEB50 = num + 4;
                        D_800996C0[tex].dl = gp;
                        D_800996C0[tex].count -= 1;
                    } else {
                        CMD(gp--, 0xB1040200, 0x00060204);
                        D_801E1EF4 = gp;
                        VTX(gp--, D_8009B804, 4);
                        D_80092E48 = tex;
                        D_801BEB50 = 4;
                        D_800996C0[tex].dl = gp;
                        D_801DDE30 = D_8009B804;
                        D_800996C0[tex].count -= 2;
                    }
                    D_80092738++;
                    *(s16 *)D_8009B804 = D_801EA27C->v[0].x;
                    D_8009B804->y = -D_801EA27C->v[0].y;
                    D_8009B804->z = -D_801EA27C->v[0].z;
                    D_8009B804->s = u0;
                    D_8009B804->t = v0;
                    D_8009B804->rg = (r0 << 8) + g0;
                    D_8009B804->ba = (b0 << 8) + alpha;
                    D_8009B804++;
                    *(s16 *)D_8009B804 = D_801EA27C->v[1].x;
                    D_8009B804->y = -D_801EA27C->v[1].y;
                    D_8009B804->z = -D_801EA27C->v[1].z;
                    D_8009B804->s = u1;
                    D_8009B804->t = v1;
                    D_8009B804->rg = (r1 << 8) + g1;
                    D_8009B804->ba = (b1 << 8) + alpha;
                    D_8009B804++;
                    *(s16 *)D_8009B804 = D_801EA27C->v[2].x;
                    D_8009B804->y = -D_801EA27C->v[2].y;
                    D_8009B804->z = -D_801EA27C->v[2].z;
                    D_8009B804->s = u2;
                    D_8009B804->t = v2;
                    D_8009B804->rg = (r2 << 8) + g2;
                    D_8009B804->ba = (b2 << 8) + alpha;
                    D_8009B804++;
                    *(s16 *)D_8009B804 = D_801EA27C->v[3].x;
                    D_8009B804->y = -D_801EA27C->v[3].y;
                    D_8009B804->z = -D_801EA27C->v[3].z;
                    D_8009B804->s = u3;
                    D_8009B804->t = v3;
                    D_8009B804->rg = (r3 << 8) + g3;
                    D_8009B804->ba = (b3 << 8) + alpha;
                    D_8009B804++;
                }
                p++;
            }
        }
        type = *(s16 *)p;
        p = (Prim_5C3F0 *)((u8 *)p + 4);
    } if (type == 1) { goto loop_0; }
}


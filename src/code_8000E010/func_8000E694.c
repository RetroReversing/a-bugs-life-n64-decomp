#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } VecE694;
typedef struct { s16 m[3][3]; s32 t[3]; } MtxE694;
typedef struct { u8 b[4]; } PtE694;
typedef struct { PtE694 v[4]; u16 pad10; u16 tex; u8 uv[4][2]; u8 pad1C[0x10]; } FaceE694;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; s16 rg; u16 ba; } VtxE694;
typedef struct { u32 w0, w1; } GfxE694;
typedef struct { GfxE694 *ptr; s32 count; } ListE694;
typedef struct { s16 x, y, z; } SPtE694;
typedef struct { u8 pad[0x28]; SPtE694 p[4]; } ScrE694;

void func_80015260(MtxE694 *, VecE694 *);
void func_80015234(MtxE694 *);
s32 func_80015BDC(PtE694 *, PtE694 *, PtE694 *, PtE694 *, ScrE694 *, s32 *, s32 *);
extern s32 D_80092354;
extern s32 D_80092738;
extern s16 D_80092E48;
extern GfxE694 *D_80099148;
extern ListE694 D_800996C0[];
extern VtxE694 *D_8009B804;
extern u8 *D_8009C0A0;
extern u16 *D_801BE0F8;
extern s32 D_801BEB50;
extern s32 D_801C55B0;
extern VtxE694 *D_801DDE30;
extern GfxE694 *D_801E1EF4;
extern ScrE694 *D_801EA27C;

void func_8000E694(s32 *data, MtxE694 *m, VecE694 *t) {
    VecE694 pos;
    s32 pad;
    s32 p, flag;
    s32 n, count, z;
    VecE694 *vert;
    FaceE694 *face;
    u8 shade;
    s16 id;
    s32 u0, v0, u1, v1, u2, v2, u3, v3;
    GfxE694 *g;
    GfxE694 *gp;
    s32 num;
    s32 tex;

    n = *data;
    vert = (VecE694 *)(data + 1);
    data = (s32 *)(vert + n);
    for (; n > 0; vert++, n--) {
        pos.x = (vert->x * m->m[0][0] + vert->y * m->m[0][1] + vert->z * m->m[0][2]) / 0x1000 + t->x;
        pos.y = (vert->x * m->m[1][0] + vert->y * m->m[1][1] + vert->z * m->m[1][2]) / 0x1000 + t->y;
        pos.z = (vert->x * m->m[2][0] + vert->y * m->m[2][1] + vert->z * m->m[2][2]) / 0x1000 + t->z;
        func_80015260(m, &pos);
        func_80015234(m);
        count = *data;
        face = (FaceE694 *)(data + 1);
        for (; count > 0; face++, count--) {
            z = func_80015BDC(&face->v[0], &face->v[1], &face->v[2], &face->v[3], D_801EA27C, &p, &flag);
            if (z > 0 && z < D_801C55B0) {
                u0 = face->uv[0][0];
                v0 = face->uv[0][1];
                u1 = face->uv[1][0];
                v1 = face->uv[1][1];
                u2 = face->uv[2][0];
                v2 = face->uv[2][1];
                u3 = face->uv[3][0];
                v3 = face->uv[3][1];
                tex = face->tex & 0x1F;
                id = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;
                u0 = (u0 & 0x3F) << 4;
                v0 = (v0 & 0x3F) << 4;
                u1 = (u1 & 0x3F) << 4;
                v1 = (v1 & 0x3F) << 4;
                u2 = (u2 & 0x3F) << 4;
                v2 = (v2 & 0x3F) << 4;
                u3 = (u3 & 0x3F) << 4;
                v3 = (v3 & 0x3F) << 4;
                id += D_801BE0F8[tex];
                if (z > D_801C55B0 - 0xA0) {
                    id += D_80092354;
                    { s32 k = z + 0x1000; shade = D_8009C0A0[k - D_801C55B0]; }
                }
#define CMD(pkt, a, b) { GfxE694 *_g = (GfxE694 *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define TRI2(pkt, a, b, c, d, e, f) CMD(pkt, 0xB1000000 | (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF)), ((((d) * 2) & 0xFF) << 16) | ((((e) * 2) & 0xFF) << 8) | (((f) * 2) & 0xFF))
#define VTX(pkt, v, n) CMD(pkt, ((((n) << 10) | ((n) * 16 - 1)) & 0xFFFF) | 0x04000000, v)
                if (D_800996C0[id].count < 2) {
                    gp = D_80099148 - 1;
                    D_800996C0[id].count = 0x10;
                    D_80099148 -= 0x11;
                    if (D_800996C0[id].ptr != 0) {
                        CMD(gp--, 0x06010000, D_800996C0[id].ptr + 1);
                    } else {
                        CMD(gp--, 0xB8000000, 0);
                    }
                } else {
                    gp = D_800996C0[id].ptr;
                }
                if (id == D_80092E48 && D_801BEB50 < 0x1D) {
                    num = D_801BEB50;
                    TRI2(D_801E1EF4, num + 2, num + 1, num, num + 3, num + 1, num + 2);
                    num += 4;
                    D_801E1EF4 = gp;
                    VTX(gp--, D_801DDE30, num);
                    D_801BEB50 = num;
                    D_800996C0[id].ptr = gp;
                    D_800996C0[id].count -= 1;
                } else {
                    CMD(gp--, 0xB1040200, 0x00060204);
                    D_801E1EF4 = gp;
                    VTX(gp--, D_8009B804, 4);
                    D_80092E48 = id;
                    D_801BEB50 = 4;
                    D_800996C0[id].ptr = gp;
                    D_801DDE30 = D_8009B804;
                    D_800996C0[id].count -= 2;
                }
                D_80092738++;
                *(s16 *)D_8009B804 = D_801EA27C->p[0].x;
                D_8009B804->ob[1] = -D_801EA27C->p[0].y;
                D_8009B804->ob[2] = -D_801EA27C->p[0].z;
                D_8009B804->tc[0] = u0;
                D_8009B804->tc[1] = v0;
                D_8009B804->rg = 0x8080;
                D_8009B804->ba = shade | 0x8000;
                D_8009B804++;
                *(s16 *)D_8009B804 = D_801EA27C->p[1].x;
                D_8009B804->ob[1] = -D_801EA27C->p[1].y;
                D_8009B804->ob[2] = -D_801EA27C->p[1].z;
                D_8009B804->tc[0] = u1;
                D_8009B804->tc[1] = v1;
                D_8009B804->rg = 0x8080;
                D_8009B804->ba = shade | 0x8000;
                D_8009B804++;
                *(s16 *)D_8009B804 = D_801EA27C->p[3].x;
                D_8009B804->ob[1] = -D_801EA27C->p[3].y;
                D_8009B804->ob[2] = -D_801EA27C->p[3].z;
                D_8009B804->tc[0] = u3;
                D_8009B804->tc[1] = v3;
                D_8009B804->rg = 0x8080;
                D_8009B804->ba = shade | 0x8000;
                D_8009B804++;
                *(s16 *)D_8009B804 = D_801EA27C->p[2].x;
                D_8009B804->ob[1] = -D_801EA27C->p[2].y;
                D_8009B804->ob[2] = -D_801EA27C->p[2].z;
                D_8009B804->tc[0] = u2;
                D_8009B804->tc[1] = v2;
                D_8009B804->rg = 0x8080;
                D_8009B804->ba = shade | 0x8000;
                D_8009B804++;
            }
        }
        data = (s32 *)face;
    }
}


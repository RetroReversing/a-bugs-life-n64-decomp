#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef union { GfxW words; long long force_structure_alignment; } Gfx;
typedef struct { s16 m[3][3]; s32 t[3]; } MtxE;
typedef struct { s32 vx, vy, vz, pad; } VecE;
typedef struct { s32 x, y, z; } PosE;
typedef struct {
    s32 v[4];
    s16 zofs;
    u16 clut;
    u8 u0, v0, u1, v1, u3, v3, u2, v2;
    u8 pad1C[0x10];
} FaceE;
typedef struct { Gfx *head; s32 count; } BucketE;
typedef struct {
    u8 pad0[0x28];
    u16 x0, y0, z0, x1, y1, z1, x2, y2, z2, x3, y3, z3;
} ScrE;

void func_80015260(MtxE *, VecE *);
void func_80015234(MtxE *);
s32 func_80015BDC(void *, void *, void *, void *, ScrE *, s32 *, s32 *);
extern s32 D_80092354;
extern s32 D_80092738;
extern s16 D_80092E48;
extern Gfx *D_80099148;
extern BucketE D_800996C0[];
extern s16 *D_8009B804;
extern u8 *D_8009C0A0;
extern u16 *D_801BE0F8;
extern s32 D_801BEB50;
extern s32 D_801C55B0;
extern s32 D_801DDE30;
extern Gfx *D_801E1EF4;
extern ScrE *D_801EA27C;

#define V3(a, b, c) (((((a) * 2) & 0xFF) << 16) | ((((b) * 2) & 0xFF) << 8) | (((c) * 2) & 0xFF))
#define GW(g, a, b) { Gfx *_g = (g); _g->words.w0 = (a); _g->words.w1 = (b); }
#define PUTV(xx, yy, zz, ss, tt) \
    D_8009B804[0] = (xx); \
    D_8009B804[1] = -(yy); \
    D_8009B804[2] = -(zz); \
    D_8009B804[4] = (ss); \
    D_8009B804[5] = (tt); \
    D_8009B804[6] = 0x8080; \
    D_8009B804[7] = shade | 0x8000; \
    D_8009B804 += 8;

void func_8000E010(s32 *model, MtxE *mtx, VecE *ofs, s32 scale) {
    VecE pos;
    s32 p, flag;
    s32 i, j;
    PosE *bone;
    FaceE *f;
    s32 otz;
    u8 shade;
    s16 tpage;

    i = *model;
    bone = (PosE *)(model + 1);
    model = (s32 *)(bone + i);
    for (; i > 0; bone++, i--) {
        pos.vx = (bone->x * mtx->m[0][0] + bone->y * mtx->m[0][1] + bone->z * mtx->m[0][2]) / 4096 + ofs->vx;
        pos.vy = (bone->x * mtx->m[1][0] + bone->y * mtx->m[1][1] + bone->z * mtx->m[1][2]) / 4096 + ofs->vy;
        pos.vz = (bone->x * mtx->m[2][0] + bone->y * mtx->m[2][1] + bone->z * mtx->m[2][2]) / 4096 + ofs->vz;
        j = *model;
        f = (FaceE *)(model + 1);
        for (; j > 0; f++, j--) {
            func_80015260(mtx, &pos);
            mtx->t[2] += f->zofs * scale / 4096;
            func_80015234(mtx);
            otz = func_80015BDC(&f->v[0], &f->v[1], &f->v[2], &f->v[3], D_801EA27C, &p, &flag);
            if (otz > 0 && otz < D_801C55B0) {
                s32 u0 = f->u0;
                s32 v0 = f->v0;
                s32 u1 = f->u1;
                s32 v1 = f->v1;
                s32 u3 = f->u3;
                s32 v3 = f->v3;
                s32 u2 = f->u2;
                s32 v2 = f->v2;
                s32 clut = f->clut & 0x1F;
                Gfx *cursor;

                tpage = (v0 & 0xC0) / 16 + (u0 & 0xC0) / 64;
                u0 = (u0 & 0x3F) << 4;
                v0 = (v0 & 0x3F) << 4;
                u1 = (u1 & 0x3F) << 4;
                v1 = (v1 & 0x3F) << 4;
                u3 = (u3 & 0x3F) << 4;
                v3 = (v3 & 0x3F) << 4;
                u2 = (u2 & 0x3F) << 4;
                v2 = (v2 & 0x3F) << 4;
                tpage += D_801BE0F8[clut];
                if (D_801C55B0 - 0xA0 < otz) {
                    tpage += D_80092354;
                    {
                        s32 k = otz + 0x1000;
                        shade = D_8009C0A0[k - D_801C55B0];
                    }
                }
                if (D_800996C0[tpage].count < 2) {
                    cursor = D_80099148 - 1;
                    D_800996C0[tpage].count = 0x10;
                    D_80099148 -= 0x11;
                    if (D_800996C0[tpage].head != 0) {
                        GW(cursor--, 0x06010000, (u32)(D_800996C0[tpage].head + 1));
                    } else {
                        GW(cursor--, 0xB8000000, 0);
                    }
                } else {
                    cursor = D_800996C0[tpage].head;
                }
                if (tpage == D_80092E48 && D_801BEB50 < 0x1D) {
                    s32 n = D_801BEB50;
                    GW(D_801E1EF4, 0xB1000000 | V3(n + 2, n + 1, n), V3(n + 3, n + 1, n + 2));
                    n += 4;
                    D_801E1EF4 = cursor;
                    GW(cursor--, 0x04000000 | (((n << 10) | (n * 16 - 1)) & 0xFFFF), D_801DDE30);
                    D_801BEB50 = n;
                    D_800996C0[tpage].head = cursor;
                    D_800996C0[tpage].count--;
                } else {
                    GW(cursor--, 0xB1040200, 0x00060204);
                    D_801E1EF4 = cursor;
                    GW(cursor--, 0x0400103F, (u32)D_8009B804);
                    D_80092E48 = tpage;
                    D_801BEB50 = 4;
                    D_800996C0[tpage].head = cursor;
                    D_801DDE30 = (s32)D_8009B804;
                    D_800996C0[tpage].count -= 2;
                }
                D_80092738++;
                PUTV(D_801EA27C->x0, D_801EA27C->y0, D_801EA27C->z0, u0, v0)
                PUTV(D_801EA27C->x1, D_801EA27C->y1, D_801EA27C->z1, u1, v1)
                PUTV(D_801EA27C->x3, D_801EA27C->y3, D_801EA27C->z3, u2, v2)
                PUTV(D_801EA27C->x2, D_801EA27C->y2, D_801EA27C->z2, u3, v3)
            }
        }
        model = (s32 *)f;
    }
}


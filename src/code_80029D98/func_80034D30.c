#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, w, h; } R4;
typedef struct { s32 x; s32 p4; s32 y; s32 pc; s32 *ptr; s32 x2; s32 p18; s32 y2; s32 p20; s32 w; s32 h; s16 en; s16 p2e; } EntB;
typedef struct { s16 hdr; s16 n; s16 x; s16 w; s16 y; s16 h; } Hdr;
typedef struct { char p0[0xA]; s16 z; char pc[0xC]; s16 x; s16 w; char p1c[2]; s8 y; s8 h; } Prim;
typedef struct { s16 start; s16 count; s32 x; s32 y; s32 w; s32 h; } Cell;
typedef struct { s16 b[3]; } Six;
extern Six D_801C1BA8;
extern Six D_801D8788;
extern s32 D_801BE0F4;
extern s16 D_801BE5F0[];
extern Prim *D_801D1B18[];
extern s32 D_801DDE38;
extern s16 D_801E0640[];
extern EntB D_801E1F08[];
extern Cell D_801EB9B0[];
s16 *func_8000C570();
s32 func_800353CC();

s32 func_80034D30(R4 *arg0) {
    s32 unused[4];
    R4 r;
    s32 saved;
    s32 cnt;
    s32 i, j;
    s16 *out;
    s16 *p;
    s16 *q;
    s32 x, y;
    s32 tx, ty;
    s16 *src;
    s32 K2 = 0x2000;
    s32 K1 = 0x100;

    r = *arg0;
    saved = D_801BE0F4;
    D_801BE0F4 = 0;
    r.y -= 0x600;
    x = r.x + 0x1000;
    y = r.w + 0x1000;
    out = func_8000C570(0);
    cnt = 0;
    for (i = 0; i < D_801DDE38; i++) {
        if ((u32)(x - D_801EB9B0[i].x) < (u32)(D_801EB9B0[i].w + K2) && (u32)(y - D_801EB9B0[i].y) < (u32)(D_801EB9B0[i].h + K2)) {
            src = &D_801E0640[D_801EB9B0[i].start];
            for (j = 0; j < D_801EB9B0[i].count; j++) {
                *out++ = *src++;
            }
            cnt += D_801EB9B0[i].count;
        }
    }
    out = func_8000C570(0);
    i = 0;
    if (cnt > 0) {
    do {
        EntB *b;
        p = &out[i];
        b = &D_801E1F08[*p];
        if ((u32)(x - b->x2) < (u32)(b->w + K2) && (u32)(y - b->y2) < (u32)(b->h + K2) && b->en != 0) {
            Hdr *h;
            tx = (x - b->x) / 32;
            ty = (y - b->y) / 32;
            h = (Hdr *)b->ptr;
            while (h->hdr >= 0) {
                Prim *e;
                q = p;
                j = h->n;
                e = (Prim *)((char *)h + 0xC);
                if ((u32)(tx - h->x) < (u32)(h->w + K1) && (u32)(ty - h->y) < (u32)(h->h + K1)) {
                    for (; j > 0; e++, j--) {
                        if ((u32)(tx - e->x) < (u32)(e->w + K1)) {
                            if ((u32)(ty - (e->y * 64 + e->z)) < (u32)(e->h * 64 + K1)) {
                                D_801D1B18[D_801BE0F4] = e;
                                D_801BE5F0[D_801BE0F4++] = *q;
                            }
                        }
                    }
                    h = (Hdr *)e;
                } else {
                    h = (Hdr *)(e + j);
                }
            }
        }
        i++;
    } while ((s32)&out[i] < (s32)(cnt * 2 + (s32)out));
    }
    func_800353CC(&r);
    D_801C1BA8 = D_801D8788;
    D_801BE0F4 = saved;
    i = r.y;
    return i;
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u8 pad0[2]; u8 w; u8 h; s16 tex; u8 pad6[2]; u8 uv[1][2]; } Sprite;
typedef struct { u16 w; u16 h; u8 data[1]; } Image;

void func_8005D3BC(u32, s32, s32, s32, s32, s32, s32);
extern Image *D_80092518[];
extern Sprite *D_801C46A0[];
extern u32 **D_801DDC44;
extern s32 D_801ECDF4;

void func_8003BFD4(s16 id, s16 variant, s16 frame) {
    u8 *src;
    Sprite *s;
    Image *img;
    Image *img_gc;
    u32 *e;
    u32 addr;
    u32 fmt;
    u16 *p;
    s32 i;

    i = (frame + 1) * 2;
    s = D_801C46A0[id];
    if (s->tex > 100) {
        src = (u8 *)s + i + 8;
        s->uv[0][0] = src[0];
        s->uv[0][1] = src[1];
    } else {
        if (id == 0x32 && D_801ECDF4 == 0x11) {
            addr = (u32) D_801DDC44[s->tex];
            e = (u32 *) addr;
            addr = ((volatile u32 *) e)[frame + 1];
            fmt = ((volatile u32 *) e)[frame + 1];
            func_8005D3BC(addr & ~0x3F, s->tex, 0x40, 0, 0x40, 0x40, fmt & 0x3F);
            p = (u16 *)D_801DDC44[s->tex];
            p += 32;
            for (i = 0; i < 16; i++) {
                p[16 + i] = p[16 + frame * 16 + i];
            }
        }
        img = D_80092518[id];
        if (img != 0) {
            img_gc = img;
            img = NULL;
            func_8005D3BC((u32)(img_gc->data + img_gc->w * img_gc->h / 4 * frame * 2), s->tex, ((u8 *)(variant * 2 + (s32)s))[8],
                          ((u8 *)(variant * 2 + (s32)s))[9], (s->w + 3) & 0xFFFC, s->h, 7);
        }
    }
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Pos350BC;

typedef struct {
    char pad0[0xA];
    s16 z;
    char padC[0xC];
    s16 x;
    s16 w;
    char pad1C[2];
    s8 zofs;
    s8 d;
} Poly350BC;

typedef struct {
    s16 type;
    s16 count;
    s16 x;
    s16 w;
    s16 z;
    s16 d;
} Node350BC;

typedef struct {
    s32 x;
    s32 pad4;
    s32 z;
    s32 padC;
    Node350BC *nodes;
    s32 minx;
    s32 pad18;
    s32 minz;
    s32 pad20;
    s32 w;
    s32 d;
    s16 active;
} Obj350BC;

s16 *func_8000C570();
void func_800353CC();
extern s32 D_80099320;
extern s32 D_801BE0F4;
extern u16 D_801BE5F0[];
extern s16 D_801D1A8C;
extern Poly350BC *D_801D1B18[];
extern s16 D_801D87C8;
extern s32 D_801DDE84;
extern Obj350BC D_801E1F08[];

s32 func_800350BC(Pos350BC *arg0, s32 *arg1) {
    s32 unused[4];
    Pos350BC pos;
    s32 saved;
    s32 x;
    s32 z;
    s32 dx;
    s32 dz;
    s32 i;
    s32 n;
    s32 count;
    s16 *list;
    Obj350BC *obj;
    Node350BC *node;
    Poly350BC *poly;

    pos = *arg0;
    saved = D_801BE0F4;
    D_801BE0F4 = 0;
    x = pos.x + 0x1000;
    z = pos.z + 0x1000;
    list = func_8000C570(0);
    i = D_801DDE84;
    n = 0;
    obj = &D_801E1F08[i];
    {
        s32 big = 0x2000;
        s32 small = 0x100;
        for (; i < D_80099320; i++, obj++) {
            if (obj->active != 0) {
                *list++ = i;
                n++;
            }
        }
        D_801D1A8C = -1;
        D_801D87C8 = -1;
        list = func_8000C570(0);
        for (i = 0; i < n; i++) {
            obj = &D_801E1F08[list[i]];
            if ((u32)(x - obj->minx) < (u32)(obj->w + big) && (u32)(z - obj->minz) < (u32)(obj->d + big) && obj->active != 0) {
                dx = (x - obj->x) / 32;
                dz = (z - obj->z) / 32;
                node = obj->nodes;
                while (node->type >= 0) {
                    count = node->count;
                    poly = (Poly350BC *)((u8 *)node + 0xC);
                    if ((u32)(dx - node->x) < (u32)(node->w + small) && (u32)(dz - node->z) < (u32)(node->d + small)) {
                        for (; count > 0; poly++, count--) {
                            if ((u32)(dx - poly->x) < (u32)(poly->w + small) && (u32)(dz - ((poly->zofs << 6) + poly->z)) < (u32)((poly->d << 6) + small)) {
                                D_801D1B18[D_801BE0F4] = poly;
                                D_801BE5F0[D_801BE0F4++] = list[i];
                            }
                        }
                        node = (Node350BC *)poly;
                    } else {
                        node = (Node350BC *)(poly + count);
                    }
                }
            }
        }
    }
    func_800353CC(&pos);
    D_801BE0F4 = saved;
    if (pos.y != 0x80000000) {
        *arg1 = D_801D1A8C - D_801DDE84;
    } else {
        *arg1 = -1;
    }
    return pos.y;
}


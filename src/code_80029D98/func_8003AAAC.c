#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 vx, vy, vz, pad; } AVec;
typedef struct { s16 vx, vy, vz, pad; } ASVec;
typedef struct { s16 m[3][3]; s32 t[3]; } AMat;
typedef struct {
    s32 x, y, z;
    s32 padC;
    ASVec rot;
    s16 sx, sy, sz;
    s16 flag;
    u8 pad20[0xA];
    s16 vx, vy, vz;
    s16 pad30;
    s16 type;
    AMat mat;
} AObj;
typedef struct { s32 pos[3]; u8 padC[0x14]; AMat view; AMat m1; AMat m2; } AWork;
typedef struct { s16 a, b, start, end; } ARange;

void func_800151C0(void *);
void func_80015234(void *);
void func_80015260(void *, void *);
void func_800152A8(void *, void *, void *);
void func_8001554C();
void func_800161A8();
void func_80048408();
void func_8004CAA0();
void func_80053C9C();
extern s32 D_800927C0;
extern AObj D_80092E50[];
extern AWork *D_8009B808;
extern s16 D_801BE12A;
extern s16 D_801BE12E;
extern ARange *D_801E1790;
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801E19B4;
extern s32 D_801E19B8;
extern s32 D_801E19BC;
extern s32 D_801E19E4;
extern ASVec D_801E19F8;
extern s16 D_801E19FE;
extern s16 D_801E1A00;
extern s16 D_801E1A02;
extern s16 D_801E1A04;
extern s16 D_801E1A06;
extern s32 D_801E1A08;
extern u16 D_801E1A28;

int abs(int);

#define DOTROW(a, b, c, M, r) (((a) * (M).m[r][0] + (b) * (M).m[r][1] + (c) * (M).m[r][2]) / 4096)
#define DOTCOL(a, b, c, M, k) (((a) * (M).m[0][k] + (b) * (M).m[1][k] + (c) * (M).m[2][k]) / 4096)
#define REL(row, y) (((D_801E1998 - D_8009B808->pos[0]) * D_8009B808->view.m[row][0] + ((y) - D_8009B808->pos[1]) * D_8009B808->view.m[row][1] + (D_801E19A0 - D_8009B808->pos[2]) * D_8009B808->view.m[row][2]) / 0x20000)

#define PLACE() \
    sp28.vx = DOTROW(obj->x, obj->y, obj->z, D_8009B808->m1, 0) + sp18.vx; \
    sp28.vy = DOTROW(obj->x, obj->y, obj->z, D_8009B808->m1, 1) + sp18.vy; \
    sp28.vz = DOTROW(obj->x, obj->y, obj->z, D_8009B808->m1, 2) + sp18.vz; \
    func_8001554C(&obj->rot, &D_8009B808->m2); \
    if (obj->flag == 1) { \
        func_800152A8(&D_8009B808->m1, &D_8009B808->m2, &D_8009B808->m2); \
        obj->mat.m[0][0] = D_8009B808->m2.m[0][0] * obj->sx / 4096; \
        obj->mat.m[1][0] = D_8009B808->m2.m[1][0] * obj->sx / 4096; \
        obj->mat.m[2][0] = D_8009B808->m2.m[2][0] * obj->sx / 4096; \
        obj->mat.m[0][1] = D_8009B808->m2.m[0][1] * obj->sy / 4096; \
        obj->mat.m[1][1] = D_8009B808->m2.m[1][1] * obj->sy / 4096; \
        obj->mat.m[2][1] = D_8009B808->m2.m[2][1] * obj->sy / 4096; \
        obj->mat.m[0][2] = D_8009B808->m2.m[0][2] * obj->sz / 4096; \
        obj->mat.m[1][2] = D_8009B808->m2.m[1][2] * obj->sz / 4096; \
        obj->mat.m[2][2] = D_8009B808->m2.m[2][2] * obj->sz / 4096; \
    } else { \
        func_800152A8(&D_8009B808->m1, &D_8009B808->m2, &obj->mat); \
    }

#define SETUP() \
    func_80015260(&obj->mat, &sp28); \
    func_80015234(&obj->mat); \
    func_800151C0(&obj->mat);

void func_8003AAAC(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    AVec sp18;
    AVec sp28;
    AVec sp38;
    AVec sp48;
    ASVec sp58;
    AObj *obj;
    s32 i;
    s32 y;

    sp48.vx = (D_801E1998 - D_8009B808->pos[0]) / 32;
    sp48.vy = (D_801E199C + D_801BE12A - D_8009B808->pos[1]) / 32;
    sp48.vz = (D_801E19A0 - D_8009B808->pos[2]) / 32;
    sp18.vz = DOTROW(sp48.vx, sp48.vy, sp48.vz, D_8009B808->view, 2);
    if (sp18.vz <= -D_801BE12E
        || (sp18.vx = DOTROW(sp48.vx, sp48.vy, sp48.vz, D_8009B808->view, 0), abs(sp18.vx) - D_801BE12E >= sp18.vz)
        || (sp18.vy = DOTROW(sp48.vx, sp48.vy, sp48.vz, D_8009B808->view, 1), abs(sp18.vy) - D_801BE12E >= sp18.vz)) {
        D_801E1A28 |= 1;
    }
    if (D_801E19E4 != 0x80000000) {
        sp18.vy = REL(1, D_801E19E4);
        sp18.vz = REL(2, D_801E19E4);
        if (sp18.vz < 0x50) {
            sp18.vz = 0x50;
        }
        D_800927C0 = sp18.vy * 0xA0 / sp18.vz + 0x78;
        if (D_800927C0 > 0xF0) {
            D_800927C0 = 0xF0;
        }
    } else {
        D_800927C0 = 0xF0;
    }
    if (!(D_801E1A28 & 1) && D_800927C0 > 0) {
        sp58.vx = D_801E19B4;
        sp58.vy = D_801E19B8 + 0x800;
        sp58.vz = D_801E19BC;
        func_8001554C(&sp58, &D_8009B808->m1);
        sp38.vx = DOTCOL(D_801E1A00, D_801E1A02, D_801E1A04, D_8009B808->m1, 0);
        sp38.vy = DOTCOL(D_801E1A00, D_801E1A02, D_801E1A04, D_8009B808->m1, 1);
        sp38.vz = DOTCOL(D_801E1A00, D_801E1A02, D_801E1A04, D_8009B808->m1, 2);
        func_800161A8(&sp38, &sp38);
        func_800152A8(&D_8009B808->view, &D_8009B808->m1, &D_8009B808->m1);
        sp18.vx = REL(0, D_801E199C);
        sp18.vy = REL(1, D_801E199C);
        sp18.vz = REL(2, D_801E199C);
        func_80015260(&D_8009B808->m1, &sp18);
        if (D_801E19FE != 0) {
            if (D_801E1790->end - D_801E1790->start >= 0x1D) {
                y = D_801E1790->start + 0xB;
            } else {
                y = D_801E1790->start + 0xA;
            }
            D_80092E50[y].rot = D_801E19F8;
        }
        for (i = D_801E1790->start, obj = &D_80092E50[i]; i < D_801E1790->end; obj++, i++) {
            switch (obj->type) {
            case 1:
                PLACE();
                SETUP();
                func_80048408(obj, 0, 0, 0, 0);
                break;
            case 5:
                PLACE();
                SETUP();
                func_80048408(obj, 2, 0, 0, 0);
                break;
            case 9:
                PLACE();
                D_8009B808->m1.t[0] = DOTCOL(sp38.vx, sp38.vy, sp38.vz, D_8009B808->m2, 0);
                D_8009B808->m1.t[1] = DOTCOL(sp38.vx, sp38.vy, sp38.vz, D_8009B808->m2, 1);
                D_8009B808->m1.t[2] = DOTCOL(sp38.vx, sp38.vy, sp38.vz, D_8009B808->m2, 2);
                SETUP();
                func_800161A8(D_8009B808->m1.t, D_8009B808->m1.t);
                obj->vx = D_8009B808->m1.t[0];
                obj->vy = D_8009B808->m1.t[1];
                obj->vz = D_8009B808->m1.t[2];
                D_8009B808->m1.t[0] *= 8;
                D_8009B808->m1.t[1] *= 8;
                D_8009B808->m1.t[2] *= 8;
                func_80048408(obj, 4, ((struct { s16 v; } *)&D_801E1A06)->v, ((struct { s32 v; } *)&D_801E1A08)->v, 0);
                break;
            case 10:
                if (D_801E1A08 == 0) {
            case 2:
                    func_80053C9C(obj);
                } else {
                    func_8004CAA0(obj, D_801E1A06, D_801E1A08);
                }
                break;
            }
            dead_count_0++;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
        }
    }
}


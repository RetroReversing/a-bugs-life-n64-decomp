#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct Node2215C {
    s16 unk0;
    char pad2[0x12];
    s32 unk14;
    char pad18[8];
    s32 unk20;
    s32 unk24;
    s32 unk28;
} Node2215C;

typedef struct {
    s32 start;
    s32 end;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 padE;
    f32 unk10;
    f32 unk14;
    s32 unk18;
    f32 unk1C;
    Node2215C *unk20;
    Node2215C *unk24;
} Elem2215C;

typedef struct {
    char pad0[0x14];
    s16 *table;
    s16 *table2;
    u32 count;
    Elem2215C *elems;
    u8 numElems;
} Anim2215C;

typedef struct {
    char pad0[0x20];
    Anim2215C anim;
} Obj2215C;

typedef struct {
    char pad0[0x34];
    Obj2215C *obj;
    char pad38[0xC];
    s32 unk44;
} Glob2215C;

typedef struct {
    Node2215C *next;
    s32 value;
} List2215C;

extern Glob2215C *D_801E1A50;
extern Elem2215C *D_801E1A60;
extern s16 *D_801E1A64;
extern List2215C D_801E1A68[];
extern f32 D_80083A40;
extern f64 D_80083A44;
extern f32 D_80083A54;
void func_8007F9A0();

void func_8008215C(s32 *args) {
    Anim2215C *anim;
    Obj2215C *obj;
    Elem2215C *elem;
    Node2215C *node;
    u32 *countp;
    Elem2215C **elemsp;
    u16 i;
    u16 cur;

    obj = D_801E1A50->obj;
    obj->anim.numElems = args[0];
    countp = &obj->anim.count;
    *countp = args[1];
    anim = &obj->anim;
    cur = 2;
    elemsp = &anim->elems;
    *elemsp = D_801E1A60;
    anim->table = D_801E1A64;
    anim->table2 = D_801E1A64;

    for (i = 0; i < anim->count; i++) {
        anim->table[i] = 0;
    }
    for (i = 0; i < anim->numElems; i++) {
        elem = &anim->elems[i];
        elem->start = args[cur++];
        elem->end = args[cur++];
        elem->unkA = args[cur++];
        elem->unk8 = args[cur++];
        elem->unkC = args[cur++];
        if (args[cur] != 0) {
            elem->unk10 = 2.0 * ((f32) args[cur++] / D_80083A40) / D_801E1A50->unk44;
            elem->unk1C = (f32) args[cur++] / D_80083A44 * (u32) (elem->end - elem->start);
            elem->unk14 = D_80083A54;
            elem->unk18 = 0;
            node = D_801E1A68[0].next;
            elem->unk24 = node;
            node->unk14 = D_801E1A68[0].value;
            elem->unk24->unk20 = 0;
            elem->unk24->unk24 = 1;
        } else {
            elem->unk24 = 0;
            cur += 2;
        }
        if (args[cur] != 0) {
            node = D_801E1A68[1].next;
            elem->unk20 = node;
            node->unk28 = D_801E1A68[1].value;
            elem->unk20->unk0 = args[cur++];
            func_8007F9A0(elem->unk20);
        } else {
            elem->unk20 = 0;
            cur++;
        }
    }
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s16 count;
    s16 type;
} Chunk12584;

typedef struct {
    u8 pad0[0xE];
    s16 flags;
    s32 data;
} Rec12584;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Obj12584;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
} Info12584;

typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    Info12584 *unk10;
} Item12584;

typedef struct {
    s32 count;
    Item12584 *items[1];
} Table12584;

typedef struct {
    u16 unk0, unk2, unk4, unk6, unk8, unkA, unkC, unkE;
} Slot12584;

#define FIXUP_A(rec, field, next) \
    { \
        Obj12584 *obj; \
        s32 off; \
        s32 res; \
        s32 fld; \
        off = rec->data; \
        base = (s32)D_801EA278; \
        off = off + base; \
        rec->data = off; \
        obj = (Obj12584 *)off; \
        fld = obj->field; \
        res = fld + base; \
        if (fld < 0) { \
            res = ~fld; \
            do { obj->field = res; } while (0); \
        } else { \
            do { obj->field = res; } while (0); \
        } \
        vec[0] = obj->unkC; \
        vec[1] = obj->unkE; \
        vec[2] = obj->unk10; \
        func_8001554C(vec, &obj->next); \
    }
#define FIXUP_B(rec, field, next) \
    { \
        Obj12584 *obj; \
        s32 off; \
        s32 res; \
        s32 fld; \
        off = rec->data; \
        base = (s32)D_801EA278; \
        off = off + base; \
        rec->data = off; \
        obj = (Obj12584 *)off; \
        fld = obj->field; \
        res = fld + base; \
        if (fld < 0) { \
            res = ~fld; \
            do { do { obj->field = res; } while (0); } while (0); \
        } else { \
            do { do { obj->field = res; } while (0); } while (0); \
        } \
        vec[0] = obj->unkC; \
        vec[1] = obj->unkE; \
        vec[2] = obj->unk10; \
        func_8001554C(vec, &obj->next); \
    }

void func_8001554C();
void func_80048338();
extern u8 *D_8009C0A0;
extern Slot12584 D_801BE150[];
extern Table12584 *D_801BE5E8;
extern Chunk12584 *D_801C4980[];
extern s32 D_801C5738;
extern s32 D_801C573C;
extern s16 D_801C5750;
extern u8 D_801D8B80[];
extern u8 *D_801EA278;
extern Rec12584 *D_801EA2EC;
extern s32 D_801EA594;
extern Rec12584 *D_801ECDF8;

void func_80012584(void) {
    u16 vec[4];
    s32 base;
    u32 min;
    s32 value;
    s32 i;
    u8 *ptr;

    min = 0;
    value = 0xFF;
    D_801C5750 = 0;
    D_8009C0A0 = D_801D8B80;
    for (i = 0; i < 0x2000; i++) {
        if (i == 0x1000) {
            value = 0;
        }
        if (i > 0xF60 && i < 0x1000) {
            value = ((0x1000 - i) << 8) / 160;
        }
        D_8009C0A0[i] = value;
    }

    ptr = D_801EA278;
    for (i = 63; i >= 0; i--) {
        D_801C4980[i] = 0;
    }
    i = *(s32 *)ptr;
    ptr += 4;
    for (; i > 0; i--) {
        Chunk12584 *chunk;
        s32 size;
        chunk = (Chunk12584 *)ptr;

        if (chunk->type < 0) {
            D_801C4980[-chunk->type] = chunk;
            size = (chunk->count * 3 + 1) / 2 * 4 + 0x10;
            do { ptr += size; } while (0);
        } else {
            D_801C4980[chunk->type] = chunk;
            if (chunk->type == 0x3F) {
                size = chunk->count * 16 + 4;
                do { ptr += size; } while (0);
            } else {
                size = chunk->count * 12 + 4;
                do { ptr += size; } while (0);
            }
        }
    }
    if (D_801C4980[63] == 0) {
        D_801C4980[63] = (Chunk12584 *)&D_801C5750;
    }
    D_801C573C = *(s32 *)ptr;
    ptr += 4;
    if (D_801C573C != 0) {
        D_801C573C += (s32)D_801EA278;
    }
    D_801EA2EC = (Rec12584 *)ptr;
    while (((Rec12584 *)ptr)->flags >= 0) {
        if (min == 0 || (u32)((Rec12584 *)ptr)->data < min) {
            min = ((Rec12584 *)ptr)->data;
        }
        if (((Rec12584 *)ptr)->flags & 0x80) {
            ((Rec12584 *)ptr)->flags = (((Rec12584 *)ptr)->flags | 0x50) - 0x10;
        }
        if (!(((Rec12584 *)ptr)->flags & 8)) {
            FIXUP_A(((Rec12584 *)ptr), unk14, unk18)
        } else {
            FIXUP_A(((Rec12584 *)ptr), unk1C, unk20)
        }
        ptr += sizeof(Rec12584);
    }
    ptr += sizeof(Rec12584);
    {
    D_801BE5E8 = (Table12584 *)ptr;
    {
        i = 0;
        if (((Table12584 *)ptr)->count >= 0) {
            u8 *base;
            u8 *m;
            m = ptr;
            base = D_801EA278;

            for (; i <= ((Table12584 *)m)->count; i++) {
                if (((Table12584 *)m)->items[i] != 0) {
                    ((Table12584 *)m)->items[i] = (Item12584 *)((s32)((Table12584 *)m)->items[i] + (s32)base);
                    D_801BE150[i].unk6 = ((Table12584 *)m)->items[i]->unkE;
                    D_801BE150[i].unk8 = ((Table12584 *)m)->items[i]->unk10->unkC;
                    D_801BE150[i].unkA = ((Table12584 *)m)->items[i]->unk10->unkE;
                    D_801BE150[i].unkC = ((Table12584 *)m)->items[i]->unk10->unk10;
                    D_801BE150[i].unk0 = ((Table12584 *)m)->items[i]->unk10->unk12;
                    D_801BE150[i].unk2 = ((Table12584 *)m)->items[i]->unk10->unk14;
                    D_801BE150[i].unk4 = ((Table12584 *)m)->items[i]->unk10->unk16;
                }
            }
        }
    }
    }
    {
        min += (u32)D_801EA278;
        ptr = (u8 *)&D_801BE5E8->items[D_801BE5E8->count + 1];
        if ((u32)ptr < min) {
            if (D_801EA594 != -1) {
                D_801EA594 = 2;
            }
            D_801ECDF8 = (Rec12584 *)ptr;
            for (; ((Rec12584 *)ptr)->flags >= 0; ptr += sizeof(Rec12584)) {
                do { do { if (!(((Rec12584 *)ptr)->flags & 8)) {
                    FIXUP_B(((Rec12584 *)ptr), unk14, unk18)
                } else {
                    FIXUP_B(((Rec12584 *)ptr), unk1C, unk20)
                } } while (0); } while (0);
            }
        }
    }
    {
        s32 flag;
        flag = 1;
        if (D_801C573C == 0) {
            flag = 0;
        } else {
            D_801C5738 = D_801C573C;
        }
        func_80048338(flag);
    }
}



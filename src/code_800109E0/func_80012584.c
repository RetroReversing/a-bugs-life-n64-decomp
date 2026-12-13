#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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
        base = (s32)sceneDataBase; \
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
        rotMatrixFromAngles(vec, &obj->next); \
    }
#define FIXUP_B(rec, field, next) \
    { \
        Obj12584 *obj; \
        s32 off; \
        s32 res; \
        s32 fld; \
        off = rec->data; \
        base = (s32)sceneDataBase; \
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
        rotMatrixFromAngles(vec, &obj->next); \
    }

void rotMatrixFromAngles();
void resetSceneIdTable();
extern u8 *D_8009C0A0;
extern Slot12584 slotScaleRows[];
extern Table12584 *objSlotTable;
extern Chunk12584 *sceneChunkTable[];
extern s32 D_801C5738;
extern s32 D_801C573C;
extern s16 D_801C5750;
extern u8 D_801D8B80[];
extern u8 *sceneDataBase;
extern Rec12584 *D_801EA2EC;
extern s32 menuScrollMode;
extern Rec12584 *menuScrollView;

/* Relocates the scene data file at sceneDataBase, indexes its chunks, fixes up the
 * object records and tables, then starts the scene subsystem. */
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

    ptr = sceneDataBase;
    for (i = 63; i >= 0; i--) {
        sceneChunkTable[i] = 0;
    }
    i = *(s32 *)ptr;
    ptr += 4;
    for (; i > 0; i--) {
        Chunk12584 *chunk;
        s32 size;
        chunk = (Chunk12584 *)ptr;

        if (chunk->type < 0) {
            sceneChunkTable[-chunk->type] = chunk;
            size = (chunk->count * 3 + 1) / 2 * 4 + 0x10;
            do { ptr += size; } while (0);
        } else {
            sceneChunkTable[chunk->type] = chunk;
            if (chunk->type == 0x3F) {
                size = chunk->count * 16 + 4;
                do { ptr += size; } while (0);
            } else {
                size = chunk->count * 12 + 4;
                do { ptr += size; } while (0);
            }
        }
    }
    if (sceneChunkTable[63] == 0) {
        sceneChunkTable[63] = (Chunk12584 *)&D_801C5750;
    }
    D_801C573C = *(s32 *)ptr;
    ptr += 4;
    if (D_801C573C != 0) {
        D_801C573C += (s32)sceneDataBase;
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
    objSlotTable = (Table12584 *)ptr;
    {
        i = 0;
        if (((Table12584 *)ptr)->count >= 0) {
            u8 *base;
            u8 *m;
            m = ptr;
            base = sceneDataBase;

            for (; i <= ((Table12584 *)m)->count; i++) {
                if (((Table12584 *)m)->items[i] != 0) {
                    ((Table12584 *)m)->items[i] = (Item12584 *)((s32)((Table12584 *)m)->items[i] + (s32)base);
                    slotScaleRows[i].unk6 = ((Table12584 *)m)->items[i]->unkE;
                    slotScaleRows[i].unk8 = ((Table12584 *)m)->items[i]->unk10->unkC;
                    slotScaleRows[i].unkA = ((Table12584 *)m)->items[i]->unk10->unkE;
                    slotScaleRows[i].unkC = ((Table12584 *)m)->items[i]->unk10->unk10;
                    slotScaleRows[i].unk0 = ((Table12584 *)m)->items[i]->unk10->unk12;
                    slotScaleRows[i].unk2 = ((Table12584 *)m)->items[i]->unk10->unk14;
                    slotScaleRows[i].unk4 = ((Table12584 *)m)->items[i]->unk10->unk16;
                }
            }
        }
    }
    }
    {
        min += (u32)sceneDataBase;
        ptr = (u8 *)&objSlotTable->items[objSlotTable->count + 1];
        if ((u32)ptr < min) {
            if (menuScrollMode != -1) {
                menuScrollMode = 2;
            }
            menuScrollView = (Rec12584 *)ptr;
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
        resetSceneIdTable(flag);
    }
}

#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s16 anim;
    s16 delay;
    s32 unk4;
    s32 x;
    s32 y;
    s32 z;
    s32 unk14;
    u8 *frame;
    s32 *script;
    void *owner;
    s16 unk24;
    s16 unk26;
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    u16 unk2E;
} Slot;
typedef struct {
    u8 pad0[0xE];
    u8 world;
    u8 level;
} Info;
typedef struct {
    s32 unk0;
    s32 x;
    s32 y;
    s32 z;
    u8 pad10[0x30];
    s32 unk40;
    u8 pad44[0x1E];
    s16 unk62;
    u8 pad64[0x1C];
    Info *info;
} Obj;
extern s32 *D_80088050[];
extern u16 D_8008808C[];
extern u16 D_8008808E[];
extern s32 D_8009B6C0;
extern Slot D_8009BC10[];
extern Obj D_801DDF14;
extern s16 D_801DDF76;
extern u8 D_801E1A30[];
extern u16 D_801EA6B4;
extern s32 D_801ECDF4;

void func_8002E2F0(Obj *obj) {
    Slot *s;
    u8 level;
    s32 idx;
    s32 off;
    u16 id;
    s32 unused[2];

    if (D_801ECDF4 == 0x11 && obj == &D_801DDF14) {
        D_801DDF76 = 0;
        return;
    }
    level = obj->info->level;
    if (level == 0) {
        idx = (obj->info->world * 4 + (D_801E1A30[obj->info->world] >> 4) - 1) * 2;
    } else {
        idx = ((level & 0xF) * 4 + (level >> 4)) * 2;
    }
    off = 0x800;
    if (obj->unk40 < 3) {
        off = 0x1000;
    }
    s = &D_8009BC10[D_8009B6C0];
    id = D_8008808C[idx];
    s->anim = id;
    s->x = obj->x;
    off -= 0x5000;
    s->y = obj->y + off;
    s->z = obj->z;
    s->unk14 = 0;
    D_801EA6B4 = id;
    s->script = D_80088050[s->anim];
    s->unk26 = *s->script++ * 2;
    s->frame = (u8 *) *s->script++;
    s->delay = *s->script++;
    s->unk24 = 0;
    s->unk4 = *s->frame << 16;
    s->owner = obj;
    s->unk2E = D_8008808E[idx];
    s->unk28 = 0;
    s->unk2A = 0;
    s->unk2C = 0;
    if (obj->unk62 != 0) {
        obj->unk62 = 0x4E20;
    }
    do {
        D_8009B6C0++;
        if (D_8009B6C0 >= 0x14) {
            D_8009B6C0 = 0;
        }
    } while (D_8009BC10[D_8009B6C0].anim != 0);
}


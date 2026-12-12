#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 type;
    u8 unkD[3];
    u8 state;
    u8 unk11;
    u16 flags;
    u8 unk14[5];
    u8 index;
    u8 unk1A[2];
} Spawn;

typedef struct {
    s32 unk0;
    s32 pos[1];
    s32 y;
    char padC[0x20];
    s32 y2C;
    char pad30[8];
    s32 y38;
    char pad3C[0x40];
    void (*update)(void);
    Spawn *spawn;
} Obj;

typedef struct {
    u8 unk0;
    u8 pad[7];
} Slot;

void func_800123C4(void);
void func_80008FC8(void *, s32, s32);
void func_800269F4(Obj *);
s32 func_800345DC(s32 *, s32);
void func_80026C10(void);
void func_80026DA4(void);
void func_80026E14(void);
void func_80026E64(void);
void func_80026E8C(void);
void func_80026EB4(void);
void func_80026EE8(void);
void func_80026F6C(void);
void func_80026F94(void);
void func_80027014(void);

extern u8 D_80087007[];
extern s32 D_80092358;
extern s32 D_8009B6F0;
extern Spawn D_801C1BE0[];
extern s32 D_801D87D4;
extern Obj D_801DDE90[];
extern Slot D_801EA380[];

void func_80027170(void) {
    s32 i;
    s32 count;
    Spawn *spawn;
    Obj *obj;

    func_800123C4();
    func_80008FC8(D_801DDE90, 0, 0x2100);
    func_80008FC8(D_801EA380, 0, 0x200);
    spawn = D_801C1BE0;
    obj = D_801DDE90;
    do {
        count = 1;
    } while (0);
    for (i = 0, D_8009B6F0 = 0; i < 0x40; i++) {
        if (spawn->type != 0) {
            if (D_80087007[spawn->type]) {
                D_801EA380[spawn->type].unk0 = i + 1;
            } else {
                D_801EA380[spawn->type].unk0 = 0x7F;
            }
            obj->spawn = spawn;
            switch (spawn->type) {
            case 6:
                spawn->state = 8;
                obj->update = func_80026EB4;
                break;
            case 10:
                spawn->state = 2;
                obj->update = func_80026EE8;
                break;
            case 12:
                spawn->state = 1;
                break;
            case 13:
                spawn->state = 4;
                obj->update = func_80026EB4;
                break;
            case 15:
                spawn->state = 6;
                obj->update = func_80026DA4;
                break;
            case 17:
                spawn->state = 4;
                obj->update = func_80027014;
                break;
            case 18:
                spawn->state = 3;
                break;
            case 19:
                spawn->state = 6;
                break;
            case 29:
                obj->update = func_80026E14;
                break;
            case 31:
                obj->update = func_80026E8C;
                break;
            case 34:
                spawn->state = 2;
                obj->update = func_80026F6C;
                break;
            case 16:
                obj->update = func_80026E64;
                break;
            case 22:
                obj->update = func_80026E64;
                break;
            case 36:
                obj->update = func_80026E64;
                break;
            case 9:
                spawn->state = 2;
                obj->update = func_80026C10;
                break;
            case 37:
                spawn->state = 2;
                obj->update = func_80026C10;
                break;
            case 39:
                spawn->state = 8;
                obj->update = func_80026F94;
                break;
            case 40:
                spawn->state = 8;
                break;
            case 41:
                spawn->state = 8;
                break;
            }
            if (spawn->flags & 0x20) {
                spawn->x <<= 5;
                spawn->y <<= 5;
                spawn->z <<= 5;
                spawn->index = count++;
            }
            func_800269F4(obj);
            if (spawn->flags & 0x20) {
                s32 h = func_800345DC(obj->pos, 0) + 0x3200;
                obj->y = h;
                obj->y38 = h;
                obj->y2C = obj->y;
                obj->spawn->y = obj->y;
            }
        }
        obj++;
        spawn++;
    }
    D_80092358 = 0;
    D_801D87D4 = 0;
}


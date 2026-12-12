#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct Obj {
    s32 type;
    s32 x, y, z;
    u8 pad10[0xC];
    s32 vx;
    s32 pad20;
    s32 vz;
    u8 pad28[0x20];
    u8 unk48;
    u8 unk49;
    s16 unk4A;
    u8 pad4C[0xE];
    s16 unk5A;
    s16 flags;
    u8 pad5E[4];
    s16 unk62;
    u8 pad64[0xA];
    s16 state;
} Obj;
typedef struct { u8 pad0[0x24]; s16 owner; } Fx;

extern void func_80018FE0(void *);
extern void func_8001A0A8(void *);
extern void func_80028DA0(Obj *, s32, s32);
extern void func_8002B62C(Obj *);
extern void func_8002BB3C(Obj *);
extern Fx *func_8002D058(s32, s32, s32, s32, s32);
extern Obj *D_8009B6F0[];
extern u8 D_8009BB20[];
extern u8 *D_801BE0DC;
extern u8 D_801DDE90[];
extern s16 D_801E1A26;
extern s16 D_801E1A2C;
extern u8 D_801EA260[];

void func_800266A0(Obj *obj, s32 flags) {
    s32 i, j;

    if (flags & 1) {
        if (obj->state == 0x3E6) {
            s16 *count;

            func_80018FE0(D_801EA260);
            count = &D_801E1A26;
            obj->unk62 = 0;
            if (--*count == 0) {
                func_8001A0A8(D_8009BB20);
            }
            func_8002D058(obj->x, obj->y, obj->z, 0x78, 0x19);
            func_8002BB3C(obj);
        } else {
            func_8002B62C(obj);
        }
        if (obj->flags & 0x8000) {
            func_8002D058(obj->x, obj->y - 0x1000, obj->z, 0x45, 0xD)->owner = (u8 *) obj - D_801DDE90;
        } else {
            s32 level = D_801E1A2C;

            if ((u32) level < 4) {
                u8 bits = *D_801BE0DC++;

                level = (2 << level) - 1;
                if (!(bits & level)) {
                    if (!(obj->flags & 0x40)) {
                        func_8002D058(obj->x, obj->y - 0x1000, obj->z, 0x26, 0xD);
                    }
                }
            }
        }
        obj->unk48 = 0xC0;
        obj->unk49 = 0xC0;
        obj->vx = 0;
        obj->vz = 0;
        switch (obj->type) {
        case 6:
            func_80028DA0(obj, 1, 1);
            obj->unk4A = -0x2F;
            break;
        case 9:
            func_80028DA0(obj, 1, 0x15);
            obj->unk4A = -0x41;
            break;
        case 10:
            func_80028DA0(obj, 2, 1);
            obj->unk4A = -0x2F;
            break;
        case 13:
            func_80028DA0(obj, 3, 1);
            obj->unk4A = -0x2F;
            break;
        case 15:
            func_80028DA0(obj, 3, 0x19);
            obj->unk4A = -0x31;
            break;
        case 17:
            func_80028DA0(obj, 1, 1);
            obj->unk4A = -0x2F;
            break;
        case 19:
            func_80028DA0(obj, 1, 1);
            obj->unk4A = -0x2F;
            break;
        case 34:
            func_80028DA0(obj, 0, 0xD);
            obj->unk4A = -0x1F;
            break;
        case 37:
            func_80028DA0(obj, 1, 0x19);
            obj->unk4A = -0x31;
            break;
        case 39:
            func_80028DA0(obj, 2, 1);
            obj->unk4A = -0x2F;
            break;
        case 41:
            func_80028DA0(obj, 2, 1);
            obj->unk4A = -0x2F;
            break;
        default:
            obj->unk4A = -1;
            break;
        }
    }
    if (flags & 2) {
        if (obj->unk62 == 0) {
            obj->type = 0;
        }
        obj->state = 0;
        obj->unk5A = 0;
        for (i = 0; D_8009B6F0[i] != obj; i++) {
        }
        for (j = i; D_8009B6F0[j + 1] != 0; j++) {
        }
        D_8009B6F0[i] = D_8009B6F0[j];
        D_8009B6F0[j] = 0;
    }
}


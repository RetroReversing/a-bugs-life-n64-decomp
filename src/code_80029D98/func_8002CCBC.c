#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; char pc[0x18]; s16 unk24; char p26[6]; s16 type; char p2e[5]; u8 flags; } Obj;
typedef struct { char p[0x12]; u16 flags; } Ent;
void func_8001CEA8(void);
void func_8002B8C8(Obj *);
void func_8002B93C(Obj *);
void func_8002B9B0(Obj *);
void func_8002BA20(Obj *);
void func_8002BAAC(Obj *);
void func_8002BCD8(Obj *);
void func_8002BD4C(Obj *);
void func_8002BE78(Obj *);
void func_8001902C(s32, Obj *);
void func_8002AC9C(Obj *, s32);
void func_8002AF58(Obj *);
void func_8002B4F4(Obj *);
void func_8002BDDC(Obj *);
Obj *func_8002D058(s32, s32, s32, s32, s32);
extern s32 D_8009235C;
extern u8 *D_801BE0DC;
extern u8 D_801DDF10[];
extern s16 D_801E1A2C;
extern struct { u8 value; } D_801E1A2E;
extern u32 D_801ECDF4;

void func_8002CCBC(Obj *arg0) {
    s32 unused[2];
    s32 type = arg0->type;
    s32 idx = type;

    if (type < 0) {
        func_8002D058(arg0->x, arg0->y, arg0->z, -type, 3);
        return;
    }
    switch ((s16)(idx - 1)) {
    case 0:
        D_801E1A2E.value--;
        func_8002B8C8(arg0);
        break;
    case 1:
        D_801E1A2E.value--;
        func_8002BE78(arg0);
        func_8002D058(arg0->x, arg0->y, arg0->z, 0x19, 3);
        D_8009235C = 0;
        break;
    case 2:
        D_801E1A2E.value--;
        func_8002B93C(arg0);
        break;
    case 3:
        D_801E1A2E.value--;
        func_8002BAAC(arg0);
        func_8002D058(arg0->x, arg0->y, arg0->z, 0x1A, 3);
        break;
    case 4:
        func_8002AC9C(arg0, 1);
        break;
    case 5:
        func_8002BDDC(arg0);
        break;
    case 7:
        D_801E1A2E.value--;
        func_8002BCD8(arg0);
        break;
    case 8:
        func_8002AC9C(arg0, 0);
        break;
    case 9:
        D_801E1A2E.value--;
        func_8002BE78(arg0);
        break;
    case 10:
        D_801E1A2E.value--;
        func_8002BAAC(arg0);
        break;
    case 11:
        func_8002B4F4(arg0);
        break;
    case 12:
        func_8002BE78(arg0);
        func_8002D058(arg0->x, arg0->y, arg0->z, 0x19, 3);
        D_8009235C = 0;
        break;
    case 13:
        func_8002AC9C(arg0, 2);
        break;
    case 14:
        func_8002BCD8(arg0);
        break;
    case 15:
        if (!(arg0->flags & 8) && D_801ECDF4 == 4) {
            Ent *e = *(Ent **)(D_801DDF10 + arg0->unk24);
            e->flags &= 0x7FFF;
        }
    case 6:
        func_8002AF58(arg0);
        break;
    case 16: {
        s32 v = arg0->unk24;
        func_8002D058(arg0->x, arg0->y, arg0->z, 0x46, 3)->unk24 = v;
        break;
    }
    case 17:
        func_8002BA20(arg0);
        break;
    case 18:
        func_8002B9B0(arg0);
        break;
    case 19:
        func_8002BE78(arg0);
        break;
    case 20:
        func_8002BD4C(arg0);
        break;
    case 21:
        func_8001CEA8();
        func_8001902C(-1, arg0);
        func_8002AF58(arg0);
        break;
    case 22:
        func_8002D058(arg0->x, arg0->y, arg0->z, 0x3A, 3);
        if (D_801E1A2C < 4) {
            if (!(*D_801BE0DC++ & 7)) {
                func_8002D058(arg0->x, arg0->y - 0x800, arg0->z, 0x26, 0xD);
            }
        }
        func_8001902C(0x1D, arg0);
        break;
    case 23:
        func_8002D058(arg0->x, arg0->y, arg0->z, 0x68, 3);
        break;
    }
}


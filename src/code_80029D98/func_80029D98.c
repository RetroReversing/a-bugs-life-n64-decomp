#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
    u8 padC;
    u8 unkD;
    u8 padE[3];
    u8 unk11;
} Owner29D98;

typedef struct {
    s32 type;
    s32 x, y, z;
    char pad10[0x3A];
    s16 timer;
    char pad4C[4];
    s32 unk50;
    char pad54[2];
    s16 unk56;
    char pad58[2];
    s16 unk5A;
    u16 flags;
    char pad5E[4];
    s16 delay;
    s16 ox, oy, oz;
    u16 radius;
    s16 state;
    s16 active;
    char pad70[0x10];
    Owner29D98 *owner;
} Obj29D98;

typedef struct {
    s32 x, y, z;
} Vec29D98;

extern Obj29D98 D_801DDE90[];
extern Obj29D98 *D_8009B6F0[];
extern Vec29D98 D_801D8B68;
extern u8 D_801BE0CC[];
extern u8 D_801E1A1C[];

s32 func_8000A104();
s32 func_8000C2E4();
s32 func_8001902C();
s32 func_80019534();
s32 func_800266A0();
s32 func_800269F4();
s32 func_80028608();
s32 func_80028DC8();
s32 func_8002D058();
s32 func_8002E2F0();

void func_80029D98(void) {
    s32 i;
    s32 n;
    s32 dx, dy, dz;
    s32 r;
    u16 flags;
    Obj29D98 *obj;

    n = 0;
    for (i = 0; i < 0x40; i++) {
        flags = D_801DDE90[i].flags;
        D_801DDE90[i].flags = flags & 0xBFFF;
        if (D_801DDE90[i].type > 0) {
            if (D_801DDE90[i].active > 0) {
                dx = (D_801D8B68.x - (D_801DDE90[i].x - D_801DDE90[i].ox)) >> 8;
                dy = (D_801D8B68.y - (D_801DDE90[i].y - D_801DDE90[i].oy)) >> 8;
                dz = (D_801D8B68.z - (D_801DDE90[i].z - D_801DDE90[i].oz)) >> 8;
                r = ((s16) D_801DDE90[i].radius >> 3) + 600;
                if (dx * dx + dy * dy + dz * dz < r * r) {
                    D_8009B6F0[n++] = &D_801DDE90[i];
                    D_801DDE90[i].flags |= 0x4000;
                }
            } else if (D_801DDE90[i].delay == 0) {
                if ((flags & 0x10) || func_8000C2E4(&D_801D8B68, &D_801DDE90[i]) == 0) {
                    if (D_801DDE90[i].flags & 0x20) {
                        func_8001902C(0x18, &D_801DDE90[i].x);
                    }
                    func_800269F4(&D_801DDE90[i]);
                }
            } else if (D_801DDE90[i].delay < 10000) {
                D_801DDE90[i].delay--;
            }
        }
    }
    D_8009B6F0[n] = NULL;
    func_8000A104(&D_801D8B68);
    for (n = 0; (obj = D_8009B6F0[n]) != NULL; n++) {
        if (obj->flags & 0x20) {
            if (obj->state > 0) {
                obj->state--;
                obj->y += 0x400;
                if (D_801BE0CC[0] == 0) {
                    func_8002D058(obj->x, obj->unk50, obj->z, D_801BE0CC[-1] + 0x1B, 8);
                }
                if (obj->state == 0) {
                    func_8002E2F0(obj);
                    if (obj->owner->unkD == 0) {
                        obj->owner->x = obj->x;
                        obj->owner->y = obj->y - 0x1600;
                        obj->owner->z = obj->z;
                    }
                    func_800266A0(obj, 2);
                    n--;
                }
            } else {
                func_80028608(obj);
            }
        } else if (obj->state < 0) {
            if (obj->state < -0x1F) {
                obj->unk5A = 1;
                obj->unk56 = (-(obj->state + 0x20) / 2) << 10;
            }
            if (*(s16 *) D_801E1A1C == 1 && obj->y < *(s32 *) (D_801E1A1C - 0x80)) {
                obj->y = *(s32 *) (D_801E1A1C - 0x80);
            }
            if (++obj->state == 0) {
                func_800266A0(obj, 2);
                n--;
            }
        } else {
            if ((obj->flags & 1) || obj->owner->unk11 != 100 || obj->type == 15) {
                func_80028DC8(obj);
            }
            if (obj->timer > 0) {
                if (--obj->timer == 0) {
                    func_80019534(-4);
                    func_800266A0(obj, 1);
                }
            }
            if (obj->timer < 0) {
                if (++obj->timer == 0) {
                    func_800266A0(obj, 2);
                    n--;
                }
            }
        }
    }
}


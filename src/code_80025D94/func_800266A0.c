#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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

extern void clampTurnRate(void *);
extern void snapshotPlayerPos(void *);
extern void setObjectAnim(Obj *, s32, s32);
extern void spawnDeathBurst(Obj *);
extern void spawnDeathFlashBurst(Obj *);
extern Fx *spawnEffect(s32, s32, s32, s32, s32);
extern Obj *activeObjects[];
extern u8 D_8009BB20[];
extern u8 *effectRandPtr;
extern u8 activeObjectPool[];
extern s16 runMenuTimer;
extern s16 D_801E1A2C;
extern u8 D_801EA260[];

/* Death handling: flag 1 runs the kill effects and drop, flag 2 unlinks the object from activeObjects. */
void func_800266A0(Obj *obj, s32 flags) {
    s32 i, j;

    if (flags & 1) {
        if (obj->state == 0x3E6) {
            s16 *count;

            clampTurnRate(D_801EA260);
            count = &runMenuTimer;
            obj->unk62 = 0;
            if (--*count == 0) {
                snapshotPlayerPos(D_8009BB20);
            }
            spawnEffect(obj->x, obj->y, obj->z, 0x78, 0x19);
            spawnDeathFlashBurst(obj);
        } else {
            spawnDeathBurst(obj);
        }
        if (obj->flags & 0x8000) {
            spawnEffect(obj->x, obj->y - 0x1000, obj->z, 0x45, 0xD)->owner = (u8 *) obj - activeObjectPool;
        } else {
            s32 level = D_801E1A2C;

            if ((u32) level < 4) {
                u8 bits = *effectRandPtr++;

                level = (2 << level) - 1;
                if (!(bits & level)) {
                    if (!(obj->flags & 0x40)) {
                        spawnEffect(obj->x, obj->y - 0x1000, obj->z, 0x26, 0xD);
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
            setObjectAnim(obj, 1, 1);
            obj->unk4A = -0x2F;
            break;
        case 9:
            setObjectAnim(obj, 1, 0x15);
            obj->unk4A = -0x41;
            break;
        case 10:
            setObjectAnim(obj, 2, 1);
            obj->unk4A = -0x2F;
            break;
        case 13:
            setObjectAnim(obj, 3, 1);
            obj->unk4A = -0x2F;
            break;
        case 15:
            setObjectAnim(obj, 3, 0x19);
            obj->unk4A = -0x31;
            break;
        case 17:
            setObjectAnim(obj, 1, 1);
            obj->unk4A = -0x2F;
            break;
        case 19:
            setObjectAnim(obj, 1, 1);
            obj->unk4A = -0x2F;
            break;
        case 34:
            setObjectAnim(obj, 0, 0xD);
            obj->unk4A = -0x1F;
            break;
        case 37:
            setObjectAnim(obj, 1, 0x19);
            obj->unk4A = -0x31;
            break;
        case 39:
            setObjectAnim(obj, 2, 1);
            obj->unk4A = -0x2F;
            break;
        case 41:
            setObjectAnim(obj, 2, 1);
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
        for (i = 0; activeObjects[i] != obj; i++) {
        }
        for (j = i; activeObjects[j + 1] != 0; j++) {
        }
        activeObjects[i] = activeObjects[j];
        activeObjects[j] = 0;
    }
}

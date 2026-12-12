#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
    char padC[0x14];
    s16 type;
    s16 state;
    char pad24[4];
    s16 radius;
    char pad2A[2];
    s16 anim;
    char pad2E[5];
    u8 flags;
    char pad34[4];
} Item2BF08;

typedef struct {
    s32 x, y, z;
    char padC[0x72];
    s16 timer;
    char pad80[0x10];
    u16 flags;
    char pad92[2];
    u16 count;
    u8 pad96;
    u8 weapon;
} Player2BF08;

typedef struct {
    s32 x, y, z;
} Vec2BF08;

extern Item2BF08 D_801EA6C0[];
extern Player2BF08 D_801E1998;
extern u8 D_80092D08[][5];
extern s16 D_801EA258;
extern s32 D_801ECDF4;

void func_80018FE0();
void func_8001CEA8();
void func_8001902C();
void func_80019534();
void func_80027428();

void func_8002BF08(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    Vec2BF08 vec;
    s32 i;
    s32 found;
    s32 anim;
    s32 sfx;
    s32 range;
    s32 dx, dy, dz;
    s32 r;
    s32 px, py, pz;
    s32 oldWeapon;
    s32 xScale, yScale, zScale;
    s16 type;
    s16 kind;
    Item2BF08 *target;
    Item2BF08 *item;

    oldWeapon = D_801E1998.weapon;
    item = D_801EA6C0;
    px = D_801E1998.x;
    py = D_801E1998.y - 0x1CC0;
    pz = D_801E1998.z;
    xScale = 0x300;
    yScale = 0x100;
    zScale = 0x300;
    found = 0;
    for (i = 0; i < 0x40; item++, i++) {
        if (item->state > 0 && (item->flags & 2)) {
            range = 0;
            type = item->type;
            if (type == 0x14 || type == 9 || type == 0xC || (type >= 0x20 && type <= 0x24)) {
                range = 200;
            }
            dx = ((px - item->x) * xScale) >> 13;
            dy = ((py - item->y) * yScale) >> 13;
            dz = ((pz - item->z) * zScale) >> 13;
            r = range + 300;
            r += item->radius;
            if (dx * dx + dy * dy + dz * dz < r * r) {
                kind = item->type - 2;
                sfx = 0;
                switch (kind) {
                case 0:
                    found = 1;
                    target = item;
                    anim = (D_801ECDF4 == 0xF) ? 0x15 : 0x14;
                    break;
                case 6:
                    found = 1;
                    anim = 0x13;
                    target = item;
                    break;
                case 7:
                    anim = 7;
                    func_80018FE0(&D_801EA258);
                    sfx = -4;
                    D_801E1998.count++;
                    func_80019534(0x3E);
                    break;
                case 0x31:
                    found = 1;
                    anim = 0;
                    item->flags = 0x60;
                    target = item;
                    break;
                case 0xA:
                    if (D_801E1998.timer <= 0) {
                        func_80019534(0x41);
                    }
                    D_801E1998.timer = 0x320;
                    anim = 7;
                    sfx = -0xC;
                    break;
                case 0xD:
                    func_80019534(0x4B);
                    D_801E1998.flags |= 0x20;
                    anim = 7;
                    sfx = -7;
                    break;
                case 0x1E:
                    func_80019534(0x5D);
                    D_801E1998.weapon = 0;
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x1F:
                    D_801E1998.weapon = 2;
                    func_80019534(0x36);
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x20:
                    D_801E1998.weapon = 3;
                    func_80019534(0x38);
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x21:
                    D_801E1998.weapon = 1;
                    func_80019534(0x35);
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x22:
                    D_801E1998.weapon = 4;
                    func_80019534(0x37);
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x2C:
                    func_80019534(-3);
                    D_801E1998.timer = -3;
                    anim = 7;
                    sfx = -0xC;
                    break;
                case 0x12:
                    func_8001CEA8();
                    anim = 0x10;
                    sfx = -1;
                    break;
                case 0x38:
                case 0x74:
                    found = 1;
                    anim = 0;
                    target = item;
                    break;
                default:
                    anim = 0xC;
                    break;
                }
                if (anim > 0) {
                    item->anim = anim;
                    item->state = 1;
                }
                if (anim < 0) {
                    item->state = 1;
                }
                if (sfx != 0) {
                    func_8001902C(sfx, item);
                }
            }
        }
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    }
    if (found == 1) {
        vec.y = 0;
        func_80027428(target->x - D_801E1998.x, target->z - D_801E1998.z, &vec, 0);
    }
    if (oldWeapon != D_801E1998.weapon) {
        if (((u8 *)D_80092D08)[D_801E1998.weapon] == 0xFF) {
            for (i = 0; i < 0x40; i++) {
                ((u8 *)D_80092D08)[i * 5 + D_801E1998.weapon] = ((u8 *)D_80092D08)[i * 5 + oldWeapon];
            }
        }
    }
}


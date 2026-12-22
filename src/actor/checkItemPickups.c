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

extern Item2BF08 itemList[];
extern Player2BF08 playerPosX;
extern u8 D_80092D08[][5];
extern s16 D_801EA258;
extern s32 gameState;

void clampTurnRate();
void tickAmbientEffects();
void playSoundEvent();
void playVoiceLine();
void updatePlayerInput();

/* Checks the playerPosX against active items each frame: applies pickup effects (weapons, timers, count) and sets item animations. */
void checkItemPickups(void) {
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

    oldWeapon = playerPosX.weapon;
    item = itemList;
    px = playerPosX.x;
    py = playerPosX.y - 0x1CC0;
    pz = playerPosX.z;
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
                    anim = (gameState == 0xF) ? 0x15 : 0x14;
                    break;
                case 6:
                    found = 1;
                    anim = 0x13;
                    target = item;
                    break;
                case 7:
                    anim = 7;
                    clampTurnRate(&D_801EA258);
                    sfx = -4;
                    playerPosX.count++;
                    playVoiceLine(0x3E);
                    break;
                case 0x31:
                    found = 1;
                    anim = 0;
                    item->flags = 0x60;
                    target = item;
                    break;
                case 0xA:
                    if (playerPosX.timer <= 0) {
                        playVoiceLine(0x41);
                    }
                    playerPosX.timer = 0x320;
                    anim = 7;
                    sfx = -0xC;
                    break;
                case 0xD:
                    playVoiceLine(0x4B);
                    playerPosX.flags |= 0x20;
                    anim = 7;
                    sfx = -7;
                    break;
                case 0x1E:
                    playVoiceLine(0x5D);
                    playerPosX.weapon = 0;
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x1F:
                    playerPosX.weapon = 2;
                    playVoiceLine(0x36);
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x20:
                    playerPosX.weapon = 3;
                    playVoiceLine(0x38);
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x21:
                    playerPosX.weapon = 1;
                    playVoiceLine(0x35);
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x22:
                    playerPosX.weapon = 4;
                    playVoiceLine(0x37);
                    anim = 7;
                    sfx = -5;
                    break;
                case 0x2C:
                    playVoiceLine(-3);
                    playerPosX.timer = -3;
                    anim = 7;
                    sfx = -0xC;
                    break;
                case 0x12:
                    tickAmbientEffects();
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
                    playSoundEvent(sfx, item);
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
        updatePlayerInput(target->x - playerPosX.x, target->z - playerPosX.z, &vec, 0);
    }
    if (oldWeapon != playerPosX.weapon) {
        if (((u8 *)D_80092D08)[playerPosX.weapon] == 0xFF) {
            for (i = 0; i < 0x40; i++) {
                ((u8 *)D_80092D08)[i * 5 + playerPosX.weapon] = ((u8 *)D_80092D08)[i * 5 + oldWeapon];
            }
        }
    }
}

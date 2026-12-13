#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
void playSoundEvent(s32, s32);
void aimAtNearestTarget(s32, s32, s32, s32, void *, s32);
void spawnEffectSlot(s32, s32, s32, s32, s32, s32, s32, s32);
extern s16 sinTable[];
extern s32 D_80092358;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 padC[0x14];
    s32 angle;
    u8 pad24[0x72];
    u8 count;
    u8 type;
} R;

/* Fires one shot from a shooter: places the muzzle ahead of it, aims at the nearest target for types 0, 1 and 3, counts the shot and spawns the matching effect with a sound. */
void func_8001E4B4(R *shooter) {
    struct {
        s32 yaw;
        s16 b;
        s16 pitch;
    } sp;
    s32 muzzleX;
    s32 muzzleY;
    s32 muzzleZ;
    s32 aimYaw;
    s32 effectKind;
    s16 aimPitch;

    D_80092358 = 0;
    muzzleX = shooter->x + (sinTable[(shooter->angle + 0x400) & 0xFFF] >> 2);
    muzzleY = shooter->y - 0x3200;
    muzzleZ = shooter->z + (sinTable[(shooter->angle + 0x800) & 0xFFF] >> 2);
    if (shooter->type != 2 && shooter->type != 4) {
        aimAtNearestTarget(muzzleX, muzzleY, muzzleZ, shooter->angle, &sp, 0x280);
        aimYaw = sp.yaw;
        aimPitch = sp.pitch;
    }
    switch (shooter->type) {
    case 0:
        effectKind = 2;
        shooter->count++;
        break;
    case 1:
        effectKind = 5;
        shooter->count++;
        break;
    case 2:
        effectKind = 8;
        aimYaw = shooter->angle;
        aimPitch = -0x800;
        shooter->count++;
        break;
    case 3:
        effectKind = 0xB;
        shooter->count++;
        break;
    case 4:
        effectKind = 0x2D;
        aimYaw = shooter->angle;
        aimPitch = -0x800;
        shooter->count++;
        break;
    }
    spawnEffectSlot(muzzleX, muzzleY, muzzleZ, (sinTable[aimYaw] >> 4) * 3, aimPitch, (sinTable[(aimYaw + 0x400) & 0xFFF] >> 4) * 3, 0x80, effectKind);
    playSoundEvent(2, 0);
}


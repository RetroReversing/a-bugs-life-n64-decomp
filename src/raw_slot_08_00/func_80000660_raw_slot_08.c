#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec;
typedef struct { s32 x, y, z, w; } Trail;
typedef struct {
    s32 unk0;
    s32 x;
    s32 y;
    s32 z;
    s32 unk10;
    s32 angle;
    char pad18[0x10];
    Vec target;
    Vec prevTarget;
    char pad40[0x1C];
    u16 flags;
} Cam;
typedef struct {
    s32 unk0;
    Vec pos;
    s32 unk10;
    s32 angle;
    char pad18[0x10];
    Vec pos2;
    Vec pos3;
    s32 frame;
    s32 anim;
    u8 unk48;
    u8 unk49;
    char pad4A[0x12];
    u16 flags;
} Anim;
typedef struct {
    char pad0[0x1C];
    s32 unk1C;
    s16 unk20;
    s16 unk22;
    char pad24[4];
    s16 unk28;
} Part;

extern Cam D_801DF228;
extern Anim D_801DF2AC;
extern Vec playerPosX;
extern s32 D_801E19B8, D_801E19C8, D_801E19D0;
extern s16 D_801E1A1A, D_801E1A1E;
extern u16 D_801E1A28;
extern s16 D_801E1A2A, D_801E1A2C;
extern u8 D_801E1A2F, sceneFrameCounter, D_801E1A3A;
extern s32 clearObjectsOnExit, sceneExitRequested;
extern s32 sceneExitMode;
extern s16 sceneExitStarted;
extern s16 sceneTimer;
extern u8 *effectRandPtr;
extern s32 playerPos, D_801D8B6C, D_801D8B70;
extern u16 D_801D8B76;
extern s16 sinTable[];
extern char D_80001258[];
extern u8 D_80001268[];
extern s32 D_80001280, D_80001284, D_80001288, D_80001290;
extern Trail D_80001298[];
extern s32 D_800018D8, D_800018DC, D_800018E0, D_800018E4, menuScrollOffset;

s32 vecToAngle(s32, s32);
void triggerObjectDialogue();
void setObjectAnim();
Part *spawnEffectSlot();
void noopTableHook();
s32 findGroundHeightWithEffect();

/* Per-frame update of the scene's follow camera: runs the exit-trigger checks, keeps the
 * follower object on the player's position and trail, and spawns sparkle effects around the player. */
void func_80000660_raw_slot_08(void) {
    __typeof__(sceneExitStarted) mode;
    
    s32 diff;
    s32 i;

    Part *part;
    Anim *obj;
    s32 dz;

    if (clearObjectsOnExit != 0 && sceneExitMode == 0 && sceneFrameCounter >= 0x14 && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 1 && D_801E1A2F == 3 && sceneExitStarted == 0) {
        sceneExitStarted = 1;
        sceneExitRequested = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 2 && D_801E1A3A == 0xF && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (sceneExitStarted == 0) {
        noopTableHook(D_80001258, 0, 4);
    }
    if (D_800018DC > 0) {
        D_800018DC -= 0x40;
    }
    if (sceneFrameCounter != D_80001290) {
        D_800018DC = 0xE00;
        D_80001290 = sceneFrameCounter;
    }
    {
        s32 y;
        obj = &D_801DF2AC;
        i = playerPosX.x;
        dz = playerPosX.z;
        y = playerPosX.y;
        obj->pos.x = i;
        obj->pos.y = y;
        obj->pos.z = dz;
        obj->pos2.x = i;
        obj->pos2.y = y;
        obj->pos2.z = dz;
        obj->pos3.x = i;
        obj->pos3.y = y;
        obj->pos3.z = dz;
        obj->angle = D_801E19B8;
        D_801E1A28 |= 1;
        if (D_801E1A2A >= 0x15 && D_80001280 > 0) {
            D_80001280--;
        }
        if (D_801E1A2C < 0) {
            if (obj->anim != 3) {
                setObjectAnim(obj, 3, 9);
                obj->unk48 = 0xE0;
                obj->unk49 = 0xE0;
                sceneTimer = 0x8C;
                D_801E19C8 = -0x700;
                D_801E1A1A = 0;
            }
        } else {
            if (D_801E1A2A == 0x58 && obj->anim != 1) {
                setObjectAnim(obj, 1, 6);
                D_801E19C8 = -0x400;
                D_801E1A1A = 0;
            }
            if (obj->anim == 1 && obj->frame == 0x1B0000) {
                setObjectAnim(obj, 0, 2);
            }
            if (D_801E1A1E == 0x12 && obj->anim != 1) {
                setObjectAnim(obj, 2, 4);
            }
            if (obj->anim == 2 && obj->frame == 0x110000) {
                setObjectAnim(obj, 0, 2);
            }
        }
    }
    {
        obj = (Anim *)&D_801DF228;
        if (obj->flags & 0x4000) {
            if (D_80001284 == 0) {
                triggerObjectDialogue(D_80001268[*effectRandPtr++ & 7], obj);
                D_80001284 = (*effectRandPtr++ + 0x5A) * 2;
            }
        }
        if (D_80001284 > 0) {
            D_80001284--;
        }
        diff = (vecToAngle(obj->pos.x - (&playerPosX)->x, obj->pos.z - (&playerPosX)->z) - obj->angle + 0x800) & 0xFFF;
        if (diff >= 0x800) {
            diff -= 0x1000;
        }
        obj->angle = (obj->angle + (diff >> 3) / 2) & 0xFFF;
        D_80001298[D_800018E0].x = (&playerPosX)->x;
        D_80001298[D_800018E0].y = playerPosX.y + 0x3000;
        D_80001298[D_800018E0].z = (&playerPosX)->z;
        D_800018E0++;
        if (D_800018E0 >= 100) {
            D_800018E0 = 0;
        }
        if (D_800018D8 > 0) {
            D_800018D8--;
        } else if (D_801E19D0 < 0x44C) {
            if (--D_800018E4 == 0) {
                D_800018E4 = 0x19;
                if (D_80001280 < 99) {
                    D_80001280++;
                }
            }
        } else {
            if (--menuScrollOffset == 0) {
                menuScrollOffset = 0x1E;
                if (D_80001280 >= 13) {
                    D_80001280--;
                }
            }
        }
        diff = D_800018E0 + D_80001280;
        if (diff >= 100) {
            diff -= 100;
        }
        do { obj->pos2.x = D_80001298[diff].x; } while (0);
        if (D_801E1A2A > 0) {
            obj->pos2.y = D_80001298[diff].y - 0x8000;
        } else {
            obj->pos2.y = D_80001298[diff].y;
        }
        obj->pos2.z = D_80001298[diff].z;
        obj->pos3.x = obj->pos2.x;
        obj->pos3.y = obj->pos2.y;
        obj->pos3.z = obj->pos2.z;
    }
    if (--D_80001288 < 0) {
        { s32 __add_a = ((*effectRandPtr++ - 0x80) << 9); s32 __add_b = sinTable[D_801D8B76 & 0xFFF] * 4; i = __add_a + __add_b; }
        dz = ((*effectRandPtr++ - 0x80) << 9) + sinTable[((s16)D_801D8B76 + 0x400) & 0xFFF] * 4;
        part = spawnEffectSlot(playerPos + i, D_801D8B6C - 0x18000, D_801D8B70 + dz, 0, 0x1800, 0, 0x80, 0x3E);
        part->unk1C = findGroundHeightWithEffect(part, part->unk28);
        if (part->unk1C == 0x80000000) {
            part->unk22 = 0;
            D_80001288 = 0;
        } else {
            D_80001288 = 6;
        }
    }
    {
        i = ((*effectRandPtr++ - 0x80) << 9) + sinTable[D_801D8B76 & 0xFFF] * 4;
        dz = ((*effectRandPtr++ - 0x80) << 9) + sinTable[((s16)D_801D8B76 + 0x400) & 0xFFF] * 4;
        spawnEffectSlot(playerPos + i, D_801D8B6C - 0x18000, D_801D8B70 + dz, 0, 0x2000, 0, 0, 0x3F);
    }
}


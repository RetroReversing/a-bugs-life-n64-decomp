#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK clampTurnRate(M2C_UNK *);                   /* extern */
M2C_UNK playSoundEvent(M2C_UNK, s32 *);              /* extern */
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern s32 D_801E19E0;
extern u8 D_801E1A38;
extern s32 clearObjectsOnExit;
extern M2C_UNK D_801EA250;
extern M2C_UNK D_801ECE00;

/* Copies the player position and state into obj; for the special object D_801ECE00 it also plays a sound and bumps a counter (up to 9) with a turn-rate clamp. */ void snapshotPlayerPos(void *obj) {
    s32 *playerPos;
    if (clearObjectsOnExit == 0) {
        playerPos = &playerPosX;
        M2C_FIELD(obj, s32 *, 0) = (s32) (*playerPos);
        M2C_FIELD(obj, s32 *, 4) = (s32) playerPosY;
        M2C_FIELD(obj, s32 *, 8) = (s32) playerPosZ;
        M2C_FIELD(obj, s32 *, 0xC) = (s32) D_801E19E0;
        M2C_FIELD(obj, s32 *, 0x10) = 0x400;
        playSoundEvent(-0xB, playerPos);
        if ((obj == &D_801ECE00) && ((u8) D_801E1A38 < 9U)) {
            D_801E1A38 += 1;
            playSoundEvent(-8, playerPos);
            clampTurnRate(&D_801EA250);
        }
    }
}


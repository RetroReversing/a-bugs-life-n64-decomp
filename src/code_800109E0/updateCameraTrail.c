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
M2C_UNK playSoundEvent(M2C_UNK, void *);             /* extern */
M2C_UNK playVoiceLine(M2C_UNK);                     /* extern */
s32 isWithinRadius(void *, s32 *, M2C_UNK);          /* extern */
M2C_UNK resetTrackedObject();                            /* extern */
M2C_UNK initObjectAnimParts(s32 *);                       /* extern */
M2C_UNK setObjectAnim(s32 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK spawnEffectBurst(s32, s32, s32);               /* extern */
extern s16 D_801C4978;
extern s32 D_801DFF0C;
extern s32 D_801DFF10;
extern s32 D_801DFF14;
extern s32 D_801DFF18;
extern s32 D_801DFF20;
extern s32 D_801DFF34;
extern s32 D_801DFF38;
extern s32 D_801DFF3C;
extern s32 D_801DFF40;
extern s32 D_801DFF44;
extern s32 D_801DFF48;
extern s32 D_801DFF50;
extern s8 D_801DFF54;
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern s32 D_801E19B8;
extern s32 D_801E19D0;
extern s16 D_801E1A14;
extern s16 D_801E1A16;
extern u8 D_801E1A1A[];
extern s16 D_801E1A20;
extern u16 D_801E1A28;
extern s16 padButtons;
extern M2C_UNK D_801EA260;

/* Per-frame camera update: when the playerPosX is near a type-0x23 object, plays a voice line and resets that object; then records the playerPosX's position history and sets the camera tilt from D_801E19D0. */ void updateCameraTrail(void) {
    s32 *trailBase;
    s32 *nearObjBase;
    s32 tiltAmount;
    u8 tiltByte;
    void *objBase;
    int hitFlag;

    if ((padButtons & 0x8000) && !(D_801C4978 & 0x8000) && ((*(nearObjBase = &D_801DFF0C)) == 0x23) && (M2C_FIELD(D_801E1A1A, s16 *, 0) != 0)) {
        hitFlag = D_801E1A28 & 0x80;
        if (!hitFlag) {
            objBase = D_801E1A1A - 0x82;
            if ((isWithinRadius(objBase, nearObjBase + 1, 0x28) != 0) && (D_801E1A20 != 0xD) && (D_801E1A14 == 0)) {
                playVoiceLine(0x32);
                { void *__fence_temp_s2; do { __fence_temp_s2 = objBase; } while (0); playSoundEvent(-0xC, __fence_temp_s2); }
                initObjectAnimParts(nearObjBase);
                M2C_FIELD(D_801E1A1A, s16 *, -4) = 1;
                M2C_FIELD(D_801E1A1A, s16 *, 0x1C) = 0;
                D_801E1A28 |= 0x80;
                resetTrackedObject();
                M2C_FIELD(D_801E1A1A, s32 *, -0x62) = (s32) D_801DFF20;
                spawnEffectBurst(M2C_FIELD(D_801E1A1A, s32 *, -0x82), M2C_FIELD(D_801E1A1A, s32 *, -0x7E) - 0x2000, M2C_FIELD(D_801E1A1A, s32 *, -0x7A));
                M2C_FIELD(D_801E1A1A, s16 *, 4) = 0;
            }
            goto block_9;
        }
        goto block_10;
    }
block_9:
    if (D_801E1A28 & 0x80) {
block_10:
        clampTurnRate(&D_801EA260);
        D_801E1A16 = 1;
        trailBase = &D_801DFF10;
        (*trailBase) = playerPosX;
        D_801DFF14 = playerPosY;
        D_801DFF18 = playerPosZ;
        D_801DFF34 = playerPosX;
        D_801DFF38 = playerPosY;
        D_801DFF3C = playerPosZ;
        D_801DFF40 = playerPosX;
        D_801DFF44 = playerPosY;
        D_801DFF48 = playerPosZ;
        D_801DFF20 = D_801E19B8;
        if (D_801E19D0 == 0) {
            if (D_801DFF50 != 1) {
                setObjectAnim(trailBase - 1, 1, 2);
            }
            tiltByte = 0xC0;
        } else {
            if (D_801DFF50 != 0) {
                setObjectAnim(trailBase - 1, 0, 1);
            }
            tiltAmount = (s32) (D_801E19D0 * 0x60) >> 0xA;
            if (tiltAmount >= 0x41) {
                tiltAmount = 0x40;
            }
            tiltAmount = tiltAmount & ((s32) ~tiltAmount >> 0x1F);
            tiltByte = -tiltAmount;
        }
        D_801DFF54 = tiltByte;
    }
}


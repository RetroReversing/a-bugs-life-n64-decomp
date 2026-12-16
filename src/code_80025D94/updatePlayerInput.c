#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u16 value; } Flags;
typedef struct { s32 x, y, z; } Vec;
typedef struct { s32 pad0[2]; s32 z; s32 padC[5]; s32 unk20; s32 pad24[5]; s32 unk38; } Obj;
extern void normalizeVec3Fixed(Vec *, Vec *);
extern void clampTurnRate(s32 *);
extern void playSoundEvent(s32, s32);
extern void playVoiceLine(s32);
extern void resetTrackedObject(void);
extern void clearObjectAnimParts(Obj *);
extern void setObjectAnim(Obj *, s32, s32);
extern void clearTrackedRow(void);
extern s32 D_80092358;
extern u8 D_801BE0CA;
extern s16 sceneExitStarted;
extern Obj D_801DFF0C;
extern s16 sceneTimer;
extern Vec D_801E19C4;
extern s32 D_801E19E0;
extern s16 D_801E1A12, D_801E1A16, D_801E1A18, D_801E1A1A, D_801E1A1C, D_801E1A1E;
extern u16 D_801E1A28;
extern s16 D_801E1A2A;
extern s16 D_801E1A2C;
extern s16 D_801E1A36;
extern s32 D_801EA258;
#define FLAGS (((Flags *) &D_801E1A28)->value)

/* Turns the stick position into a move vector and applies the input for the current mode; mode 0 is the normal move. */ void updatePlayerInput(s32 stickX, s32 stickZ, Vec *moveVec, s32 mode) {
    s32 proceed = 1;

    clearTrackedRow();
    D_801E1A12 = 0;
    if (mode == 0) {
        moveVec->x = D_801BE0CA - stickX;
        moveVec->z = -stickZ;
        normalizeVec3Fixed(moveVec, moveVec);
        D_801E19C4.x = (moveVec->x >> 2) / 2;
        D_801E19C4.z = (moveVec->z >> 2) / 2;
        if (D_801E1A2A > 0) {
            proceed = 0;
            playSoundEvent(0xE, 0);
        } else {
            D_801E1A28 |= 2;
            if (D_801E1A16 != 0 || sceneExitStarted == 1 || sceneExitStarted == 5) {
                if (D_801E1A16 < 0) {
                    if (D_801E1A2A == 0) {
                        D_801E1A16++;
                        D_801E1A2A = -0x3C;
                    }
                } else {
                    D_801E1A2A = -0x3C;
                }
                proceed = 0;
                playSoundEvent(0xE, 0);
            }
        }
    }
    if (proceed) {
        resetTrackedObject();
        if (mode == 0) {
            D_801E1A18 = 5;
            D_80092358 = 0;
            D_801E19C4.y = -0x200;
            D_801E1A1C = 0;
            D_801E1A1A = 0;
            D_801E1A1E = 0;
            D_801E1A36 = 0;
            if (--D_801E1A2C < 0) {
                playVoiceLine(0x49);
                playSoundEvent(0xC, 0);
                sceneExitStarted = 2;
                sceneTimer = 0x78;
                D_801E1A2A = -0x5A;
                D_801E1A28 |= 4;
            } else {
                playVoiceLine(-1);
                clampTurnRate(&D_801EA258);
                D_801E1A2A = 0x5A;
            }
        } else {
            if (FLAGS & 0x80) {
                clearObjectAnimParts(&D_801DFF0C);
                D_801DFF0C.unk20 = -0x400;
                FLAGS &= 0xFF7E;
                D_801DFF0C.z -= 0x1000;
                D_801DFF0C.unk38 = D_801E19E0;
                if (D_801DFF0C.unk38 < D_801DFF0C.z) {
                    D_801DFF0C.unk38 = D_801DFF0C.z;
                }
                setObjectAnim(&D_801DFF0C, 2, 0x10);
            }
            if (mode != 3) {
                playVoiceLine(0x49);
                playSoundEvent(0xC, 0);
            }
            if (mode != 2) {
                FLAGS |= 0x14;
            } else {
                FLAGS |= 4;
            }
            sceneExitStarted = 2;
            sceneTimer = 0x2E;
            D_801E1A2A = -0x5A;
        }
    }
}


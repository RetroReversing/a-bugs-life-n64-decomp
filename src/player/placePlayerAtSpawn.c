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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void fillBytes(s8 *, s8, s32); /* matched callee */
s32 findGroundHeightWithEffect(s8 *, M2C_UNK);                   /* extern */
extern s16 sinTable[];
extern s32 D_80091F24;
extern s32 D_8009232C;
extern s32 D_800990C4;
extern s32 D_80099330;
extern s8 trailSegment;
extern s32 D_801BE0E0;
extern s16 D_801C5748;
extern s32 D_801D1A58;
extern s32 D_801D3E78;
extern s8 playerPos;
extern s32 D_801DDE88;
extern s32 D_801E0018;
extern s32 D_801EA588;
extern s32 gameState;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    char pad18[0x2];
    s16 m1A;
    char pad1C[0x2];
    s16 m1E;
    s16 m20;
    s16 m22;
    s16 m24;
} Rec_func_80021068_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x14];
    s32 m20;
} Rec_func_80021068_arg1;

/* Clears playerPosX state, then places the playerPosX at a spawn record: sets position from the spawn point, snaps Y to the ground, and resets movement and camera globals. */ void placePlayerAtSpawn(s8 *playerPosX, void *spawn) {
    s32 groundY;
    s32 spawnAngle;

    fillBytes(&playerPos, 0, 0x14);
    fillBytes(playerPosX, 0, 0x30);
    fillBytes(&trailSegment, 0, 0x30);
    (((Rec_func_80021068_arg0 *) playerPosX)->m1E) = 0x384;
    (((Rec_func_80021068_arg0 *) playerPosX)->m24) = 0x20;
    spawnAngle = (((Rec_func_80021068_arg1 *) spawn)->m20);
    (((Rec_func_80021068_arg0 *) playerPosX)->m20) = (s16) spawnAngle;
    (((Rec_func_80021068_arg0 *) playerPosX)->m1A) = (s16) spawnAngle;
    (((Rec_func_80021068_arg0 *) playerPosX)->m0) = (s32) ((((Rec_func_80021068_arg1 *) spawn)->m0) + ((s32) (sinTable[(((((Rec_func_80021068_arg0 *) playerPosX)->m20) + 0x800) & 0xFFF)] * (((Rec_func_80021068_arg0 *) playerPosX)->m1E)) >> 9));
    D_801C5748 = 0;
    D_800990C4 = 0;
    (((Rec_func_80021068_arg0 *) playerPosX)->m8) = (s32) ((((Rec_func_80021068_arg1 *) spawn)->m8) + ((s32) (sinTable[(((((Rec_func_80021068_arg0 *) playerPosX)->m20) + 0xC00) & 0xFFF)] * (((Rec_func_80021068_arg0 *) playerPosX)->m1E)) >> 9));
    D_801DDE88 = 0x3000;
    (((Rec_func_80021068_arg0 *) playerPosX)->m4) = (s32) (((Rec_func_80021068_arg1 *) spawn)->m4);
    groundY = findGroundHeightWithEffect(playerPosX, 0);
    (((Rec_func_80021068_arg0 *) playerPosX)->m4) = groundY;
    if (groundY == 0x80000000) {
        (((Rec_func_80021068_arg0 *) playerPosX)->m4) = (s32) (((Rec_func_80021068_arg1 *) spawn)->m4);
    }
    (((Rec_func_80021068_arg0 *) playerPosX)->m4) = (s32) ((((Rec_func_80021068_arg0 *) playerPosX)->m4) - 0x3200);
    (((Rec_func_80021068_arg0 *) playerPosX)->m22) = 0x802;
    (((Rec_func_80021068_arg0 *) playerPosX)->mC) = (s32) (((Rec_func_80021068_arg0 *) playerPosX)->m0);
    (((Rec_func_80021068_arg0 *) playerPosX)->m10) = (s32) (((Rec_func_80021068_arg0 *) playerPosX)->m4);
    (((Rec_func_80021068_arg0 *) playerPosX)->m14) = (s32) (((Rec_func_80021068_arg0 *) playerPosX)->m8);
    if (gameState == 8) {
        if (D_801BE0E0 == 0) {
            (((Rec_func_80021068_arg0 *) playerPosX)->m22) = 0x81E;
        }
    }
    D_801EA588 = 0;
    D_801D1A58 = 0;
    D_801E0018 = 0;
    D_80091F24 = 0;
    D_80099330 = 0x28;
    D_801D3E78 = 0;
    D_8009232C = 0;
}


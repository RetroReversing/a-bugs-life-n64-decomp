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

void startCameraTrail(s32, s32, s32, s32, s32, s32, u16); /* matched callee */
M2C_UNK playVoiceLine(s32, M2C_UNK);                /* extern */
extern s32 orbitX;
extern s32 D_8009BBF4;
extern s32 orbitY;
extern s16 gTransitionState;
extern u8 *effectRandPtr;
extern s32 D_801C49A8[];
extern s16 screenFadeLevel;
extern s16 sceneExitStarted;
extern s32 D_801D1A88;
extern s32 D_801D2360;
extern s16 padButtonsCur;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s32 D_801E19C4;
extern s32 D_801E19CC;
extern s32 D_801EA6B8;
extern s32 gameState;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_80020B20_temp_s0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80020B20_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80020B20_temp_v0;

/* Advances the intro timer D_801EA6B8 each frame: plays cue sounds, eases the camera offsets toward the keyframe in entry, and restarts the countdown. */ void updateIntroTimer(void) {
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 sfxId;
    u8 *temp_v1_2;
    void *temp_a1;
    void *entry;
    void *temp_v0;

    entry = D_801C49A8[D_801D1A88];
    if ((D_801EA6B8 != 0) & (D_801EA6B8 >= -0x13)) {
        (&D_801E19CC)[-2] = 0;
        D_801E19CC = 0;
    }
    if (D_801EA6B8 == -1) {
        startCameraTrail((((Rec_func_80020B20_temp_s0 *) entry)->m10) << 5, (((Rec_func_80020B20_temp_s0 *) entry)->m14) << 5, (((Rec_func_80020B20_temp_s0 *) entry)->m18) << 5, (((Rec_func_80020B20_temp_s0 *) entry)->m4) << 5, (((Rec_func_80020B20_temp_s0 *) entry)->m8) << 5, (((Rec_func_80020B20_temp_s0 *) entry)->mC) << 5, 2U);
        D_801EA6B8 = -2;
    }
    if (screenFadeLevel == 0) {
        if (D_801EA6B8 == -2) {
            D_801EA6B8 = 0x1F8;
        }
    }
    if (D_801EA6B8 == 0x19) {
        (*(u16 *)&gTransitionState) = 4;
    }
    if (D_801EA6B8 >= 0x39) {
        temp_a2 = 0x10C - ((s32) D_801EA6B8 / 2);
        temp_v1 = temp_a2 >> 4;
        temp_a1 = entry + (temp_v1 * 0xC);
        temp_t0 = (((Rec_func_80020B20_temp_a1 *) temp_a1)->m4);
        temp_v0 = entry + ((temp_v1 + 1) * 0xC);
        temp_a2_2 = temp_a2 & 0xF;
        temp_a3 = (((Rec_func_80020B20_temp_a1 *) temp_a1)->m8);
        temp_a1_2 = (((Rec_func_80020B20_temp_a1 *) temp_a1)->mC);
        temp_t0 += ((((Rec_func_80020B20_temp_v0 *) temp_v0)->m4 - temp_t0) * temp_a2_2) >> 4;
        temp_a3 += ((((Rec_func_80020B20_temp_v0 *) temp_v0)->m8 - temp_a3) * temp_a2_2) >> 4;
        temp_a1_2 += ((((Rec_func_80020B20_temp_v0 *) temp_v0)->mC - temp_a1_2) * temp_a2_2) >> 4;
        orbitX = temp_t0 << 5;
        D_8009BBF4 = temp_a3 << 5;
        orbitY = temp_a1_2 << 5;
        if ((D_801DCFE4 >= 0) && (D_801DCFE0 == 0)) {
            D_801D2360 = D_801DCFE4;
        }
    }
    if (D_801EA6B8 == 0xC0) {
        if (gameState == 5) {
            sfxId = 0x5B;
          playVoiceLine(sfxId, 0);
        } else if ((gameState != 0xF) && (sfxId = 0x47, (D_801D1A88 == 1))) {

          playVoiceLine(sfxId, 0);
        } else {
            temp_v1_2 = effectRandPtr;
            effectRandPtr = temp_v1_2 + 1;
            sfxId = ((*temp_v1_2 & 1) * 2);
            sfxId |= 0x48;
          playVoiceLine(sfxId, 0);
        }
    }
    if (D_801EA6B8 > 0) {
        if (((u32) (D_801EA6B8 - 0x1B) < 0x19DU) && (padButtonsCur & 0xF000)) {
            D_801EA6B8 = 0x1A;
        }
        if (sceneExitStarted == 0) {
            D_801EA6B8 -= 1;
        }
        if (D_801EA6B8 == 0) {
            D_801EA6B8 = -0xF0;
        }
    }
    if (D_801EA6B8 < -0x14) {
        temp_v1_3 = D_801EA6B8 + 1;
        D_801EA6B8 = temp_v1_3;
        if (temp_v1_3 == -0x14) {
            D_801EA6B8 = 0;
        }
    }
}


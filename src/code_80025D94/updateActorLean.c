#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

s32 playSoundEvent(s32, s32);                /* extern */
s32 spawnEffect(s32, s32, s32, s32, s32); /* extern */
extern u8 D_801BE0CA[];
extern u8 *effectRandPtr;

int abs(int);
typedef struct {
    s16 m0;
    char pad2[0x2];
    void *m4;
    s16 m8;
    s16 mA;
} Rec_func_80026C10_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x8];
    s32 m18;
    char pad1C[0x2C];
    u8 m48;
    char pad49[0x37];
    void *m80;
} Rec_func_80026C10_temp_s0;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_80026C10_temp_v1;

/* Updates an actor's lean from its horizontal and vertical velocity and eases it back toward level; on first use it seeds the position from a table and spawns a random puff effect. */ /* Updates an actor's lean from its horizontal and vertical velocity, eases the lean back toward level, and spawns a dust effect on the first frame of a landing. */ s32 updateActorLean(void *arg0) {
  int __repair_call_argument;
    s16 velX;
    s32 absVelY;
    s32 absVelX;
    s32 lean;
    s32 leanStep;
    s32 leanDecay;
    s32 temp_v1_2;
    s32 temp_v1_3;
    void *temp_s0;
    void *temp_v1;
    s32 *temp;

    temp = (((Rec_func_80026C10_arg0 *) arg0)->m4);
    temp_s0 = temp;
    if ((((Rec_func_80026C10_arg0 *) arg0)->m0) == 0) {
        playSoundEvent(7, temp_s0 + 4);
    }
    if ((((Rec_func_80026C10_temp_s0 *) temp_s0)->m48) == 0) {
        (((Rec_func_80026C10_temp_s0 *) temp_s0)->m4) = (s32) ((*(s32 *)((s8 *)(((Rec_func_80026C10_temp_s0 *) temp_s0)->m80) + 0)) << 5);
        (((Rec_func_80026C10_temp_s0 *) temp_s0)->m8) = (s32) ((*(s32 *)((s8 *)(((Rec_func_80026C10_temp_s0 *) temp_s0)->m80) + 4)) << 5);
        (((Rec_func_80026C10_temp_s0 *) temp_s0)->mC) = (s32) ((*(s32 *)((s8 *)(((Rec_func_80026C10_temp_s0 *) temp_s0)->m80) + 8)) << 5);
        if (D_801BE0CA[0] == 0) {
            {
                u8 a = *effectRandPtr++;
                u8 b = *effectRandPtr++;
                spawnEffect((((Rec_func_80026C10_temp_s0 *) temp_s0)->m4) + ((a - 0x80) << 6), (((Rec_func_80026C10_temp_s0 *) temp_s0)->m8) - 0x3200, (((Rec_func_80026C10_temp_s0 *) temp_s0)->mC) + ((b - 0x80) << 6), 0x59, 1);
            }
        }
    }
    velX = (((Rec_func_80026C10_arg0 *) arg0)->m8);
    absVelY = (((Rec_func_80026C10_arg0 *) arg0)->mA);
    absVelX = abs(velX);
    __repair_call_argument = absVelY;
    do {
      absVelY = abs(__repair_call_argument);
    } while (0);
    if (absVelY < absVelX) {
        if (velX <= 0) {
            temp_v1_2 = (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18);
            if (temp_v1_2 < 0x80) {
                (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = (s32) (temp_v1_2 + 8);
            }
            if ((((Rec_func_80026C10_arg0 *) arg0)->m8) > 0) {
                goto block_14;
            }
        } else {
block_14:
            temp_v1_3 = (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18);
            if (temp_v1_3 >= -0x7F) {
                (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = (s32) (temp_v1_3 - 8);
            }
        }
    } else {
        lean = (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18);
        if (lean < 0) {
            leanStep = lean + 0x10;
            (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = leanStep;
            if (leanStep > 0) {
                (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = 0;
                goto block_19;
            }
        } else {
block_19:
            if ((((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) > 0) {
                leanDecay = (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) - 0x10;
                (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = leanDecay;
                if (leanDecay < 0) {
                    (((Rec_func_80026C10_temp_s0 *) temp_s0)->m18) = 0;
                }
            }
        }
    }
}


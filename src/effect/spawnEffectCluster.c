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

M2C_UNK setLightSource(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK spawnEffect(s32, s32, s32, s32, s32);     /* extern */
extern void *effectRandPtr;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8002AF58_arg0;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
} Rec_func_8002AF58_temp_v1;

/* Spawns five small effects scattered around pos using bytes from the effect random table, then sets a light source at pos. */ void spawnEffectCluster(void *pos) {
    s32 i;
    void *rnd;

    i = 0;
    do {
        rnd = effectRandPtr;
        effectRandPtr = rnd + 1;
        {
            u8 offX = ((Rec_func_8002AF58_temp_v1 *) rnd)->m0;
            effectRandPtr = rnd + 2;
            {
                u8 offY = ((Rec_func_8002AF58_temp_v1 *) rnd)->m1;
                effectRandPtr = rnd + 3;
                {
                    u8 offZ = ((Rec_func_8002AF58_temp_v1 *) rnd)->m2;
                    spawnEffect(((((Rec_func_8002AF58_arg0 *) pos)->m0) + (offX * 0x10)) - 0x800, ((((Rec_func_8002AF58_arg0 *) pos)->m4) + (offY * 0x10)) - 0x800, ((((Rec_func_8002AF58_arg0 *) pos)->m8) + (offZ + (offZ * 0xF))) - 0x800, ((i & 1) + 0x13), 3);
                }
            }
        }
        i += 1;
    } while (i < 5);
    setLightSource((((Rec_func_8002AF58_arg0 *) pos)->m0), (((Rec_func_8002AF58_arg0 *) pos)->m4), (((Rec_func_8002AF58_arg0 *) pos)->m8), 0x4060, 0x10);
}


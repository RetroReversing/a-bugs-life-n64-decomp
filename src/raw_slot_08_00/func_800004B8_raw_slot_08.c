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

M2C_UNK initRunMenuState(void); /* extern */
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern s32 savedPointX;
extern s32 gSavedPointY;
extern s32 savedPointZ;
extern s16 savedPointAngle;

/* Sets the player position and saved point to the default spawn values, then initialises the run menu. */ void func_800004B8_raw_slot_08(void) {
    {
    savedPointX = 0xFFFD980E;
    gSavedPointY = 0x1670;
    savedPointZ = -0x322D;
    savedPointAngle = 0x160;
    playerPosX = 0xFFFD980E;
    do { playerPosY = 0x1670; playerPosZ = -0x322D; } while (0);
    }
    initRunMenuState();
}


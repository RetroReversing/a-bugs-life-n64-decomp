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

M2C_UNK setSpriteFrame(M2C_UNK, M2C_UNK, s32);       /* extern */
extern s8 hudMode;
extern s8 hudModeTimer;

/* Stores the HUD mode and a timer of twice the frame count, then sets HUD sprite 0x7D to the mode's frame. */ void func_80024784(s8 mode, s32 frames) {
    hudModeTimer = frames * 2;
    hudMode = mode;
    setSpriteFrame(0x7D, 0, mode & 0xFF);
}


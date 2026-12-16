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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 findTrackedSlot();                                /* extern */
s32 getEntryValueIfEnabled(M2C_UNK, void *);                 /* extern */
s32 isSafePointEntryLow(M2C_UNK, void *);                 /* extern */
extern void *activeObjectPool;
extern s16 sceneTimer;
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern s32 D_801E19B8;
extern s32 savedPointX;
extern s32 gSavedPointY;
extern s32 savedPointZ;
extern s16 savedPointAngle;
extern s16 D_801E1A1C;
extern u8 D_801E0A28[];
extern u8 D_801E1A28[];
extern s32 gameState;

/* Records the playerPosX's position and heading as the saved point when no live object is within its danger radius, then sets flag 0x8 on the run state. */ void updateSafePoint(void) {
  s32 dx;
  s32 dz;
  s32 radius;
  s32 i;
  void **objRef;
  void **objSlot;
  void *runState;
  void *playerPtr;
  void *objKind;
  void *specialKind;
  runState = D_801E1A28 - 0xE;
  M2C_FIELD(D_801E1A28, u16 *, 0) = (u16) (M2C_FIELD(D_801E1A28, u16 *, 0) & 0xFFF7);
  if ((M2C_FIELD(D_801E1A28, s16 *, -0xE) != 0) && (sceneTimer == 0) && (findTrackedSlot() == 0) && (D_801E1A1C == 0) && (gameState != 6) && (isSafePointEntryLow(0, (D_801E1A28 - 0xE)) != 0) && (getEntryValueIfEnabled(0, ((D_801E1A28 - 0xE))) != 4))
  {
    i = 0;
    objSlot = &activeObjectPool;
    specialKind = (void *)0x29;
    playerPtr = D_801E1A28 - 0x90;
    objRef = &activeObjectPool + 0x20;
    loop_8:
    if ((!(M2C_FIELD(objRef, u16 *, -0x24) & 0xA0) && (*objSlot != NULL)) || (objKind = *objSlot, (((u32) (objKind - 0x27) < 2U) != 0)) || (objKind == specialKind))
    {
      do { dx = (s32) (M2C_FIELD(objRef, s32 *, -0x58) - M2C_FIELD(playerPtr, s32 *, 0)) >> 8;
      dz = (s32) (M2C_FIELD(objRef, s32 *, -0x50) - M2C_FIELD(playerPtr, s32 *, 8)) >> 8;
      if (((u32) ((*objSlot) - 0x27) < 2U) || ((*objSlot) == specialKind))
      {
        radius = M2C_FIELD(M2C_FIELD(objRef, void **, 0), s16 *, 0x14) * 2;
      }
      else
      {
        radius = M2C_FIELD(M2C_FIELD(objRef, void **, 0), s16 *, 0x16) * 2;
      } } while (0);
      if (((dx * dx) + (dz * dz)) >= (radius * radius))
      {
        goto block_19;
      }
      return;
    }
    block_19:
    objRef += 33;
    i += 1;
    objSlot += 33;
    if (i >= 0x40)
    {
      (*(s32 *)((char *)D_801E1A28 - 0x40)) = playerPosX;
      gSavedPointY = playerPosY;
      savedPointZ = playerPosZ;
      savedPointAngle = (s16) D_801E19B8;
      M2C_FIELD(D_801E1A28, u16 *, 0) = (u16) (M2C_FIELD(D_801E1A28, u16 *, 0) | 8);
    }
    else
    {
      goto loop_8;
    }
  }
}


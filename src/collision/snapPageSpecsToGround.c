#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 findGroundHeightWithEffect();
extern char pageYOffsetTable[];
extern u16 *pageSpecTable[];

/* Drops each page spec entry onto the ground under it: probes down from above, stores the hit height, and rebases y for non-0x14 entries from the height offset table. */ void snapPageSpecsToGround(void) {
  s32 probe[5];
  s32 groundY;
  s32 i;
  u16 *entries;
  char *entryBase;
  if ((pageSpecTable[0]) != NULL)
  {
    s32 count;
    count = (s32) *pageSpecTable[0];
    entryBase = (char *) &pageSpecTable[0];
    entryBase = *(char **) entryBase + 4;
    i = 0;
    if (count > 0)
    {
      entries = (void *)(pageSpecTable[0]);
      entries = (void *)((char *)entries + (s32)(8));
      do
      {
        probe[0] = *(s32 *)entryBase << 5;
        probe[2] = M2C_FIELD(entries, s32 *, i * 0x10 + 4) << 5;
        if (M2C_FIELD(entries, u8 *, i * 0x10 + 8) == 0x14)
        {
          probe[1] = (M2C_FIELD(entries, s32 *, i * 0x10) - 0xC8) << 5;
          M2C_FIELD(entries, s16 *, i * 0x10 + 0xA) = (s16) (findGroundHeightWithEffect(probe, 0) >> 5);
        }
        else
        {
          probe[1] = 0xFE000000;
          groundY = findGroundHeightWithEffect(probe, 0) >> 5;
          M2C_FIELD(entries, s16 *, i * 0x10 + 0xA) = (s16) groundY;
          M2C_FIELD(entries, s32 *, i * 0x10) = (s32) ((s16) groundY - *(s32 *)(((M2C_FIELD(entries, s32 *, i * 0x10) / -50) * 4) + pageYOffsetTable));
        }
        i += 1;
        entryBase += 0x10;
      }
      while (i < (s32) *pageSpecTable[0]);
    }
  }
}



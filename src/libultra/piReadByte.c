#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078C54 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80300924 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
u32 piReadWord(s32);
inline static u32 readWordShifted(s32 address, int wordMask, int shift)
{
  return piReadWord(address & wordMask) >> shift;
}

/* Reads one byte from the PI bus address: reads the aligned word and shifts the byte into the low bits (big-endian). */
s32 piReadByte(s32 address)
{
int __repair_literal;

__repair_literal = 8;

  return readWordShifted(address, ~3, ((~address) & 3) * __repair_literal) & 0xFF;
}


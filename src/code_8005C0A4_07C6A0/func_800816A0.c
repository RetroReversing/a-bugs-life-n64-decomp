#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Returns nonzero when the AI status register reports its DMA FIFO as full (sign bit set). */
inline static int aiStatusAtMost(int limit)
{
  return (*((volatile s32 *) 0xA450000C)) <= limit;
}

s32 func_800816A0(void)
{
  return aiStatusAtMost(0 - 1);
}


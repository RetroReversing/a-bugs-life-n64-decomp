#include "common.h"

/* Returns nonzero when the AI status register reports its DMA FIFO as full (sign bit set). */
inline static int aiStatusAtMost(int limit)
{
  return (*((volatile s32 *) 0xA450000C)) <= limit;
}

s32 aiFifoIsFull(void)
{
  return aiStatusAtMost(0 - 1);
}

#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_800378C0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_8008C6E0[];
extern u8 D_80091DF8[];
extern u8 D_801D3E30[];
extern u8 contLastCmdRead;
extern u8 D_80091F00[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void piAccessWait(void);
void wakePiAccessThread(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Same as controllerReadStatus, using the second pak buffer: DMA-reads one channel's status block and returns its state or an error code. */ u32 controllerReadStatusAlt(s32 *args)
{
  u8 block[0x28];
  u8 *slot = D_801D3E30;
  s32 idx;
  u32 status;

  if (D_8008C6E0[args[2]] == 0)
    return 5;
  piAccessWait();
  contLastCmdRead = 3;
  __osSiRawStartDma(1, D_80091DF8 + (args[2] << 6));
  osRecvMesg(args[1], 0, 1);
  __osSiRawStartDma(0, slot);
  osRecvMesg(args[1], 0, 1);
  if (args[2] != 0)
  {
    for (idx = 0; idx < args[2]; idx++)
      slot++;
  }
  memcpy(block, slot, 0x28);
  status = (block[2] & 0xC0) >> 4;
  if (status == 0 && __osContDataCrc(D_80091F00) != block[0x26])
    status = 4;
  wakePiAccessThread();
  return status;
}


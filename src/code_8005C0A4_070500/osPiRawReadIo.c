#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern u32 osRomBase;
extern char D_80083C80[];
extern char D_80083C84[];
s32 siAssertStub(void *, void *, s32);

/* Reads one 32-bit word from the cartridge (ROM) at romOffset, relative to osRomBase,
 * through the uncached cart window, into *dst. Waits until the PI DMA/IO is idle first.
 * Asserts when dst is NULL. Always returns 0. */
s32 osPiRawReadIo(s32 romOffset, s32 *dst)
{
  if (dst == NULL)
  {
    siAssertStub(D_80083C80, D_80083C84, 0x3D);
  }
  while ((*((vu32 *) 0xA4600010)) & 3)
  {
  }

  *dst = *((s32 *) (((*((u32 *) &osRomBase)) | romOffset) | 0xA0000000));
  do { } while (0);
  return 0;
}

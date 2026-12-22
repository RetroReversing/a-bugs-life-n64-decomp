#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Computes the controller-pak data CRC over 33 bytes (32 data bytes plus a zero tail) with polynomial 0x85; returns the low byte. */
s32 __osContDataCrc(u8 *data)
{
  u8 crc = 0;
  s32 byteIndex;
  s32 bitIndex;
  u8 polyMask;
  for (byteIndex = 0; byteIndex < 33; byteIndex++)
  {
    for (bitIndex = 7; bitIndex >= 0; bitIndex--)
    {
      polyMask = (crc & 0x80) ? 0x85 : 0;
      crc <<= 1;
      if (byteIndex != 32)
      {
        crc |= (*data >> bitIndex) & 1;
      }
      crc ^= polyMask;
    }
    data++;
  }
  return crc & 0xFF;
}

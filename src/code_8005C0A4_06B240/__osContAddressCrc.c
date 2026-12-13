#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to contAddressCrc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to contAddressCrc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to contAddressCrc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Computes the 5-bit CRC of a 10-bit controller pak address, as used by the controller pak header checks. */ u8 __osContAddressCrc(u16 addr)
{
    u8 crc = 0;
    u8 feedback;
    int bit;

    for (bit = 0; bit < 16; bit++) {
        feedback = (crc & 0x10) ? 0x15 : 0;
        crc <<= 1;
        crc |= (u8)((addr & 0x400) ? 1 : 0);
        addr <<= 1;
        crc ^= feedback;
    }
    return crc & 0x1f;
}


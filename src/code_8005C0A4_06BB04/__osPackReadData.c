#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __osPackReadData in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_801E03F0[];
extern u8 osMaxControllers;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
/* Clears the request buffer, then writes one 8-byte read-request packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) per controller channel and ends the list with 0xFE. */ void __osPackReadData(void)
{
    Buf8 readPacket;
    register s32 i;
    s32 n;
    s32 *wordPtr;
    u8 *packetOut;
    u8 count;

    packetOut = (u8 *)(D_801E03F0 + 0x1250);
    i = 0xE;
    wordPtr = (s32 *)(packetOut + 0x38);
    do {
        *wordPtr = 0;
        i -= 1;
        wordPtr -= 1;
    } while (i >= 0);

    count = osMaxControllers;
    n = 0;
    *(s32 *)(D_801E03F0 + 0x128C) = 1;

    readPacket.b[0] = 0xFF;
    readPacket.b[1] = 1;
    readPacket.b[2] = 4;
    *(u16 *)&readPacket.b[4] = 0xFFFF;
    readPacket.b[3] = 1;
    readPacket.tail[0] = -1;
    readPacket.tail[1] = -1;

    for (i = 0; i < osMaxControllers; i++) {
        *(Buf8 *)packetOut = readPacket;
        packetOut += 8;
    }
    *packetOut = 0xFE;
}


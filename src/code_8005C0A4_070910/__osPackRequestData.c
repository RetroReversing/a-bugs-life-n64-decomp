#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __osPackRequestData in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPackRequestData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_801E03F0[];
extern u8 osMaxControllers;

typedef struct {
    u8 b[8];
} Pkt;

/* Clears the 15 slot words in the request buffer, then writes one 8-byte request
 * packet (0xFF, 1, 3, cmd, 0xFF x4) for each controller and ends the list with 0xFE. */
/* Clears the request buffer, then writes one 8-byte request packet (0xFF, 1, 3, command, 0xFF x4) per controller channel and ends the list with 0xFE. */ void __osPackRequestData(u8 command)
{
    Pkt packet;
    s32 i;
    s32 *wordPtr;
    Pkt *packetOut;

    i = 0xE;
    wordPtr = (s32 *) (D_801E03F0 + 0x1288);
    do {
        *wordPtr = 0;
        i -= 1;
        wordPtr -= 1;
    } while (i >= 0);
    *(s32 *) (D_801E03F0 + 0x128C) = 1;
    packetOut = (Pkt *) (D_801E03F0 + 0x128C - 0x3C);
    packet.b[0] = 0xFF;
    packet.b[1] = 1;
    packet.b[2] = 3;
    packet.b[3] = command;
    packet.b[4] = 0xFF;
    packet.b[5] = 0xFF;
    packet.b[6] = 0xFF;
    packet.b[7] = 0xFF;
    for (i = 0; i < osMaxControllers; i++) {
        *packetOut = packet;
        packetOut += 1;
    }
    *(u8 *) packetOut = 0xFE;
}


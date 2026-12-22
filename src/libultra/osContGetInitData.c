#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80034E70 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContGetInitData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

extern u32 contPifRam[16];
extern u8 osMaxControllers;

/* Reads each channel's init/query response from PIF RAM. Fills contStatus[] with type and status for every channel that answered, and stores a bitmask of the connected channels in *connectedMask. */ void osContGetInitData(u8 *connectedMask, OSContStatus *contStatus) {
    u8 *pifChannel;
    __OSContRequesFormat response;
    int channel;
    u8 bits = 0;

    /* Reads each channel's init/query response from the PIF RAM. Fills data[i]
       with type and status for every channel that answered, and stores a bitmask
       of the connected channels in *pattern. */
    pifChannel = (u8*)&contPifRam;

    for (channel = 0; channel < osMaxControllers; channel++, pifChannel += sizeof(response), contStatus++) {
        response = *((__OSContRequesFormat*)pifChannel);
        contStatus->errno = (response.rxsize & 0xC0) >> 4;

        if (contStatus->errno != 0) {
            continue;
        }

        contStatus->type = ((response.typel << 8) | response.typeh);
        contStatus->status = response.status;
        bits |= (1 << channel);
    }
    *connectedMask = bits;
}


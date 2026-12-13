#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to alAuxBusNew in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800459D0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
typedef struct AuxBusFields {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} AuxBusFields;

s32 alFilterInit();
extern s32 D_8007DA80;
extern s32 alBusAddSource;

/* Initialises an aux bus: runs the filter setup, then stores its fx id and bus type. */
void alAuxBusNew(void *bus, s32 fxId, s32 auxType) {
    alFilterInit(bus, &D_8007DA80, &alBusAddSource, 6);
    ((AuxBusFields *) bus)->unk14 = 0;
    ((AuxBusFields *) bus)->unk18 = auxType;
    ((AuxBusFields *) bus)->unk1C = fxId;
}


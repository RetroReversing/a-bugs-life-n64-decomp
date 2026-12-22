#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to _filterBuffer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048250 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();

/* Writes the RSP command words that filter one buffer of audio (dmemAddr, byteCount) and returns the pointer past them. */ void *_filterBuffer(void *fx, s32 dmemAddr, s32 byteCount, void *cmdList)
{
    s32 *cmd;
    u16 dmemAddr16;
    s32 cmdWord1;
    void *nextCmd;

    dmemAddr16 = dmemAddr;
    cmd = cmdList;
    cmd[0] = dmemAddr16 | 0x08000000;
    cmdWord1 = (dmemAddr16 << 0x10) | ((byteCount << 1) & 0xFFFF);
    cmd[1] = cmdWord1;
    cmd[2] = 0x0B000020;
    cmd[3] = osVirtualToPhysical((char *) fx + 8, cmdWord1, (byteCount << 1) & 0xFFFF);
    nextCmd = cmd + 6;
    cmd[4] = (((*((u8 *) fx + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) fx + 2));
    cmd[5] = osVirtualToPhysical(*((s32 *) ((char *) fx + 0x28)));
    *((s32 *) ((char *) fx + 0x2C)) = 0;
    return nextCmd;
}


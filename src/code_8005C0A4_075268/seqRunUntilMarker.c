#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80095970 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqRunUntilMarker in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Chan {
    u8 pad0[4];
    u8 *pdata;
    u8 pad8[4];
    s32 time;
    u8 pad10[0x34 - 0x10];
    s32 x34;
    s32 x38;
    s32 x3C;
    s32 x40;
    s32 handle;
    u8 pad48[0x74 - 0x48];
    s32 id;
    u8 pad78[0x9A - 0x78];
    u16 x9A;
    u8 pad9C[0xAA - 0x9C];
    u16 xAA;
    u16 xAC;
    u8 padAE[0xB7 - 0xAE];
    u8 xB7;
    u8 padB8[0xBB - 0xB8];
    u8 xBB;
    u8 padBC[0xD2 - 0xBC];
    u8 xD2;
    u8 xD3;
    u8 padD4[0x13C - 0xD4];
} Chan;

extern u8 *(*D_8008D720[])(Chan *, u8 *);
void queueSeqStartEvent(s32);
void seqRunTrackTicks(Chan *);
void advanceVoiceSequence(Chan *);
s32 seqStartChannels(void);
extern s32 musChannelCount;
extern Chan *musChannels;

/* Runs the bytecode of every channel with this id and the current handle until the stop marker opcode (0xAB, arg marker) or the end of data, then releases the handle. */
/* Runs every sequence channel with this id and the current handle until the stop-marker opcode (0xAB with stopMarker) or end of data, then releases the handle. */ s32 seqRunUntilMarker(s32 seqId, s32 stopMarker)
{
    s32 handle;
    Chan *chan;
    s32 i;
    u8 *dataPtr;
    u8 cmd;
    u8 gateByte;
    u8 durByte;
    u8 *nextPtr;
    s32 durLen;
    u8 *afterLen;

    handle = seqStartChannels();
    chan = musChannels;
    for (i = 0; i < musChannelCount; i++, chan++) {
        if (chan->handle != handle || chan->id != seqId || chan->pdata == NULL) {
            continue;
        }
    next:
            dataPtr = chan->pdata;
            cmd = *dataPtr;
            if (cmd >= 0x80) {
                if (cmd == 0xAB && dataPtr[1] == stopMarker) {
                    goto done;
                }
                chan->pdata = D_8008D720[cmd & 0x7F](chan, dataPtr + 1);
            } else {
                chan->pdata = dataPtr + 1;
                if (chan->xD2 != 0) {
                    chan->pdata = dataPtr + 2;
                    gateByte = dataPtr[1];
                    chan->xBB = gateByte;
                    if (gateByte >= 0x80) {
                        chan->xBB = gateByte & 0x7F;
                        chan->xD2 = 0;
                        chan->xD3 = chan->xBB;
                    }
                } else {
                    chan->xBB = chan->xD3;
                }
                if (chan->xAC == 0 || chan->xB7 != 0) {
                    nextPtr = chan->pdata;
                    chan->xB7 = 0;
                    chan->pdata = nextPtr + 1;
                    durByte = nextPtr[0];
                    if (durByte < 0x80) {
                        chan->x9A = durByte;
                    } else {
                        chan->pdata = nextPtr + 2;
                        chan->x9A = nextPtr[1] + ((durByte & 0x7F) << 8);
                    }
                } else {
                    chan->x9A = chan->xAC;
                }
                chan->time += chan->x9A << 8;
            }
        if (chan->pdata != NULL) {
            goto next;
        }
    done:
        chan->x3C = chan->time;
        if (chan->pdata != NULL) {
            nextPtr = chan->pdata;
            durLen = nextPtr[2];
            afterLen = nextPtr + 3;
            if (durLen >= 0x80) {
                durLen &= 0x7F;
                durLen <<= 8;
                durLen |= nextPtr[3];
                afterLen = nextPtr + 4;
            }
            chan->xAA = 0;
            chan->x9A = durLen;
            chan->pdata = afterLen;
            chan->time -= durLen << 8;
        }
        chan->x40 = chan->time;
        if (chan->x38 != 0) {
            seqRunTrackTicks(chan);
        }
        if (chan->x34 != 0) {
            advanceVoiceSequence(chan);
        }
    }
    queueSeqStartEvent(handle);
    return handle;
}

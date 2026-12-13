#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Partial candidate from function #910533067135 in project #212; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 *effectRandPtr;

/* Returns a random offset from the effect random stream, shaped by mode (1..6), consuming one byte per call and scaling the result by 8 (16 for mode 6). */ s32 func_8002CB8C(s32 mode, s32 mask) {
    s32 jitter;
    u8 *randByte;
    u8 *randByte2;
    u8 *randByte3;
    u8 *randByte4;
    u8 *randByte5;
    u8 *randByte6;

    jitter = mask;
    switch (mode) {
    case 1:
        randByte = effectRandPtr;
        effectRandPtr = randByte + 1;
        jitter = ((*randByte & jitter) - (jitter >> 1)) * 8;
        break;
    case 2:
        randByte2 = effectRandPtr;
        effectRandPtr = randByte2 + 1;
        jitter = (*randByte2 & jitter) * 8;
        break;
    case 3:
        randByte3 = effectRandPtr;
        effectRandPtr = randByte3 + 1;
        jitter = (-(*randByte3 & jitter)) * 8;
        break;
    case 4:
        randByte4 = effectRandPtr;
        effectRandPtr = randByte4 + 1;
        jitter = ((*randByte4 & jitter) + ((s32) (jitter & 0xFF00) >> 4)) * 8;
        break;
    case 5:
        randByte5 = effectRandPtr;
        effectRandPtr = randByte5 + 1;
        jitter = ((*randByte5 & jitter) - ((s32) (jitter & 0xFF00) >> 4)) * 8;
        break;
    case 6:
        randByte6 = effectRandPtr;
        effectRandPtr = randByte6 + 1;
        jitter = ((*randByte6 & jitter) - (jitter >> 1)) * 0x10;
        break;
    }
    return jitter;
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80099D68 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in audioThreadLoop in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1; } Acmd;
typedef struct {
    Acmd *list;
    s32 size;
    void *a;
    void *b;
} AudMsg;
typedef struct {
    void (*init)(void);
    void (*wait)(void);
    void (*rdbSend)(AudMsg *);
} AudFuncs;
typedef struct {
    s32 addr;
    s32 len;
} AudBuf;
void audioDmaStart(s32, s32);
Acmd *alAudioFrame(Acmd *, s32 *, s32, s32);
void dmaCacheSweep(void);
s32 calcAudioFillBytes(u32);
u32 getAudioDmaRemaining(void);
s32 readAiStatus(void);
s32 osVirtualToPhysical(s32);
extern u8 D_8006A960[];
extern u8 D_8008B400[];
extern AudFuncs *voiceFadeCurve;
extern AudBuf *D_8008DAC0;
extern AudBuf *audioBufferPools;
extern Acmd *D_80091B78;

/* Audio thread main loop: waits for each retrace, builds one audio frame of ALIST commands into a rotating buffer, DMAs the previous buffer and sends the new command list to the RSP. */
/* Audio thread main loop: waits for each retrace, builds one audio frame of ALIST commands into a rotating buffer, DMAs the previous buffer and sends the new command list to the RSP. */ void audioThreadLoop(void) {
    AudMsg audMsg;
    s32 cmdBytes;
    u32 bufIndex;
    s32 waitStatus;
    u32 frameBytes;
    AudBuf *frameBuf;
    Acmd *cmdListEnd;

    audMsg.list = D_80091B78;
    audMsg.a = D_8006A960;
    audMsg.b = D_8008B400;
    bufIndex = 0;
    voiceFadeCurve->init();
    for (;;) {
        do {
            voiceFadeCurve->wait();
            waitStatus = readAiStatus();
            frameBytes = getAudioDmaRemaining() >> 2;
        } while (waitStatus & 0x80000000);
        dmaCacheSweep();
        if (D_8008DAC0 != NULL && cmdBytes != 0) {
            audioDmaStart(D_8008DAC0->addr, D_8008DAC0->len << 2);
        }
        frameBuf = &audioBufferPools[bufIndex];
        frameBuf->len = calcAudioFillBytes(frameBytes);
        cmdListEnd = alAudioFrame(D_80091B78, &cmdBytes, osVirtualToPhysical(frameBuf->addr), frameBuf->len);
        if (cmdBytes != 0) {
            audMsg.size = (cmdListEnd - D_80091B78) * sizeof(Acmd);
            voiceFadeCurve->rdbSend(&audMsg);
            D_8008DAC0 = frameBuf;
        }
        bufIndex = (bufIndex + 1) % 3;
    }
}

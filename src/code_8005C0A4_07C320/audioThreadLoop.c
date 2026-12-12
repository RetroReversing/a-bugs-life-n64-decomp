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
void func_80081600(s32, s32);
Acmd *alAudioFrame(Acmd *, s32 *, s32, s32);
void dmaCacheSweep(void);
s32 func_80081894(u32);
u32 func_800815E0(void);
s32 func_800816C0(void);
s32 osVirtualToPhysical(s32);
extern u8 D_8006A960[];
extern u8 D_8008B400[];
extern AudFuncs *D_8008DB0C;
extern AudBuf *D_8008DAC0;
extern AudBuf *D_80091B74;
extern Acmd *D_80091B78;

/* Audio thread main loop: waits for each retrace, builds one audio frame of ALIST commands into a rotating buffer, DMAs the previous buffer and sends the new command list to the RSP. */
void audioThreadLoop(void) {
    AudMsg audMsg;
    s32 cmdBytes;
    u32 bufIndex;
    s32 audStatus;
    u32 frameLen;
    AudBuf *frameBuf;
    Acmd *cmdEnd;

    audMsg.list = D_80091B78;
    audMsg.a = D_8006A960;
    audMsg.b = D_8008B400;
    bufIndex = 0;
    D_8008DB0C->init();
    for (;;) {
        do {
            D_8008DB0C->wait();
            audStatus = func_800816C0();
            frameLen = func_800815E0() >> 2;
        } while (audStatus & 0x80000000);
        dmaCacheSweep();
        if (D_8008DAC0 != NULL && cmdBytes != 0) {
            func_80081600(D_8008DAC0->addr, D_8008DAC0->len << 2);
        }
        frameBuf = &D_80091B74[bufIndex];
        frameBuf->len = func_80081894(frameLen);
        cmdEnd = alAudioFrame(D_80091B78, &cmdBytes, osVirtualToPhysical(frameBuf->addr), frameBuf->len);
        if (cmdBytes != 0) {
            audMsg.size = (cmdEnd - D_80091B78) * sizeof(Acmd);
            D_8008DB0C->rdbSend(&audMsg);
            D_8008DAC0 = frameBuf;
        }
        bufIndex = (bufIndex + 1) % 3;
    }
}

#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_800913E0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initAudioDriver in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Cfg908D0 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 pad10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
} Cfg908D0;
typedef struct A908D0 {
    s32 a;
    s32 b;
    s32 c;
} A908D0;
typedef struct B908D0 {
    s32 a;
    s32 b;
    s32 c;
    s8 d;
    s32 e;
    s32 f;
} B908D0;
typedef struct C908D0 {
    s32 p;
    s32 q;
} C908D0;

s32 initSynthDriverOnce(void *, A908D0 *);
s32 initDmaPool(s32, s32);
s32 computeAudioBufferSizes(s32, s32, s32, s32);
s32 audioHeapAlloc(s32);
s32 getAudioHeap(void);
s32 osAiSetFrequency(s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void audioThreadLoop(void *);
extern char audioThread[];
extern s32 audioThreadStack;
extern C908D0 *audioBufferPools;
extern s32 D_80091B78;
extern char gMusSynth[];

/* Sets up the audio driver from its config: allocates the synth memory pools and sample buffers, sets the AI frequency, then creates and starts the audio thread. */ /* Sets up the audio driver from its config: allocates the synth memory pools and sample buffers, sets the AI frequency, then creates and starts the audio thread. */ /* Sets up the audio driver from its config: allocates the synth memory pools and sample buffers, sets the AI frequency, then creates and starts the audio thread. */ void initAudioDriver(Cfg908D0 *cfg, s32 arg1, s8 arg2) {
    A908D0 a;
    B908D0 b;
    s32 bufLen;
    u32 poolIndex;

    a.a = a.b = cfg->f4;
    a.c = cfg->f28;
    b.a = initDmaPool(cfg->f38, cfg->f3C);
    b.d = arg2;
    b.c = osAiSetFrequency(cfg->f2C);
    b.b = getAudioHeap();
    initSynthDriverOnce(gMusSynth, &a);
    bufLen = computeAudioBufferSizes(cfg->f34, b.c, arg1, 30);
    D_80091B78 = audioHeapAlloc(cfg->f30 * 8);
    audioBufferPools = (C908D0 *)audioHeapAlloc(0x18);
    for (poolIndex = 0; poolIndex < 3; poolIndex++) {
        audioBufferPools[poolIndex].p = audioHeapAlloc(bufLen * 4);
    }
    audioThreadStack = audioHeapAlloc(0x2000);
    osCreateThread(audioThread, 3, audioThreadLoop, 0, (void *)(audioThreadStack + 0x2000), cfg->fC);
    osStartThread(audioThread);
}


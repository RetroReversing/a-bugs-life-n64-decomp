#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8008D8CC in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in musDriverInit in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Chan {
    char pad0[0xC9];
    u8 xC9;
    char padCA[0x13C - 0xCA];
} Chan;

typedef struct Voice {
    char pad[0x1C];
} Voice;

typedef struct VoiceCfg {
    s16 priority;
    s16 fxBus;
    u8 unityPitch;
} VoiceCfg;

typedef struct Player {
    struct Player *next;
    void *clientData;
    void *handler;
} Player;

typedef struct Config {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    s32 x1C;
    s32 x20;
    s32 x24;
    char pad28[0x40 - 0x28];
    s32 x40;
} Config;

void func_8007A268(s32, s32);
void alSynAddPlayer(void *, Player *);
void alSynAllocVoice(void *, Voice *, VoiceCfg *);
void initSoundBankOnce(s32, s32);
void func_8007AD60(s32);
void initEventQueue(s32);
void resetSeqChannel(Chan *);
void func_800818E0(s32);
void initAudioDriver(Config *, s32, s32);
void func_80081AA0(s32, s32);
void *audioHeapAlloc(s32);
void func_80081B24(void);
s32 func_8007B158(void *);

extern s32 D_80000300;
extern Player D_80091900;
extern Player *D_80091904;
extern void *D_80091908;
extern s32 D_80091914;
extern Voice *D_80091918;
extern Chan *D_8009191C;
extern Chan *D_80091920;
extern s32 D_80091924;
extern s32 D_80091928;
extern s32 D_80091934;
extern s32 D_80091938;
extern s32 D_8009193C;
extern s32 D_80091940;
extern s32 D_80091948;
extern s32 D_8009194C;
extern s32 D_80091950;
extern s32 D_80091954;
extern s32 D_801D8780;
extern s32 D_801EA584;
extern char D_801DDD08[];

/* Sets up the music driver from its config: the synth player, voice and channel pools, frame timing (60 Hz on NTSC, 50 Hz otherwise) and the master volume. */ void musDriverInit(Config *config) {
    VoiceCfg voiceCfg;
    s32 i;

    D_801EA584 = config->x40;
    D_801D8780 = config->x0;
    D_80091914 = config->x4 + 4;
    if (D_80000300 != 0) {
        D_80091924 = 60;
    } else {
        D_80091924 = 50;
    }
    D_80091928 = 1000000 / D_80091924;
    func_80081AA0(config->x10, config->x14);
    func_800818E0(config->x8);
    D_80091918 = audioHeapAlloc((D_80091914 - 4) * sizeof(Voice));
    D_8009191C = audioHeapAlloc(D_80091914 * sizeof(Chan));
    D_80091920 = D_8009191C + 4;
    initEventQueue(config->x24);
    D_8009193C = 0;
    D_80091940 = 0;
    if (config->x18 != 0 && config->x1C != 0) {
        initSoundBankOnce(config->x18, config->x1C);
    }
    D_80091950 = 0;
    D_8009194C = 0;
    if (config->x20 != 0) {
        func_8007AD60(config->x20);
    }
    D_80091954 = 0;
    D_80091948 = 2;
    initAudioDriver(config, D_80091924, 2);
    func_8007A268(3, 0x7FFF);
    D_80091934 = 1;
    D_80091938 = 0x12345678;
    D_80091900.next = 0;
    D_80091908 = func_8007B158;
    D_80091904 = &D_80091900;
    alSynAddPlayer(D_801DDD08, &D_80091900);
    for (i = 0; i < D_80091914; i++) {
        D_8009191C[i].xC9 = 0;
        resetSeqChannel(&D_8009191C[i]);
        voiceCfg.unityPitch = 0;
        voiceCfg.priority = config->xC;
        voiceCfg.fxBus = 0;
        if (i >= 4) {
            alSynAllocVoice(D_801DDD08, &D_80091918[i - 4], &voiceCfg);
        }
    }
    func_80081B24();
}


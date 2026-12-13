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

void setMasterVolume(s32, s32);
void alSynAddPlayer(void *, Player *);
void alSynAllocVoice(void *, Voice *, VoiceCfg *);
void initSoundBankOnce(s32, s32);
void relocateVoiceBank(s32);
void initEventQueue(s32);
void resetSeqChannel(Chan *);
void setMusicScheduler(s32);
void initAudioDriver(Config *, s32, s32);
void initAudioHeap(s32, s32);
void *audioHeapAlloc(s32);
void audioHeapFreeBytes(void);
s32 musFrameTick(void *);

extern s32 osTvType;
extern Player musPlayer;
extern Player *musPlayerList;
extern void *D_80091908;
extern s32 musChannelCount;
extern Voice *musVoicePool;
extern Chan *musChannels;
extern Chan *dynVoices;
extern s32 musFrameRate;
extern s32 musFrameUsec;
extern s32 nextSeqId;
extern s32 noiseState;
extern s32 gVoiceBankTag;
extern s32 soundBankHandle;
extern s32 lastAudioEventValue;
extern s32 currentVoiceBank;
extern s32 pendingVoiceBank;
extern s32 actorCommandCallback;
extern s32 D_801D8780;
extern s32 D_801EA584;
extern char gMusSynth[];

/* Sets up the music driver from its config: the synth playerPosX, voice and channel pools, frame timing (60 Hz on NTSC, 50 Hz otherwise) and the master volume. */ /* Sets up the music driver from its config: the synth playerPosX, voice and channel pools, frame timing (60 Hz on NTSC, 50 Hz otherwise) and the master volume. */ void musDriverInit(Config *config) {
    VoiceCfg voiceCfg;
    s32 i;

    D_801EA584 = config->x40;
    D_801D8780 = config->x0;
    musChannelCount = config->x4 + 4;
    if (osTvType != 0) {
        musFrameRate = 60;
    } else {
        musFrameRate = 50;
    }
    musFrameUsec = 1000000 / musFrameRate;
    initAudioHeap(config->x10, config->x14);
    setMusicScheduler(config->x8);
    musVoicePool = audioHeapAlloc((musChannelCount - 4) * sizeof(Voice));
    musChannels = audioHeapAlloc(musChannelCount * sizeof(Chan));
    dynVoices = musChannels + 4;
    initEventQueue(config->x24);
    gVoiceBankTag = 0;
    soundBankHandle = 0;
    if (config->x18 != 0 && config->x1C != 0) {
        initSoundBankOnce(config->x18, config->x1C);
    }
    pendingVoiceBank = 0;
    currentVoiceBank = 0;
    if (config->x20 != 0) {
        relocateVoiceBank(config->x20);
    }
    actorCommandCallback = 0;
    lastAudioEventValue = 2;
    initAudioDriver(config, musFrameRate, 2);
    setMasterVolume(3, 0x7FFF);
    nextSeqId = 1;
    noiseState = 0x12345678;
    musPlayer.next = 0;
    D_80091908 = musFrameTick;
    musPlayerList = &musPlayer;
    alSynAddPlayer(gMusSynth, &musPlayer);
    for (i = 0; i < musChannelCount; i++) {
        musChannels[i].xC9 = 0;
        resetSeqChannel(&musChannels[i]);
        voiceCfg.unityPitch = 0;
        voiceCfg.priority = config->xC;
        voiceCfg.fxBus = 0;
        if (i >= 4) {
            alSynAllocVoice(gMusSynth, &musVoicePool[i - 4], &voiceCfg);
        }
    }
    audioHeapFreeBytes();
}


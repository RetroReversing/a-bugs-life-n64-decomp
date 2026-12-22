#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern int alSynSetPitch(void *, int, float);
extern float exp2Approx(float);
extern double D_80083978;
extern double D_80083980;
extern float D_80083988;
extern int musVoicePool;
extern char gMusSynth[];

typedef struct {
    char pad0[0x24];
    float f24;
    float f28;
    float f2C;
    char pad30[0x1C];
    float f4C;
    float f50;
    char pad54[0x56];
    unsigned short sA;
    char pad_AC[0xC];
    unsigned char cnt;
    char pad_B9[2];
    unsigned char flag;
} S;

/* Glides a music voice's pitch toward its target, applies the pitch delta, and sets the synth pitch for the voice slot. */
void updateMusicVoicePitch(S *voice, int voiceIdx, float pitchDelta) {
    float pitch;
    float glide;
    unsigned char count;
    int n;
    unsigned int glideLen;
    count = voice->cnt;
    pitch = voice->f2C;
    n = 0xFF;
    n &= count;
    if (n != 0) {
        glideLen = voice->sA;
        if (count >= glideLen) {
            glide = voice->f4C;
            pitch = glide + ((pitch - glide) / (float)n) * (float)(int)glideLen;
        }
        voice->f50 = pitch;
    }
    pitch = pitch + (pitchDelta + voice->f24);
    if (pitch != voice->f28) {
        voice->f28 = pitch;
        pitch = exp2Approx((float)((double)pitch * D_80083978));
        if (D_80083980 < (double)pitch) {
            pitch = D_80083988;
            voice->flag = 0;
        }
        alSynSetPitch(gMusSynth, musVoicePool + voiceIdx * 0x1C, pitch);
    }
}


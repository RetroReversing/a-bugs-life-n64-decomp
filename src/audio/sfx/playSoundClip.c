#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 attenuationToGain(s32);                             /* extern */
s32 playVoiceClip(s32, s32, s32, s32, s32);         /* extern */
s32 countVoiceChannels(s32);                             /* extern */
s32 setVoiceGroupVolume(s32, f32);                    /* extern */
s32 setPendingVoiceBank(s32);                         /* extern */
extern s32 soundClipIds;
extern s32 voiceHandles;
extern s32 voiceLock;

/* Plays a sound clip on a free voice slot, using the clip's volume offset, the left/right levels for volume and pan, and returns the slot index or -1. */ s32 playSoundClip(s32 clipIndex, s32 leftVol, s32 rightVol, s32 useDynVoice, f32 unused_parameter, s32 volumeLevel) {
    int rightIsLouder;
    s32 useDynFlag;
    f32 gain;
    s32 *handlePtr;
    s32 handle;
    s32 voiceHandle;
    s32 voiceVolume;
    s32 pan;
    s32 slotIdx;
    s32 probeIdx;
    s32 freeSlot;
    s32 soundId;
    s32 slotBase;
    s32 clipGainOffset;

    useDynFlag = useDynVoice;
    if (clipIndex < 0) {
        gain = 0.0f;
        soundId = ~clipIndex;
        goto block_4;
    }
    if (clipIndex >= 0x20) {
        return -1;
    }
    soundId = *(s32 *)((u8 *)&soundClipIds + (clipIndex * 4));
    clipGainOffset = (((clipIndex - 1) & 0xF) << 7) + 0x100;
    gain = attenuationToGain(volumeLevel - clipGainOffset);
block_4:
    if (soundId != -1) {
        setPendingVoiceBank(voiceLock);
        if (soundId < 0x1B) {
            freeSlot = -1;
            probeIdx = 0;
            slotBase = soundId * 8;
            do {
                slotIdx = slotBase + probeIdx;
                handlePtr = (slotIdx + (slotIdx * 3)) + (u8 *)&voiceHandles;
                handle = *handlePtr;
                if (handle != 0) {
                    if (countVoiceChannels(handle) == 0) {
                        *handlePtr = 0;
                        freeSlot = slotIdx;
                    }
                } else {
                    freeSlot = slotIdx;
                }
                probeIdx += 1;
            } while ((probeIdx < 8) & (~freeSlot == 0));
        } else {
            freeSlot = soundId + 0xE7;
        }
        voiceVolume = leftVol;
        if (freeSlot == -1) {
            { return -1; }
        }
        do { rightIsLouder = voiceVolume < rightVol; } while (0);
        if (rightIsLouder) {
            voiceVolume = rightVol;
        }
        pan = ((s32) (rightVol - leftVol) / 2) + 0x80; if (pan < 0) { pan = 0; }
        if (pan >= 0x100) {
            pan = 0xFF;
        }
        voiceHandle = playVoiceClip(soundId, voiceVolume, pan, useDynFlag, -1);
        *(s32 *)((u8 *)&voiceHandles + (freeSlot * 4)) = voiceHandle;
        setVoiceGroupVolume(voiceHandle, gain);
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return freeSlot;
    }
    return freeSlot;
}


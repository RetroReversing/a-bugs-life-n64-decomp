#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct Voice {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 active;
    /* 0x008 */ u8 pad8[0x40];
    /* 0x048 */ s32 prio;
    /* 0x04C */ u8 pad4C[0x28];
    /* 0x074 */ void *owner;
    /* 0x078 */ s32 busy;
    /* 0x07C */ s32 pad7C;
    /* 0x080 */ s32 id;
    /* 0x084 */ u8 pad84[0xB8];
} Voice;
typedef struct {
    u8 pad0[0xC];
    s32 *ids;
} Owner;
extern s32 musChannelCount;
extern Voice *musChannels;
extern Voice *dynVoices;

/* Chooses a synth voice for a sequence channel. Voices 0-3 are reserved for
 * fixed channels (negative slot requests use them). Otherwise it prefers an inactive
 * voice, then steals the busy voice with the lowest priority, then a voice not owned
 * by this owner, then one this owner already used for the slot. Falls back to a
 * slot spread across the dynamic voices. */
s32 allocSeqVoice(Owner *owner, s32 slot) {
    Voice *voice;
    s32 idx;
    s32 bestIdx;
    s32 lowestPrio;

    if (slot < 0) {
        for (idx = 0, voice = musChannels; idx < 4; idx++, voice++) {
            if (voice->active == 0) {
                return idx;
            }
        }
    }
    for (idx = 4, voice = dynVoices; idx < musChannelCount; idx++, voice++) {
        if (voice->active == 0) {
            return idx;
        }
    }
    idx = 4;
    voice = dynVoices;
    lowestPrio = 0x7FFFFFFF;
    bestIdx = 3;
    for (; idx < musChannelCount; idx++, voice++) {
        if (voice->busy != 0 && voice->prio <= lowestPrio) {
            lowestPrio = voice->prio;
            bestIdx = idx;
        }
    }
    if (bestIdx >= 4) {
        return bestIdx;
    }
    for (idx = 4, voice = dynVoices; idx < musChannelCount; idx++) {
        if (voice->busy == 0 && voice->owner != owner) {
            return idx;
        }
    }
    for (idx = 4, voice = dynVoices; idx < musChannelCount; idx++, voice++) {
        if (voice->owner == owner && owner->ids[slot] == voice->id) {
            return idx;
        }
    }
    return slot % (musChannelCount - 4) + 4;
}

#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008DEB8 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in playVoiceClip in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct Entry {
    u8 pad00[0x78];
    u8 *owner;      /* 0x78 */
    u8 pad7C[0x2A];
    u16 slot;       /* 0xA6 */
    u8 padA8[0x94];
} Entry;

extern s32 musChannelCount;
extern Entry *dynVoices;
extern s32 gVoiceBankTag;
extern u8 *currentVoiceBank;
extern u8 *pendingVoiceBank;
s32 startVoiceSeq(Entry *e, u8 *obj, s32 a, s32 b, s32 c, s32 d);
s32 playDynVoice(u8 *obj, s32 a, s32 b, s32 c, s32 d);

/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */
/* Plays a voice clip from the pending or current voice bank, reusing a matching dynamic voice slot when useDynVoice is set and one exists. Consumes pendingVoiceBank if set and resets gVoiceBankTag. */ /* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when useDynVoice is set and one exists. Clears the pending bank and gVoiceBankTag when done. */ s32 playVoiceClip(s32 slot, s32 p1, s32 p2, s32 useDynVoice, s32 param) {
    u8 *bank;
    Entry *dynVoice;
    s32 idx;
    s32 result;

    if (pendingVoiceBank != NULL) {
        bank = pendingVoiceBank;
        pendingVoiceBank = NULL;
    } else {
        bank = currentVoiceBank;
        if (bank == NULL) {
            gVoiceBankTag = 0;
            return 0;
        }
    }
    if (gVoiceBankTag == 0) {
        gVoiceBankTag = *(s32 *)(bank + 0x10);
    }
    if (useDynVoice != 0) {
        dynVoice = dynVoices;
        for (idx = 4; idx < musChannelCount; idx++, dynVoice++) {
            if (dynVoice->slot == slot && dynVoice->owner == bank) {
                if (param == -1) {
                    param = *(s32 *)(bank + (slot << 3) + 0x1C);
                }
                result = startVoiceSeq(dynVoice, bank, slot, p1, p2, param);
                gVoiceBankTag = 0;
                return result;
            }
        }
    }
    result = playDynVoice(bank, slot, p1, p2, param);
    gVoiceBankTag = 0;
    return result;
}


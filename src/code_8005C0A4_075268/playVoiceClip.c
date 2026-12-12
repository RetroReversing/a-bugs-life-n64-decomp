#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

extern s32 D_80091914;
extern Entry *D_80091920;
extern s32 D_8009193C;
extern u8 *D_8009194C;
extern u8 *D_80091950;
s32 startVoiceSeq(Entry *e, u8 *obj, s32 a, s32 b, s32 c, s32 d);
s32 playDynVoice(u8 *obj, s32 a, s32 b, s32 c, s32 d);

/* Plays a voice clip from the pending or current voice bank; reuses a matching dynamic voice slot when one exists. */
s32 playVoiceClip(s32 slot, s32 p1, s32 p2, s32 useDyn, s32 param) {
    u8 *bank;
    Entry *dynVoice;
    s32 idx;
    s32 result;

    if (D_80091950 != NULL) {
        bank = D_80091950;
        D_80091950 = NULL;
    } else {
        bank = D_8009194C;
        if (bank == NULL) {
            D_8009193C = 0;
            return 0;
        }
    }
    if (D_8009193C == 0) {
        D_8009193C = *(s32 *)(bank + 0x10);
    }
    if (useDyn != 0) {
        dynVoice = D_80091920;
        for (idx = 4; idx < D_80091914; idx++, dynVoice++) {
            if (dynVoice->slot == slot && dynVoice->owner == bank) {
                if (param == -1) {
                    param = *(s32 *)(bank + (slot << 3) + 0x1C);
                }
                result = startVoiceSeq(dynVoice, bank, slot, p1, p2, param);
                D_8009193C = 0;
                return result;
            }
        }
    }
    result = playDynVoice(bank, slot, p1, p2, param);
    D_8009193C = 0;
    return result;
}


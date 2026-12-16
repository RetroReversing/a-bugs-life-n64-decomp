#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8008E758 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in findVoiceChannelValue in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[8]; s32 val; } Inner;
typedef struct {
    u8 pad0[0x44];
    s32 id;             /* 0x44 */
    u8 pad48[0x74 - 0x48];
    Inner *a;           /* 0x74 */
    Inner *b;           /* 0x78 */
    u8 pad7C[0x13C - 0x7C];
} Ent;
extern s32 musChannelCount;
extern Ent *musChannels;

/* Returns the value of the voice channel with the given id (primary source, or fallback if primary is NULL), or 0 if none matches. */ /* Returns the value of the voice channel with the given id (primary source, or fallback if primary is NULL), or 0 if none matches. */ s32 findVoiceChannelValue(s32 id) {
    s32 i;
    Ent *voice;
    Inner *q;

    if (id != 0) {
        voice = musChannels;
        for (i = 0; i < musChannelCount; i++, voice++) {
            if (voice->id == id) {
                if (voice->a == NULL) {
                    return voice->b->val;
                }
                return voice->a->val;
            }
        }
    }
    return 0;
}


#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 musChannelCount;
extern void *musChannels;

typedef struct {
    s32 m0;
    char pad4[0x40];
    s32 m44;
} Rec_func_8007CB90_var_v1;

/* For each music channel whose id matches channelId, clears the bits outside clearMask in its flags word and ORs in setBits. */ void setMusChannelFlags(s32 channelId, s32 clearMask, s32 setBits) {
    u8 __repair_frame[8];
    s32 i;
    void *channel;

    channel = musChannels;
    i = 0;
    if (musChannelCount > 0) {
        do {
            i += 1;
            if ((((Rec_func_8007CB90_var_v1 *) channel)->m44) == channelId) {
                (((Rec_func_8007CB90_var_v1 *) channel)->m0) = (s32) (((((Rec_func_8007CB90_var_v1 *) channel)->m0) & clearMask) | setBits);
            }
            channel += 0x13C;
        } while (i < musChannelCount);
    }
}


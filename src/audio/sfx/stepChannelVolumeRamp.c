#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Steps a channel's volume ramp (up or down, per the flag at +0xDA) and advances its time counter at +0x94 until it reaches the target at +0x0C. */
void stepChannelVolumeRamp(void *chan)
{
    u32 sum;
    u32 low6;
    u32 c1;
    u32 c2;
    u8 step;

    step = *((u8 *) (((s8 *) chan) + 0xD4));
    do
    {
        sum = *((u8 *) (((s8 *) chan) + 0xD9)) + step;
        *((s32 *) (((s8 *) chan) + 0x94)) = *((s32 *) (((s8 *) chan) + 0x94)) + 0x100;
        if (sum < 0x40)
        {
            *((u8 *) (((s8 *) chan) + 0xD9)) = sum;
        }
        else
        {
            low6 = sum & 0x3F;
            sum = sum >> 6;
            *((u8 *) (((s8 *) chan) + 0xD9)) = low6;
            if (*((u8 *) (((s8 *) chan) + 0xDA)) == 0)
            {
                u32 v = *((u8 *) (((s8 *) chan) + 0xBD)) + sum;
                *((u8 *) (((s8 *) chan) + 0xBD)) = v;
                v = v & 0xFF;
                if (v >= 0x80)
                {
                    *((u8 *) (((s8 *) chan) + 0xBD)) = 0x7F;
                    *((u8 *) (((s8 *) chan) + 0xDA)) = 1;
                }
            }
            else
            {
                u32 v = *((u8 *) (((s8 *) chan) + 0xBD)) - sum;
                *((u8 *) (((s8 *) chan) + 0xBD)) = v;
                v = v & 0xFF;
                c1 = v >= 0x80;
                c2 = v == 0;
                if (c1 | c2)
                {
                    *((u8 *) (((s8 *) chan) + 0xBD)) = 0;
                    *((u8 *) (((s8 *) chan) + 0xDA)) = 0;
                }
            }
        }
    }
    while (*((s32 *) (((s8 *) chan) + 0x94)) - *((s32 *) (((s8 *) chan) + 0xC)) < 0);
}

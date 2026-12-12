#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_800181F0();
s32 setVoiceChannelsForOwner(s32, s32);
extern s32 D_800927C8;
extern s16 D_801E0430;
extern s32 D_801E043C;

void func_800304E0(void) {
    s16 *__base_D_801E0430;
    s16 *var_s0;
    s16 *var_s1;
    s16 *var_s3;
    s16 temp_v0;
    s32 var_s2;
    s32 neg_1;
    s32 *__base_D_800927C8;

    neg_1 = -1;
    __base_D_800927C8 = &D_800927C8;

    func_800181F0();
    do {
    __base_D_801E0430 = &D_801E0430;
    var_s0 = __base_D_801E0430;
    var_s1 = __base_D_801E0430 + 0x1;
    var_s3 = __base_D_801E0430;
    var_s2 = 0;
    } while (0);
    do {
        if (*var_s0 != neg_1) {
            temp_v0 = *var_s1;
            if (temp_v0 != neg_1) {
                (*(s16 *)((s8 *)var_s3 + 2)) = (s16) (temp_v0 - 1);
                if (*var_s1 <= 0) {
                    setVoiceChannelsForOwner(*(s32 *)((*var_s0 * 4) + (u8 *)__base_D_800927C8), 1);
                    *(s32 *)((*var_s0 * 4) + (u8 *)__base_D_800927C8) = neg_1;
                    *var_s0 = neg_1;
                    *(s32 *)((u8 *)&D_801E043C + var_s2) = 0;
                }
            }
        }
        var_s0 += 8;
        var_s1 += 8;
        var_s3 += 8;
        var_s2 += 0x10;
    } while ((s32) var_s0 < (s32) (__base_D_801E0430 + 0x100));
}


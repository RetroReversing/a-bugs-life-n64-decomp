#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8002FD54();
extern s16 D_8009BB68;
extern char D_8009C000[];

void func_80019424(void) {
    char *__base_D_8009C000;
    char *var_s3;
    char *var_a0;
    s16 temp_a0;
    s16 temp_v0;
    s32 var_s4;
    char *var_s2;
    void **var_s1;
    void *temp_s0;
    s32 var_s5;

    var_s4 = 0;
    var_s5 = -1;
    __base_D_8009C000 = D_8009C000;
    var_s1 = __base_D_8009C000 + 0xC;
    var_s2 = __base_D_8009C000 + 0x10;
    var_s3 = __base_D_8009C000;
    do {
        if (*var_s1 != NULL) {
            *(s16 *)(var_s3 + 0x10) = (s16) (*(u16 *)var_s2 - 1);
            if ((s16) *(u16 *)var_s2 < 0) {
                temp_s0 = *var_s1;
                temp_a0 = *(s16 *)((s8 *)temp_s0 + 0);
                if (temp_a0 != var_s5) {
                    func_8002FD54(temp_a0 - 1, *(s16 *)((s8 *)temp_s0 + 2), *(s16 *)((s8 *)temp_s0 + 4), var_s3);
                    *(u16 *)var_s2 = *(s16 *)((s8 *)temp_s0 + 6) * 2;
                    *var_s1 += 8;
                } else {
                    *var_s1 = NULL;
                }
            }
        }
        var_s1 += 5;
        var_s2 += 0x14;
        var_s4 += 1;
        var_s3 += 0x14;
    } while (var_s4 < 8);
    var_s4 = 0;
    var_a0 = &D_8009BB68;
    do {
        temp_v0 = *(s16 *)var_a0;
        if (temp_v0 > 0) {
            *(s16 *)var_a0 = temp_v0 - 1;
        }
        var_s4 += 1;
        var_a0 += 2;
    } while (var_s4 < 0x14);
}


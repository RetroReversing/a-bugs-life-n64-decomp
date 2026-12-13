#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __scSchedule in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004AEEC in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005FAD8 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C400 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E08C in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D8A0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D18C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABBB0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003E98 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DE3C in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051A68 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007748C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009849C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABE4C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079310 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001EE5C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071C78 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scSchedule in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

s32 getViNextAtomic();                                /* extern */
s32 getViCurrSecondWord();                                /* extern */

/* libultra scheduler step: moves the next pending task out of the queue at arg0+0x268 into the ready slot arg1 (or the RDP slot arg2) when the task type allows, and repeats until no task moves. */ s32 __scSchedule(void *arg0, s32 **arg1, s32 **arg2, s32 arg3) {
    s32 * __repair_hoisted;

    s32 *temp_s1;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 *temp_v1;
    s32 *temp_v1_3;
    s32 temp_s0;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_v0;

    var_s2 = arg3;
    temp_s6 = var_s2;
    temp_s1 = (*(s32 **)((s8 *)arg0 + 0x268));
    __repair_hoisted = (*(s32 **)((s8 *)arg0 + 0x264));
    if (((*(s32 *)((s8 *)arg0 + 0x280)) != 0) && (var_s2 & 2)) {
        if ((temp_s1 == NULL) || !((*(s32 *)((s8 *)temp_s1 + 8)) & 0x10)) {
            *arg1 = __repair_hoisted;
            (*(s32 *)((s8 *)arg0 + 0x280)) = 0;
            temp_v1 = *(*(s32 **)((s8 *)arg0 + 0x264));
            var_s2 &= ~2;
            (*(s32 **)((s8 *)arg0 + 0x264)) = temp_v1;
            if (temp_v1 == NULL) {
                (*(s32 *)((s8 *)arg0 + 0x26C)) = 0;
            }
        } else {
            goto block_24;
        }
    } else {
        if (temp_s1 != NULL) {
            temp_s0 = getViNextAtomic();
            var_v0 = (s32) temp_s1 & -(temp_s0 == getViCurrSecondWord());
        } else {
            var_v0 = 0;
        }
        if (var_v0 != 0) {
            temp_v0 = (*(s32 *)((s8 *)temp_s1 + 8)) & 7;
            switch (temp_v0) {
            case 1:
            case 4:
            case 5:
                break;
            case 3:
                if ((*(s32 *)((s8 *)temp_s1 + 4)) & 0x20) {
                    if (var_s2 & 2) {
                        *arg1 = temp_s1;
                        var_s2 &= ~2;
                        if ((*(s32 *)((s8 *)temp_s1 + 4)) & 1) {
do {
                            *arg2 = temp_s1;
                            var_s2 &= ~1;
} while (0);
}
                        temp_v0_2 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x268)) + 0));
                        (*(s32 **)((s8 *)arg0 + 0x268)) = temp_v0_2;
                        if (temp_v0_2 == NULL) {
                            (*(s32 *)((s8 *)arg0 + 0x270)) = 0;
                        }
                    }
                } else if (var_s2 == 3) {
                    *arg2 = temp_s1;
                    *arg1 = temp_s1;
                    temp_v0_3 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x268)) + 0));
                    var_s2 = 0;
                    (*(s32 **)((s8 *)arg0 + 0x268)) = temp_v0_3;
                    if (temp_v0_3 == NULL) {
                        (*(s32 *)((s8 *)arg0 + 0x270)) = 0;
                    }
                }
                break;
            case 2:
            case 6:
            case 7:
                temp_v1_2 = (*(s32 *)((s8 *)temp_s1 + 4));
                if (temp_v1_2 & 2) {
                    if (var_s2 & 2) {
block_24:
                        *arg1 = temp_s1;
                        var_s2 &= ~2;
                    }
                } else if ((temp_v1_2 & 1) && (var_s2 & 1)) {
                    *arg2 = temp_s1;
                    temp_v1_3 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x268)) + 0));
                    var_s2 &= ~1;
                    (*(s32 **)((s8 *)arg0 + 0x268)) = temp_v1_3;
                    if (temp_v1_3 == NULL) {
                        (*(s32 *)((s8 *)arg0 + 0x270)) = 0;
                    }
                }
                break;
            }
        }
    }
    if (var_s2 != temp_s6) {
        var_s2 = __scSchedule(arg0, arg1, arg2, var_s2);
    }
    return var_s2;
}


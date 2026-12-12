#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800365B8 in CruisnExotica (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007FFBC in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_80098A1C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E498 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800682A8 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C9EC in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct N8C9ECB { u8 pad0[0x1C]; s32 f1C; } N8C9ECB;
typedef struct N8C9ECA { u8 pad0[0x74]; N8C9ECB *f74; u8 pad78[0xC]; s32 f84; } N8C9ECA;

u8 *func_80079BE4(N8C9ECA *arg0, u8 *arg1) {
    s32 v;

    v = *arg1++;
    if (v >= 0x80) {
        v &= 0x7F;
        v <<= 8;
        v |= *arg1++;
    }
    arg0->f84 = arg0->f74->f1C + v * 6;
    return arg1;
}



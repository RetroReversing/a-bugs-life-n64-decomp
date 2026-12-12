#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to readActorScriptCmd in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
extern void (*D_80091954)(s32, u8);

/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For actors of type 2, calls D_80091954 with the actor's id and the command. Returns the advanced cursor. */
u8 *func_80079F38(s32 *actor, u8 *p) {
    u8 cmd = *p++;
    if (*p++ & 0x80) {
        { unsigned long long phantom_wide = cmd; }
        p++;
    }
    do { if ((actor[0] & 3) == 2) {
        if (D_80091954 != 0) {
            D_80091954(actor[0x11], cmd);
        }
    } } while (0);
    return p;
}

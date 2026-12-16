#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to readActorScriptCmd in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
extern void (*actorCommandCallback)(s32, u8);

/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For actors of type 2, calls actorCommandCallback with the actor's id and the command. Returns the advanced cursor. */
/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes); for type-2 actors it calls actorCommandCallback. Returns the advanced cursor. */ u8 *readActorScriptCmd(s32 *actor, u8 *cursor) {
    u8 cmd = *cursor++;
    if (*cursor++ & 0x80) {
        { unsigned long long phantom_wide = cmd; }
        cursor++;
    }
    do { if ((actor[0] & 3) == 2) {
        if (actorCommandCallback != 0) {
            actorCommandCallback(actor[0x11], cmd);
        }
    } } while (0);
    return cursor;
}

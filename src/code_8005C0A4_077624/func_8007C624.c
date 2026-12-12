#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_80066948 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DA48 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014418 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD608 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003DDB8 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800824E8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002963C in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E6A88 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024F0C in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B738 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EC68 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093544 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CB54 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF208 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BE28 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800891B4 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BF48 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089C54 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800678A8 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D8A4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019DA04 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSeqVoice in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FEE8 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089518 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _loadOutputBuffer in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067564 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C624 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct Voice {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 active;
    /* 0x008 */ u8 pad8[0x40];
    /* 0x048 */ s32 prio;
    /* 0x04C */ u8 pad4C[0x28];
    /* 0x074 */ void *owner;
    /* 0x078 */ s32 busy;
    /* 0x07C */ s32 pad7C;
    /* 0x080 */ s32 id;
    /* 0x084 */ u8 pad84[0xB8];
} Voice;
typedef struct {
    u8 pad0[0xC];
    s32 *ids;
} Owner;
extern s32 D_80091914;
extern Voice *D_8009191C;
extern Voice *D_80091920;

/* Chooses a synth voice for a sequence channel. Voices 0-3 are reserved for
 * fixed channels (negative slot requests use them). Otherwise it prefers an inactive
 * voice, then steals the busy voice with the lowest priority, then a voice not owned
 * by this owner, then one this owner already used for the slot. Falls back to a
 * slot spread across the dynamic voices. */
s32 func_8007C624(Owner *owner, s32 slot) {
    Voice *v;
    s32 i;
    s32 best;
    s32 min;

    if (slot < 0) {
        for (i = 0, v = D_8009191C; i < 4; i++, v++) {
            if (v->active == 0) {
                return i;
            }
        }
    }
    for (i = 4, v = D_80091920; i < D_80091914; i++, v++) {
        if (v->active == 0) {
            return i;
        }
    }
    i = 4;
    v = D_80091920;
    min = 0x7FFFFFFF;
    best = 3;
    for (; i < D_80091914; i++, v++) {
        if (v->busy != 0 && v->prio <= min) {
            min = v->prio;
            best = i;
        }
    }
    if (best >= 4) {
        return best;
    }
    for (i = 4, v = D_80091920; i < D_80091914; i++) {
        if (v->busy == 0 && v->owner != owner) {
            return i;
        }
    }
    for (i = 4, v = D_80091920; i < D_80091914; i++, v++) {
        if (v->owner == owner && owner->ids[slot] == v->id) {
            return i;
        }
    }
    return slot % (D_80091914 - 4) + 4;
}

#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80067504 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E5C0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E604 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014FD4 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE1C4 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800830A4 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A204 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E7644 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025AD4 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C2F4 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074770 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F824 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094100 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D710 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BFDC4 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C9E4 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E974 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089D70 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CB04 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A810 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068464 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800701E0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CD7C_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E4C8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E5C0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to pushMotionSlot in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D374 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FE34 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098894 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E310 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068120 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C864 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct Unk8008C864 {
    char pad0[0x34];
    s32 u34;
    s32 u38;
    char pad3c[0x70 - 0x3C];
    f32 u70;
    char pad74[0xA2 - 0x74];
    u16 uA2;
    u16 uA4;
    char padA6[0xBC - 0xA6];
    u8 uBC;
    char padBD[0xDB - 0xBD];
    u8 uDB;
    char padDC[4];
    void *uE0[4];
    s32 uF0[4];
    s32 u100[4];
    u16 u110[4];
    u16 u118[4];
    u8 u120[4];
    u8 u124[4];
    f32 u128[4];
} Unk8008C864;

/* Copies the next data pointer and the track's current values into slot uDB of the track arrays, then advances the slot count and returns the advanced data pointer. */ u8 *pushMotionSlot(Unk8008C864 *track, u8 *data) {
    u8 slot = track->uDB;
    track->u120[slot] = *data++;
    (&track->uE0[0])[slot] = data;
    (&track->uF0[0])[slot] = track->u38;
    (&track->u100[0])[slot] = track->u34;
    track->u124[slot] = track->uBC;
    (&track->u128[0])[slot] = track->u70;
    (&track->u110[0])[slot] = track->uA2;
    (&track->u118[0])[slot] = track->uA4;
    track->uDB++;
    return data;
}


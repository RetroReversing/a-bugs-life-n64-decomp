#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_800475C8_program_80000400 in Madden NFL 2002 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in OgreBattle64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021090 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008300 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091A70 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B1B0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D140 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800384A0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066FD0 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800330F0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in POWER RANGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C280 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EFA0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4FE0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C830 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7010 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F560 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80280768 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078730 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099750 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD370 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BA7A0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D5900 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8006EDA0(s32);                        /* extern */
s32 func_8006ED80();                                /* extern */
extern void *D_8008C784;

void osViSetYScale(f32 arg0) {
    s32 temp_v0;

    temp_v0 = func_8006ED80();
    M2C_FIELD(D_8008C784, f32 *, 0x24) = arg0;
    M2C_FIELD(D_8008C784, u16 *, 0) = (u16) (M2C_FIELD(D_8008C784, u16 *, 0) | 4);
    func_8006EDA0(temp_v0);
}


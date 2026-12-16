#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8008E14C in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E1B0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014B80 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDD70 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082C50 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029DB0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E71F0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025680 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E568 in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BEA0 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800742FC in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F3D0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093CAC in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D2BC in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF970 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004740 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E520 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C6B0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008991C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C590 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A074C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A3BC in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068010 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FD6C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8D0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E074 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E16C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to readSeqChannelFlag in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CEE0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DEBC in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035FDC in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

/* Reads a flag byte into obj+0xB8; when it is set, copies the float at obj+0x2C into obj+0x50. Returns the stream past the byte. */ void *readObjFlagByte(void *obj, u8 *src) {
    u8 flag;

    flag = *src++;
    M2C_FIELD(obj, u8 *, 0xB8) = flag;
    if (flag != 0) {
        M2C_FIELD(obj, f32 *, 0x50) = (f32) M2C_FIELD(obj, f32 *, 0x2C);
    }
    return src;
}


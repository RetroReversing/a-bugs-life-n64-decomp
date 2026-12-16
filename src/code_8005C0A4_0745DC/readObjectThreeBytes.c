#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8008E6CC in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800150DC in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE2CC in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800650D8 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800831AC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800211E4 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A270 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E774C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025B40 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EB58 in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050B4C in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C3FC in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007487C in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F92C in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005357C in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094208 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D818 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BFECC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004D1C in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003EA7C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CC0C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089E78 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CAEC in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E70C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0CDC in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A918 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006856C in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800702EC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE84_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E5D0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EABC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80169F30 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80160CF0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E6C8 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086430 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to readActorThreeBytes in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D47C in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E418 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036538 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C96C in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

/* Reads three bytes from stream into obj's fields at 0xD8, 0xCE and 0xCF, and returns the stream position after them. */ void *readObjectThreeBytes(void *obj, u8 *stream) {
    M2C_FIELD(obj, u8 *, 0xD8) = (u8) *stream++;
    M2C_FIELD(obj, u8 *, 0xCE) = (u8) *stream++;
    M2C_FIELD(obj, u8 *, 0xCF) = (u8) *stream++;
    return stream;
}


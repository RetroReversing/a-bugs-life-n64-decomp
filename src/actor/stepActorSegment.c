#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80067570 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E670 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015040 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FE230 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083110 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E76B0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C360 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F890 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009416C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D77C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BFE30 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CA50 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E9E0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089DDC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CB70 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A87C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800684D0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CDE8_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E534 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E62C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepActorSegment in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D3E0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FEA0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098900 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E37C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006818C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003649C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8D0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

/* Steps the actor's current segment timer; when a segment finishes, moves back to the previous segment and loads its per-segment values, otherwise returns defaultValue. */ s32 stepActorSegment(void *actor, s32 defaultValue) {
    s32 result;
    u8 segTimer;
    u8 nextTimer;
    s32 segIndex;
    void *segSlot;
    void *segEntry16;
    void *segEntry;
    int temp;
    s32 segIndexS32;

    result = defaultValue;
    segIndex = (*(u8 *)((s8 *)actor + 0xDB)) - 1;
    segSlot = actor + segIndex;
    segTimer = (*(u8 *)((s8 *)segSlot + 0x120));
    if ((segTimer & 0xFF) != 0xFF) {
        
        nextTimer = (segTimer - 1);
        (*(u8 *)((s8 *)segSlot + 0x120)) = nextTimer;
        if (!(nextTimer & 0xFF)) {
            (*(u8 *)((s8 *)actor + 0xDB)) = segIndex;
            segIndex = -1U;
        }
    }
    segIndexS32 = (s32) segIndex;
    if (segIndexS32 >= 0) {
        segEntry = (void *)((segIndex * 4)); segEntry = (void *)((char *)segEntry + (s32)(actor));
        result = (*(s32 *)((s8 *)segEntry + 0xE0));
        (*(s32 *)((s8 *)actor + 0x38)) = (s32) (*(s32 *)((s8 *)segEntry + 0xF0));
        (*(s32 *)((s8 *)actor + 0x34)) = (s32) (*(s32 *)((s8 *)segEntry + 0x100));
        (*(u8 *)((s8 *)actor + 0xBC)) = (u8) (*(u8 *)((s8 *)(actor + segIndex) + 0x124));
        (*(f32 *)((s8 *)actor + 0x70)) = (f32) (*(f32 *)((s8 *)segEntry + 0x128));
        segEntry16 = (void *)((segIndex * 2)); segEntry16 = (void *)((char *)segEntry16 + (s32)(actor));
        (*(u16 *)((s8 *)actor + 0xA2)) = (u16) (*(u16 *)((s8 *)segEntry16 + 0x110));
        (*(u16 *)((s8 *)actor + 0xA4)) = (u16) (*(u16 *)((s8 *)segEntry16 + 0x118));
        (*(f32 *)((s8 *)actor + 0x24)) = (f32) ((*(f32 *)((s8 *)actor + 0x70)) * (*(f32 *)((s8 *)actor + 0x6C)));
    }
    return result;
}


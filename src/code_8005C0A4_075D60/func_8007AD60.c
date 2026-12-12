#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_80064FEC in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BF74 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C13C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012B0C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBCFC in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080BDC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027D30 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E4F8C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023600 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BDFC in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029DDC in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072124 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091BFC in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B25C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BD8AC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A47C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C4AC in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800878BC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A61C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008835C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065F4C in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DB94 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E080_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BF4C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C0BC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to relocateBankHeader in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E674 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065C1C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087C0C in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D96C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800963CC in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AD60 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 offset; s32 unk4; } BankEntry;
typedef struct {
    s32 count;
    s32 unk4;
    s32 unk8;
    s32 flags;
    s32 unk10;
    s32 unk14;
    BankEntry entries[1];
} BankHeader;
extern BankHeader *D_8009194C;

/* Converts a sound bank's offsets to absolute addresses once, at the given base.
 * Bit 0 of flags marks the bank as already relocated. */
void func_8007AD60(s32 base) {
    s32 i;
    BankHeader *header;

    header = (BankHeader *)base;
    if (!(header->flags & 1)) {
        if (D_8009194C == NULL) {
            D_8009194C = header;
        }
        header->flags = 1;
        header->unk10 = 0;
        header->unk14 = base + header->unk14;
        for (i = 0; i < header->count; i++) {
            header->entries[i].offset = base + header->entries[i].offset;
        }
    }
}

#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8008C3A0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDD40 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80189034 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089C50 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F9B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098410 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067C9C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in Fwave in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a variable-length 7-bit / 15-bit encoded value from `src` and stores it
 * into the 16-bit field at `dst + 0xA6`. Returns the advanced `src` pointer. */
/* Reads a 1- or 2-byte packed value from src into the s16 field at dst+0xA6 and returns the advanced src. */ u8 *readPackedValueField(u8 *dst, u8 *src) {
    u32 value;
    u32 lowByte;

    value = *src++;
    if (value & 0x80) {
        lowByte = *src++;
        value = lowByte | ((value & 0x7F) << 8);
    }
    *(s16 *)(dst + 174) = value;
    return src;
}


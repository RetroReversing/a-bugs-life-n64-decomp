#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8008C60C in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDFBC in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801892B0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FC2C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009868C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067F18 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in read_be16_field_aa in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a big-endian u16 from the stream into obj+0xAA, clears obj+0xAC, and returns the stream past the two bytes. */ /* identical to func_8008D4DC in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to readObjShortAndClear in V-RALLY (matched), with its names changed by decompdecomp */

/* Reads a big-endian u16 from the stream into obj+0xB2, clears obj+0xB4, and returns the stream past the two bytes. */ unsigned char *readObjShortAndClear(char *obj, unsigned char *src) { unsigned int hi = *src++; unsigned int lo = *src; *(short *)(obj + 180) = 0; *(short *)(obj + 178) = lo | (hi << 8); return src + 1; }


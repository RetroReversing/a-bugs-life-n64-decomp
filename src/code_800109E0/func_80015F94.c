#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { short x, y, z, p; } SV;
extern int D_801DCB88, D_801DCB8C, D_801DCB90, D_801DCB98, D_801DCB9C, D_801DCBA0, D_801DCBA8, D_801DCBAC, D_801DCBB0, D_801DCBB8, D_801DCBBC, D_801DCBC0;
extern unsigned short *D_80099168;
int func_80015F94(SV *a, int *out) {
    SV loc[6];
    int d;
    unsigned short *e;
    loc[0] = *a;
    loc[5].x = (D_801DCB88 * loc[0].x + D_801DCB8C * loc[0].y + D_801DCB90 * loc[0].z) / 4096 + D_801DCBB8;
    loc[5].y = (D_801DCB98 * loc[0].x + D_801DCB9C * loc[0].y + D_801DCBA0 * loc[0].z) / 4096 + D_801DCBBC;
    loc[5].z = (D_801DCBA8 * loc[0].x + D_801DCBAC * loc[0].y + D_801DCBB0 * loc[0].z) / 4096 + D_801DCBC0;
    loc[0] = loc[5];
    d = 0x50;
    if (loc[0].z >= 0x50) d = loc[0].z;
    e = (unsigned short *) (d * 2 + (int) D_80099168);
    loc[0].x = (loc[0].x * (((*e << 2) + *e) << 5) / 65536) + 160;
    loc[0].y = (loc[0].y * (((*e << 2) + *e) << 5) / 65536) + 120;
    *out = (loc[0].y << 16) + loc[0].x;
    return loc[0].z / 4;
}


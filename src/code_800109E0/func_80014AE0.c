#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { int a,b,c,d,e,f,g,h; } E;
extern int func_800145B8(void);
extern int func_80014650();
extern int osPfsDeleteFile(void *, unsigned short, int, void *, void *);
extern int D_8008F2C8;
extern E D_801BE0A8;
extern int D_801BE0AC;
extern unsigned short D_801BE0B0;
extern int D_801C1BB8;
extern E D_801D2160[];

int func_80014AE0(int arg0) {
    int r;
    D_801BE0A8 = D_801D2160[arg0];
    func_800145B8();
    r = osPfsDeleteFile(&D_8008F2C8, D_801BE0B0, D_801BE0AC, (char *)&D_801BE0A8 + 0xE, (char *)&D_801BE0A8 + 0xA);
    if (r == 2) {
        D_801C1BB8 = 1;
    }
    func_80014650();
    return r;
}


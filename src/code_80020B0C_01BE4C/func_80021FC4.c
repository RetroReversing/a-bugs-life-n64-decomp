#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern unsigned short D_8009BC06;
extern struct { short value; } D_8009BC04;
extern int D_8009BBDC, D_8009BBE0;
extern unsigned short D_8009BBFC, D_8009BBFE, D_8009BC00;
extern int D_801C2310, D_801C2314, D_801C2318;
extern unsigned short D_801C2328, D_801C232A, D_801C232C;
extern short D_801C4A84;
extern int D_801D8B68, D_801D8B6C, D_801D8B70;
extern unsigned short D_801D8B74, D_801D8B76, D_801D8B78, D_801E1A28;
int func_8001CAEC();
int func_80021230();
int func_800213AC();

void func_80021FC4(void) {
    char *base;
    switch (D_8009BC04.value) {
    case 1:
        if (D_801C4A84 == 0) {
            func_8001CAEC(0x80, 0x80, 0x80, 8);
            D_8009BC04.value = 0;
            D_8009BC06 |= 1;
        }
        break;
    case 2:
        func_8001CAEC(0, 0, 0, 8);
        D_8009BC04.value = 1;
        if (D_8009BC06 & 2) {
            unsigned short *h = &D_801E1A28;
            *h |= 4;
        }
        break;
    case 3:
        if (D_801C4A84 == 0) {
            func_8001CAEC(0x80, 0x80, 0x80, 8);
            D_8009BC04.value = 0;
            {
                unsigned short t = D_8009BC06;
                D_8009BC06 = t & 0xFFFE;
                if (t & 2) {
                    unsigned short *h = &D_801E1A28;
                    *h &= 0xFFFB;
                }
            }
        }
        break;
    case 4:
        func_8001CAEC(0, 0, 0, 8);
        D_8009BC04.value = 3;
        break;
    }
    base = (char *)&D_8009BC06;
    if (!(*(unsigned short *)base & 1)) {
        int *p = &D_801C2310;
        int a, b, c;
        unsigned short d, e, f;
        func_800213AC(p);
        a = *p;
        b = D_801C2314;
        c = D_801C2318;
        d = D_801C2328;
        e = D_801C232A;
        f = D_801C232C;
        D_801D8B68 = a;
        D_801D8B6C = b;
        D_801D8B70 = c;
        D_801D8B74 = d;
        D_801D8B76 = e;
        D_801D8B78 = f;
    } else {
        int a, b, c;
        unsigned short d, e, f;
        func_800213AC(&D_801C2310);
        func_80021230(base - 0x2E);
        a = *(int *)(base - 0x2E);
        b = D_8009BBDC;
        c = D_8009BBE0;
        d = D_8009BBFC;
        e = D_8009BBFE;
        f = D_8009BC00;
        D_801D8B68 = a;
        D_801D8B6C = b;
        D_801D8B70 = c;
        D_801D8B74 = d;
        D_801D8B76 = e;
        D_801D8B78 = f;
    }
}


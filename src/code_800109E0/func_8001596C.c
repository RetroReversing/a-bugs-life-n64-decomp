#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { short x, y, z, w; } V3;
typedef struct { short x, y, z, w; char pad[0x20]; } V3L;
typedef struct { short x, y, z, w; } __attribute__((packed)) PV3;
typedef struct { short pad; short a, b, c, d, e; } Dst;
extern Dst *D_801ECDC8, *D_801ECDCC, *D_801ECDD4, *D_801ECDD8;
extern void func_800638A0(V3 *);
extern void func_80062E80(V3 *);

int func_8001596C(unsigned short i0, unsigned short i1, unsigned short i2, unsigned short i3, char *tab) {
    V3 v0, v1, v2;
    V3L v3;
    *(PV3 *)&v0 = *(PV3 *)(tab + i0 * 2);
    func_800638A0(&v0);
    D_801ECDC8->a = v0.x; D_801ECDC8->b = v0.y; D_801ECDC8->c = v0.z;
    func_80062E80(&v0);
    D_801ECDC8->d = v0.x; D_801ECDC8->e = v0.y;
    *(PV3 *)&v1 = *(PV3 *)(tab + i1 * 2);
    func_800638A0(&v1);
    D_801ECDCC->a = v1.x; D_801ECDCC->b = v1.y; D_801ECDCC->c = v1.z;
    func_80062E80(&v1);
    D_801ECDCC->d = v1.x; D_801ECDCC->e = v1.y;
    *(PV3 *)&v2 = *(PV3 *)(tab + i2 * 2);
    func_800638A0(&v2);
    D_801ECDD4->a = v2.x; D_801ECDD4->b = v2.y; D_801ECDD4->c = v2.z;
    func_80062E80(&v2);
    D_801ECDD4->d = v2.x; D_801ECDD4->e = v2.y;
    *(PV3 *)&v3 = *(PV3 *)(tab + i3 * 2);
    func_800638A0((V3 *)&v3);
    D_801ECDD8->a = v3.x; D_801ECDD8->b = v3.y; D_801ECDD8->c = v3.z;
    func_80062E80((V3 *)&v3);
    D_801ECDD8->d = v3.x; D_801ECDD8->e = v3.y;
    return (D_801ECDC8->c + D_801ECDCC->c + D_801ECDD4->c + D_801ECDD8->c) / 16;
}


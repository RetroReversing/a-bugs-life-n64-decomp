#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { short x, y, z, w; } V3;
typedef struct { short x, y, z, w; char pad[0x20]; } V3L;
typedef struct { short x, y, z, w; } __attribute__((packed)) PV3;
typedef struct { short pad; short a, b, c, d, e; } Dst;
extern Dst *triVertex0, *triVertex1, *triVertex2, *D_801ECDD8;
extern void applyViewMatrix(V3 *);
extern void projectToScreen(V3 *);

/* Loads four vertices from vertTable by index, transforms and projects each into its output record, and returns the average depth (z) divided by 16 */ int transformQuadVerts(unsigned short idx0, unsigned short idx1, unsigned short idx2, unsigned short idx3, char *vertTable) {
    V3 v0, v1, v2;
    V3L v3;
    *(PV3 *)&v0 = *(PV3 *)(vertTable + idx0 * 2);
    applyViewMatrix(&v0);
    triVertex0->a = v0.x; triVertex0->b = v0.y; triVertex0->c = v0.z;
    projectToScreen(&v0);
    triVertex0->d = v0.x; triVertex0->e = v0.y;
    *(PV3 *)&v1 = *(PV3 *)(vertTable + idx1 * 2);
    applyViewMatrix(&v1);
    triVertex1->a = v1.x; triVertex1->b = v1.y; triVertex1->c = v1.z;
    projectToScreen(&v1);
    triVertex1->d = v1.x; triVertex1->e = v1.y;
    *(PV3 *)&v2 = *(PV3 *)(vertTable + idx2 * 2);
    applyViewMatrix(&v2);
    triVertex2->a = v2.x; triVertex2->b = v2.y; triVertex2->c = v2.z;
    projectToScreen(&v2);
    triVertex2->d = v2.x; triVertex2->e = v2.y;
    *(PV3 *)&v3 = *(PV3 *)(vertTable + idx3 * 2);
    applyViewMatrix((V3 *)&v3);
    D_801ECDD8->a = v3.x; D_801ECDD8->b = v3.y; D_801ECDD8->c = v3.z;
    projectToScreen((V3 *)&v3);
    D_801ECDD8->d = v3.x; D_801ECDD8->e = v3.y;
    return (triVertex0->c + triVertex1->c + triVertex2->c + D_801ECDD8->c) / 16;
}


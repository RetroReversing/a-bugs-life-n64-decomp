#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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
typedef struct { u32 m0; u32 m4; } __attribute__((packed)) M2C_UNALIGNED8;
#endif

M2C_UNK applyViewMatrix(u16 *);                       /* extern */
M2C_UNK projectToScreen(u16 *);                       /* extern */
extern void *triVertex0;
extern void *triVertex1;
extern void *triVertex2;

/* Loads three packed x,y,z vertices (8-byte stride) from vertTable at the given
 * element indices, transforms each by the projection matrix, projects it to
 * screen space and stores it into triVertex0..2 (x,y,z, then screen x,y).
 * Returns the sum of the three view depths divided by 12. */
s32 projectTriangle(s32 vertIndex0, s32 vertIndex1, s32 vertIndex2, s32 vertTable) {
    union {
        unsigned char bytes[56];
        struct { u16 x; u16 y; u16 z; u16 pad; } verts[3];
    } vertFrame;

    void *vert0Ptr;
    void *vert1Ptr;
    void *vert2Ptr;
    u16 *tri0;
    u16 *tri1;
    u16 *tri2;
    u16 vertIndex1Copy;
    u16 vertIndex2Copy;

    vert0Ptr = ((vertIndex0 & 0xFFFF) * 2) + vertTable;
    *(M2C_UNALIGNED8 *)&vertFrame = *(M2C_UNALIGNED8 *)vert0Ptr;
    vertIndex1Copy = vertIndex1;
    vertIndex2Copy = vertIndex2;
    applyViewMatrix(&vertFrame.verts[0].x);
    M2C_FIELD(triVertex0, u16 *, 2) = vertFrame.verts[0].x;
    M2C_FIELD(triVertex0, u16 *, 4) = vertFrame.verts[0].y;
    M2C_FIELD(triVertex0, u16 *, 6) = vertFrame.verts[0].z;
    projectToScreen(&vertFrame.verts[0].x);
    M2C_FIELD(triVertex0, u16 *, 8) = vertFrame.verts[0].x;
    vert1Ptr = (vertIndex1Copy * 2) + vertTable;
    M2C_FIELD(triVertex0, u16 *, 0xA) = vertFrame.verts[0].y;
    *(M2C_UNALIGNED8 *)&vertFrame.verts[1] = *(M2C_UNALIGNED8 *)vert1Ptr;
    applyViewMatrix(&vertFrame.verts[1].x);
    M2C_FIELD(triVertex1, u16 *, 2) = vertFrame.verts[1].x;
    M2C_FIELD(triVertex1, u16 *, 4) = vertFrame.verts[1].y;
    M2C_FIELD(triVertex1, u16 *, 6) = vertFrame.verts[1].z;
    projectToScreen(&vertFrame.verts[1].x);
    M2C_FIELD(triVertex1, u16 *, 8) = vertFrame.verts[1].x;
    vert2Ptr = (vertIndex2Copy * 2) + vertTable;
    M2C_FIELD(triVertex1, u16 *, 0xA) = vertFrame.verts[1].y;
    *(M2C_UNALIGNED8 *)&vertFrame.verts[2] = *(M2C_UNALIGNED8 *)vert2Ptr;
    applyViewMatrix(&vertFrame.verts[2].x);
    M2C_FIELD(triVertex2, u16 *, 2) = vertFrame.verts[2].x;
    M2C_FIELD(triVertex2, u16 *, 4) = vertFrame.verts[2].y;
    M2C_FIELD(triVertex2, u16 *, 6) = vertFrame.verts[2].z;
    projectToScreen(&vertFrame.verts[2].x);
    tri0 = (u16 *)triVertex0;
    tri1 = (u16 *)triVertex1;
    tri2 = (u16 *)triVertex2;
    M2C_FIELD(triVertex2, u16 *, 8) = vertFrame.verts[2].x;
    M2C_FIELD(triVertex2, u16 *, 0xA) = vertFrame.verts[2].y;
    return ((s16)(*(u16 *)((s8 *)tri0 + 6)) + (s16)(*(u16 *)((s8 *)tri1 + 6)) + (s16)(*(u16 *)((s8 *)tri2 + 6))) / 12;
}


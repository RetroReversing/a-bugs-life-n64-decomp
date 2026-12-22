#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
#define M2C_UNALIGNED32(x) (*(s32 *)&(x))

s32 func_800483A0(s32);
M2C_UNK func_800161A8(void *, void *);
M2C_UNK func_800639E0(void *, s32);
s32 func_80063BA0();
extern u8 D_80091F28[];
extern s32 D_80092354;
extern u8 D_80092724;
extern s32 D_80092738;
extern s16 D_80092E48;

typedef struct { u32 w0, w1; } DrawPacket;
typedef struct {
    DrawPacket *packet;
    s32 remaining;
} DrawBucket;
extern DrawBucket D_800996C0[];
typedef struct {
    s16 x, y, z;
    u16 flag;
    s16 s, t, rg, ba;
} OutputVertex;
extern s16 *D_8009B804;
extern u8 *D_8009B808;
extern u8 *D_8009C0A0;
extern u16 *D_801BE0F8;
extern s32 D_801BEB50;
extern u16 D_801BEBA0[];
extern s32 D_801C4A94;
extern s32 D_801C55B0;
typedef struct {
    s32 rotation[3][4];
    s32 translation[3];
} RenderMatrix;
extern RenderMatrix D_801DCB88;
extern s32 D_801DD008;
extern s16 *D_801DDE30;
extern DrawPacket *D_80099148;
extern DrawPacket *D_801E1EF4;
extern s32 D_801EA274;
extern u8 *D_801EA27C;
typedef struct { s16 zero, x, y, z, left, top; } DrawVertex;
extern DrawVertex *D_801ECDC8;
extern DrawVertex *D_801ECDCC;
extern DrawVertex *D_801ECDD4;
extern DrawVertex *D_801ECDD8;
extern s32 D_801ECDF4;
typedef struct { u16 index[4], texture[4]; } MeshQuad;
typedef struct { u16 index[3], texture[3]; } MeshTriangle;
struct ShortVecC858 { s16 x, y, z, pad; };
struct LongVecC858 { s32 x, y, z; };

#define VERTEX_TABLE ((DrawVertex *)0x802FD000)
#define SCREEN(v) (*(s32 *)&(v)->left)
#define PACKET(p, a, b) { DrawPacket *command = (p); command->w0 = (a); command->w1 = (b); }
#define FIELD(v, s, w) (((u32)(v) & ((1 << (w)) - 1)) << (s))
#define CORNERS(a, b, c) (FIELD((a) * 2, 16, 8) | FIELD((b) * 2, 8, 8) | FIELD((c) * 2, 0, 8))
#define ONE_TRIANGLE(p, a, b, c) PACKET(p, 0xBF000000, CORNERS(a, b, c))
#define TWO_TRIANGLES(p, a, b, c, d, e, f) PACKET(p, 0xB1000000 | CORNERS(a, b, c), CORNERS(d, e, f))
#define LOAD_VERTICES(p, v, n) PACKET(p, 0x04000000 | FIELD(((n) << 10) | (16 * (n) - 1), 0, 16), (u32)(v))
#define BRANCH_LIST(p, d) PACKET(p, 0x06010000, (u32)(d))
#define END_LIST(p) PACKET(p, 0xB8000000, 0)
static __inline__ s32 isDistant(s32 z) { return z > D_801C55B0 - 0xA0; }
#define PROJECT_NORMAL(out, in) { \
    struct LongVecC858 *work = (out); \
    position = (in); \
    transformed.x = (D_801DCB88.rotation[0][0] * position.x + D_801DCB88.rotation[0][1] * position.y + D_801DCB88.rotation[0][2] * position.z) / 4096 + D_801DCB88.translation[0]; \
    transformed.y = (D_801DCB88.rotation[1][0] * position.x + D_801DCB88.rotation[1][1] * position.y + D_801DCB88.rotation[1][2] * position.z) / 4096 + D_801DCB88.translation[1]; \
    transformed.z = (D_801DCB88.rotation[2][0] * position.x + D_801DCB88.rotation[2][1] * position.y + D_801DCB88.rotation[2][2] * position.z) / 4096 + D_801DCB88.translation[2]; \
    position = transformed; \
    work->x = position.x; \
    work->y = position.y; \
    work->z = position.z; \
    *(s32 *)(D_8009B808 + 0x84) = func_800483A0((work->z - camera->z + 0x1068) * 2); \
    work->z = 0; \
    work->x -= camera->x; \
    work->y -= camera->y; \
    func_800161A8(work, work); \
}
#define SCALE_SHADE(c) c = c * shadeScale / 4096; if (c >= 0x100) { c = 0xFF; }
/* Transforms a mesh's vertices into screen space, culls off-screen faces and emits textured and shaded triangle and quad packets into the per-page draw buckets. */ void func_8003C858(s32 *header, struct LongVecC858 *camera) {
s16 r0, g0, b0, r1, g1, b1, r2, g2, b2, r3, g3, b3;
u16 palette;
u8 fog0, fog1, fog2, fog3;
u8 *vertices;
s16 *normals;
s32 meanDepth;
s32 count;
s32 flags;
s32 shadeScale;
s32 baseFlags;
u8 *flagTable = D_80091F28;
struct LongVecC858 relative;
struct ShortVecC858 input;
u8 reserved_28[0x50];
struct ShortVecC858 position;
struct ShortVecC858 transformed;
u16 *face;
DrawPacket *packets;
s16 page;
s32 nearDepth, farDepth;
s32 z0, z1, z2, z3;
s32 isFar;
u16 colour;
u16 w0, w1, w2, w3;
s32 clut;
s32 base;
s16 s0, t0, s1, t1, s2, t2, s3, t3;

D_80092724 += 1;
vertices = (u8 *)(header + 1);
func_800639E0(vertices, *header);
if (*header < 0) {
*header = -*header;
normals = (s16 *)(vertices + *header * 8);
shadeScale = *normals++;
face = (u16 *)(normals + *header * 3 - ((*header & 1) * 2 - 2) / 2);
for (count = 0; (u32)count < *header; count++) {
flagTable[count] = 0;
}
*header = -*header;
} else {
face = (u16 *)(vertices + *header * 8);
}
while (*(s16 *)face != -1) {
switch (*face & 0x1F) {
case 4:
{
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
flags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 8) {
D_801ECDC8 = &VERTEX_TABLE[((MeshQuad *)face)->index[3] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshQuad *)face)->index[2] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshQuad *)face)->index[0] & 0xFFF];
D_801ECDD8 = &VERTEX_TABLE[((MeshQuad *)face)->index[1] & 0xFFF];
if ((D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141 || D_801ECDD8->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0 || D_801ECDD8->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1 || D_801ECDD8->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0 || D_801ECDD8->top >= 0)) {
s32 z0, z1, z2, z3;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2 + D_801ECDD8->z) / 16;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
z3 = D_801ECDD8->z;
if (farDepth < z3) {
farDepth = z3;
} else if (z3 < nearDepth) {
nearDepth = z3;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0 && (func_80063BA0(SCREEN(D_801ECDC8), SCREEN(D_801ECDCC), SCREEN(D_801ECDD4)) > 0 || func_80063BA0(SCREEN(D_801ECDCC), SCREEN(D_801ECDD8), SCREEN(D_801ECDD4)) > 0)) {
s0 = (u8)(((MeshQuad *)face)->texture[3] >> 8); s0 *= 16;
t0 = (u8)((MeshQuad *)face)->texture[3]; t0 *= 16;
s1 = (u8)(((MeshQuad *)face)->texture[2] >> 8); s1 *= 16;
t1 = (u8)((MeshQuad *)face)->texture[2]; t1 *= 16;
s2 = (u8)(((MeshQuad *)face)->texture[0] >> 8); s2 *= 16;
t2 = (u8)((MeshQuad *)face)->texture[0]; t2 *= 16;
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[3] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[2] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[1] & 0xFFF) * 8 + 6);
r3 = (colour & 0xF800) >> 8;
g3 = (colour & 0x7E0) >> 3;
b3 = (colour & 0x1F) << 3; }
page = ((MeshQuad *)face)->index[1] >> 12;
page += D_801BE0F8[palette];
s3 = (u8)(((MeshQuad *)face)->texture[1] >> 8); s3 *= 16;
t3 = (u8)((MeshQuad *)face)->texture[1]; t3 *= 16;
{
s32 isFar = nearDepth > D_801C55B0 - 0xA0;
if ((isFar || flags != 0x60)) {
page += D_80092354;
}
}
{
s32 isFar = nearDepth > D_801C55B0 - 0xA0;
if (isFar) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD8->z / 4 + 0x1000;
fog3 = D_8009C0A0[fogZ - D_801C55B0];
}
if (flags != 0x60) {
fog0 >>= 1;
fog3 >>= 1;
fog1 >>= 1;
fog2 >>= 1;
}
} else if (flags != 0x60) {
fog3 = 0xB0;
fog2 = 0xB0;
fog1 = 0xB0;
fog0 = 0xB0;
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1D) {
TWO_TRIANGLES(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50, D_801BEB50 + 3, D_801BEB50 + 1, D_801BEB50 + 2);
D_801BEB50 += 4;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 4);
D_80092E48 = page;
D_801BEB50 = 4;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_80092738 += 1;
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD8->x;
D_8009B804[1] = -D_801ECDD8->y;
D_8009B804[2] = -D_801ECDD8->z;
D_8009B804[4] = s3;
D_8009B804[5] = t3;
{
s32 packed = r3 << 8;
D_8009B804[6] = packed + g3;
}
{
s32 packed = b3 << 8;
D_8009B804[7] = packed + fog3;
}
D_8009B804 += 8;
}
}
}
}
break;
case 0:
{
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
flags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 8) {
D_801ECDC8 = &VERTEX_TABLE[((MeshQuad *)face)->index[3] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshQuad *)face)->index[2] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshQuad *)face)->index[0] & 0xFFF];
D_801ECDD8 = &VERTEX_TABLE[((MeshQuad *)face)->index[1] & 0xFFF];
if ((D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141 || D_801ECDD8->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0 || D_801ECDD8->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1 || D_801ECDD8->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0 || D_801ECDD8->top >= 0)) {
s32 z0, z1, z2, z3;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2 + D_801ECDD8->z) / 16;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
z3 = D_801ECDD8->z;
if (farDepth < z3) {
farDepth = z3;
} else if (z3 < nearDepth) {
nearDepth = z3;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0 && (func_80063BA0(SCREEN(D_801ECDC8), SCREEN(D_801ECDCC), SCREEN(D_801ECDD4)) > 0 || func_80063BA0(SCREEN(D_801ECDCC), SCREEN(D_801ECDD8), SCREEN(D_801ECDD4)) > 0)) {
s0 = (u8)(((MeshQuad *)face)->texture[3] >> 8); s0 *= 16;
t0 = (u8)((MeshQuad *)face)->texture[3]; t0 *= 16;
s1 = (u8)(((MeshQuad *)face)->texture[2] >> 8); s1 *= 16;
t1 = (u8)((MeshQuad *)face)->texture[2]; t1 *= 16;
s2 = (u8)(((MeshQuad *)face)->texture[0] >> 8); s2 *= 16;
t2 = (u8)((MeshQuad *)face)->texture[0]; t2 *= 16;
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[3] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[2] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[1] & 0xFFF) * 8 + 6);
r3 = (colour & 0xF800) >> 8;
g3 = (colour & 0x7E0) >> 3;
b3 = (colour & 0x1F) << 3; }
page = ((MeshQuad *)face)->index[1] >> 12;
page += D_801BE0F8[palette];
s3 = (u8)(((MeshQuad *)face)->texture[1] >> 8); s3 *= 16;
t3 = (u8)((MeshQuad *)face)->texture[1]; t3 *= 16;
{
s32 isFar = nearDepth > D_801C55B0 - 0xA0;
if ((isFar || flags != 0x60)) {
page += D_80092354;
}
}
{
s32 isFar = nearDepth > D_801C55B0 - 0xA0;
if (isFar) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD8->z / 4 + 0x1000;
fog3 = D_8009C0A0[fogZ - D_801C55B0];
}
if (flags != 0x60) {
fog0 >>= 1;
fog3 >>= 1;
fog1 >>= 1;
fog2 >>= 1;
}
} else if (flags != 0x60) {
fog3 = 0xB0;
fog2 = 0xB0;
fog1 = 0xB0;
fog0 = 0xB0;
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1D) {
TWO_TRIANGLES(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50, D_801BEB50 + 3, D_801BEB50 + 1, D_801BEB50 + 2);
D_801BEB50 += 4;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 4);
D_80092E48 = page;
D_801BEB50 = 4;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_80092738 += 1;
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD8->x;
D_8009B804[1] = -D_801ECDD8->y;
D_8009B804[2] = -D_801ECDD8->z;
D_8009B804[4] = s3;
D_8009B804[5] = t3;
{
s32 packed = r3 << 8;
D_8009B804[6] = packed + g3;
}
{
s32 packed = b3 << 8;
D_8009B804[7] = packed + fog3;
}
D_8009B804 += 8;
}
}
}
}
break;
case 2:
case 6:
{
u16 palette;
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
flags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 8) {
D_801ECDC8 = &VERTEX_TABLE[((MeshQuad *)face)->index[3] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshQuad *)face)->index[2] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshQuad *)face)->index[0] & 0xFFF];
D_801ECDD8 = &VERTEX_TABLE[((MeshQuad *)face)->index[1] & 0xFFF];
if ((D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141 || D_801ECDD8->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0 || D_801ECDD8->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1 || D_801ECDD8->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0 || D_801ECDD8->top >= 0)) {
s32 z0, z1, z2, z3;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2 + D_801ECDD8->z) / 16;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
z3 = D_801ECDD8->z;
if (farDepth < z3) {
farDepth = z3;
} else if (z3 < nearDepth) {
nearDepth = z3;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0) {
s0 = (u8)(((MeshQuad *)face)->texture[3] >> 8); s0 *= 16;
t0 = (u8)((MeshQuad *)face)->texture[3]; t0 *= 16;
s1 = (u8)(((MeshQuad *)face)->texture[2] >> 8); s1 *= 16;
t1 = (u8)((MeshQuad *)face)->texture[2]; t1 *= 16;
s2 = (u8)(((MeshQuad *)face)->texture[0] >> 8); s2 *= 16;
t2 = (u8)((MeshQuad *)face)->texture[0]; t2 *= 16;
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[3] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[2] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[1] & 0xFFF) * 8 + 6);
r3 = (colour & 0xF800) >> 8;
g3 = (colour & 0x7E0) >> 3;
b3 = (colour & 0x1F) << 3; }
page = ((MeshQuad *)face)->index[1] >> 12;
page += D_801BE0F8[palette];
s3 = (u8)(((MeshQuad *)face)->texture[1] >> 8); s3 *= 16;
t3 = (u8)((MeshQuad *)face)->texture[1]; t3 *= 16;
{
s32 isFar = nearDepth > D_801C55B0 - 0xA0;
if ((isFar || flags != 0x60)) {
page += D_80092354;
}
}
{
s32 isFar = nearDepth > D_801C55B0 - 0xA0;
if (isFar) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD8->z / 4 + 0x1000;
fog3 = D_8009C0A0[fogZ - D_801C55B0];
}
if (flags != 0x60) {
fog0 >>= 1;
fog3 >>= 1;
fog1 >>= 1;
fog2 >>= 1;
}
} else if (flags != 0x60) {
fog3 = 0xB0;
fog2 = 0xB0;
fog1 = 0xB0;
fog0 = 0xB0;
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1D) {
TWO_TRIANGLES(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50, D_801BEB50 + 3, D_801BEB50 + 1, D_801BEB50 + 2);
D_801BEB50 += 4;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 4);
D_80092E48 = page;
D_801BEB50 = 4;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_80092738 += 1;
if ((D_801ECDF4 == 3 || D_801ECDF4 == 0x10) && flags != 0x60) {
fog0 = fog0 * (r0 / 4 + 0xC0) / 256;
fog1 = fog1 * (r1 / 4 + 0xC0) / 256;
fog2 = fog2 * (r2 / 4 + 0xC0) / 256;
fog3 = fog3 * (r3 / 4 + 0xC0) / 256;
}
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD8->x;
D_8009B804[1] = -D_801ECDD8->y;
D_8009B804[2] = -D_801ECDD8->z;
D_8009B804[4] = s3;
D_8009B804[5] = t3;
{
s32 packed = r3 << 8;
D_8009B804[6] = packed + g3;
}
{
s32 packed = b3 << 8;
D_8009B804[7] = packed + fog3;
}
D_8009B804 += 8;
}
}
}
}
break;
case 1:
{
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
flags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 6) {
D_801ECDC8 = &VERTEX_TABLE[((MeshTriangle *)face)->index[2] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshTriangle *)face)->index[1] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshTriangle *)face)->index[0] & 0xFFF];
if ((D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0)) {
s32 z0, z1, z2;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2) / 12;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0 && (func_80063BA0(SCREEN(D_801ECDC8), SCREEN(D_801ECDCC), SCREEN(D_801ECDD4)) > 0)) {
s0 = (u8)(((MeshTriangle *)face)->texture[2] >> 8); s0 *= 16;
t0 = (u8)((MeshTriangle *)face)->texture[2]; t0 *= 16;
s1 = (u8)(((MeshTriangle *)face)->texture[1] >> 8); s1 *= 16;
t1 = (u8)((MeshTriangle *)face)->texture[1]; t1 *= 16;
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[2] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[1] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
page = ((MeshTriangle *)face)->index[1] >> 12;
page += D_801BE0F8[palette];
s2 = (u8)(((MeshTriangle *)face)->texture[0] >> 8); s2 *= 16;
t2 = (u8)((MeshTriangle *)face)->texture[0]; t2 *= 16;
{
s32 isFar = meanDepth > D_801C55B0 - 0xA0;
if ((isFar || flags != 0x60)) {
page += D_80092354;
}
}
{
s32 isFar = meanDepth > D_801C55B0 - 0xA0;
if (isFar) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
if (flags != 0x60) {
fog0 >>= 1;
fog1 >>= 1;
fog2 >>= 1;
}
} else if (flags != 0x60) {
fog3 = 0xB0;
fog2 = 0xB0;
fog1 = 0xB0;
fog0 = 0xB0;
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1E) {
ONE_TRIANGLE(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50);
D_801BEB50 += 3;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
ONE_TRIANGLE(packets--, 2, 1, 0);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 3);
D_80092E48 = page;
D_801BEB50 = 3;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_801EA274 += 1;
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
}
}
}
}
break;
case 3:
{
u16 palette;
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
flags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 6) {
D_801ECDC8 = &VERTEX_TABLE[((MeshTriangle *)face)->index[2] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshTriangle *)face)->index[1] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshTriangle *)face)->index[0] & 0xFFF];
if ((D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0)) {
s32 z0, z1, z2;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2) / 12;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0) {
s0 = (u8)(((MeshTriangle *)face)->texture[2] >> 8); s0 *= 16;
t0 = (u8)((MeshTriangle *)face)->texture[2]; t0 *= 16;
s1 = (u8)(((MeshTriangle *)face)->texture[1] >> 8); s1 *= 16;
t1 = (u8)((MeshTriangle *)face)->texture[1]; t1 *= 16;
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[2] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[1] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
page = ((MeshTriangle *)face)->index[1] >> 12;
page += D_801BE0F8[palette];
s2 = (u8)(((MeshTriangle *)face)->texture[0] >> 8); s2 *= 16;
t2 = (u8)((MeshTriangle *)face)->texture[0]; t2 *= 16;
{
s32 isFar = meanDepth > D_801C55B0 - 0xA0;
if ((isFar || flags != 0x60)) {
page += D_80092354;
}
}
{
s32 isFar = meanDepth > D_801C55B0 - 0xA0;
if (isFar) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
if (flags != 0x60) {
fog0 >>= 1;
fog1 >>= 1;
fog2 >>= 1;
}
} else if (flags != 0x60) {
fog3 = 0xB0;
fog2 = 0xB0;
fog1 = 0xB0;
fog0 = 0xB0;
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1E) {
ONE_TRIANGLE(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50);
D_801BEB50 += 3;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
ONE_TRIANGLE(packets--, 2, 1, 0);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 3);
D_80092E48 = page;
D_801BEB50 = 3;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_801EA274 += 1;
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
}
}
}
}
break;
case 12:
{
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
baseFlags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 8) {
D_801ECDC8 = &VERTEX_TABLE[((MeshQuad *)face)->index[3] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshQuad *)face)->index[2] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshQuad *)face)->index[0] & 0xFFF];
D_801ECDD8 = &VERTEX_TABLE[((MeshQuad *)face)->index[1] & 0xFFF];
if ((D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141 || D_801ECDD8->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0 || D_801ECDD8->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1 || D_801ECDD8->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0 || D_801ECDD8->top >= 0)) {
s32 z0, z1, z2, z3;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2 + D_801ECDD8->z) / 16;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
z3 = D_801ECDD8->z;
if (farDepth < z3) {
farDepth = z3;
} else if (z3 < nearDepth) {
nearDepth = z3;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0 && (func_80063BA0(SCREEN(D_801ECDC8), SCREEN(D_801ECDCC), SCREEN(D_801ECDD4)) > 0 || func_80063BA0(SCREEN(D_801ECDCC), SCREEN(D_801ECDD8), SCREEN(D_801ECDD4)) > 0)) {
flags = baseFlags;
if (flagTable[(((MeshQuad *)face)->index[3] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[3] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[3] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[3] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[0] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[1] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[3] & 0xFFF)] = *(u16 *)&D_801EA27C[0];
flagTable[(((MeshQuad *)face)->index[3] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[0] = D_801BEBA0[(((MeshQuad *)face)->index[3] & 0xFFF)];
}
if (flagTable[(((MeshQuad *)face)->index[2] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[2] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[2] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[2] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[2] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[3] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[2] & 0xFFF)] = *(u16 *)&D_801EA27C[2];
flagTable[(((MeshQuad *)face)->index[2] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[2] = D_801BEBA0[(((MeshQuad *)face)->index[2] & 0xFFF)];
}
if (flagTable[(((MeshQuad *)face)->index[0] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[0] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[0] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[0] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[4] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[5] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[0] & 0xFFF)] = *(u16 *)&D_801EA27C[4];
flagTable[(((MeshQuad *)face)->index[0] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[4] = D_801BEBA0[(((MeshQuad *)face)->index[0] & 0xFFF)];
}
if (flagTable[(((MeshQuad *)face)->index[1] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[1] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[1] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[1] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[6] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[7] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[1] & 0xFFF)] = *(u16 *)&D_801EA27C[6];
flagTable[(((MeshQuad *)face)->index[1] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[6] = D_801BEBA0[(((MeshQuad *)face)->index[1] & 0xFFF)];
}
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[3] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[2] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[1] & 0xFFF) * 8 + 6);
r3 = (colour & 0xF800) >> 8;
g3 = (colour & 0x7E0) >> 3;
b3 = (colour & 0x1F) << 3; }
if (shadeScale != 0x1000) {
SCALE_SHADE(r0)
SCALE_SHADE(g0)
SCALE_SHADE(b0)
SCALE_SHADE(r1)
SCALE_SHADE(g1)
SCALE_SHADE(b1)
SCALE_SHADE(r2)
SCALE_SHADE(g2)
SCALE_SHADE(b2)
SCALE_SHADE(r3)
SCALE_SHADE(g3)
SCALE_SHADE(b3)
}
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
s3 = D_801EA27C[6]; s3 *= 16;
t3 = D_801EA27C[7]; t3 *= 16;
if (flags == 0x60) {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
fog3 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94 + 1].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94 + 1].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94 + 1].packet != 0) {
if (packets == D_800996C0[D_801C4A94 + 1].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94 + 1].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94 + 1].packet;
}
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
LOAD_VERTICES(packets--, D_8009B804, 4);
D_800996C0[D_801C4A94 + 1].packet = packets;
D_800996C0[D_801C4A94 + 1].remaining -= 2;
D_80092738 += 1;
} else {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
fog3 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94].packet != 0) {
if (packets == D_800996C0[D_801C4A94].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94].packet;
}
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
LOAD_VERTICES(packets--, D_8009B804, 4);
D_800996C0[D_801C4A94].packet = packets;
D_800996C0[D_801C4A94].remaining -= 2;
D_80092738 += 1;
}
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD8->x;
D_8009B804[1] = -D_801ECDD8->y;
D_8009B804[2] = -D_801ECDD8->z;
D_8009B804[4] = s3;
D_8009B804[5] = t3;
{
s32 packed = r3 << 8;
D_8009B804[6] = packed + g3;
}
{
s32 packed = b3 << 8;
D_8009B804[7] = packed + fog3;
}
D_8009B804 += 8;
if (flags != 0x60) {
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[3] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[2] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[1] & 0xFFF) * 8 + 6);
r3 = (colour & 0xF800) >> 8;
g3 = (colour & 0x7E0) >> 3;
b3 = (colour & 0x1F) << 3; }
{
u32 clut, isFar;
clut = ((MeshQuad *)face)->index[1];
*(u16 *)&D_801EA27C[0] = ((MeshQuad *)face)->texture[3];
*(u16 *)&D_801EA27C[2] = ((MeshQuad *)face)->texture[2];
*(u16 *)&D_801EA27C[4] = ((MeshQuad *)face)->texture[0];
*(u16 *)&D_801EA27C[6] = ((MeshQuad *)face)->texture[1];
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
s3 = D_801EA27C[6]; s3 *= 16;
t3 = D_801EA27C[7]; t3 *= 16;
clut = (clut >> 12) + D_801BE0F8[palette];
isFar = nearDepth > D_801C55B0 - 0xA0;
page = clut;
if (isFar) page = clut + D_80092354;
if (nearDepth > D_801C55B0 - 0xA0) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD8->z / 4 + 0x1000;
fog3 = D_8009C0A0[fogZ - D_801C55B0];
}
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1D) {
TWO_TRIANGLES(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50, D_801BEB50 + 3, D_801BEB50 + 1, D_801BEB50 + 2);
D_801BEB50 += 4;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 4);
D_80092E48 = page;
D_801BEB50 = 4;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_80092738 += 1;
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD8->x;
D_8009B804[1] = -D_801ECDD8->y;
D_8009B804[2] = -D_801ECDD8->z;
D_8009B804[4] = s3;
D_8009B804[5] = t3;
{
s32 packed = r3 << 8;
D_8009B804[6] = packed + g3;
}
{
s32 packed = b3 << 8;
D_8009B804[7] = packed + fog3;
}
D_8009B804 += 8;
}
}
}
}
}
break;
case 8:
{
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
baseFlags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 8) {
D_801ECDC8 = &VERTEX_TABLE[((MeshQuad *)face)->index[3] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshQuad *)face)->index[2] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshQuad *)face)->index[0] & 0xFFF];
D_801ECDD8 = &VERTEX_TABLE[((MeshQuad *)face)->index[1] & 0xFFF];
if ((D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141 || D_801ECDD8->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0 || D_801ECDD8->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1 || D_801ECDD8->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0 || D_801ECDD8->top >= 0)) {
s32 z0, z1, z2, z3;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2 + D_801ECDD8->z) / 16;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
z3 = D_801ECDD8->z;
if (farDepth < z3) {
farDepth = z3;
} else if (z3 < nearDepth) {
nearDepth = z3;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0 && (func_80063BA0(SCREEN(D_801ECDC8), SCREEN(D_801ECDCC), SCREEN(D_801ECDD4)) > 0 || func_80063BA0(SCREEN(D_801ECDCC), SCREEN(D_801ECDD8), SCREEN(D_801ECDD4)) > 0)) {
flags = baseFlags;
if (flagTable[(((MeshQuad *)face)->index[3] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[3] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[3] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[3] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[0] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[1] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[3] & 0xFFF)] = *(u16 *)&D_801EA27C[0];
flagTable[(((MeshQuad *)face)->index[3] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[0] = D_801BEBA0[(((MeshQuad *)face)->index[3] & 0xFFF)];
}
if (flagTable[(((MeshQuad *)face)->index[2] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[2] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[2] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[2] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[2] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[3] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[2] & 0xFFF)] = *(u16 *)&D_801EA27C[2];
flagTable[(((MeshQuad *)face)->index[2] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[2] = D_801BEBA0[(((MeshQuad *)face)->index[2] & 0xFFF)];
}
if (flagTable[(((MeshQuad *)face)->index[0] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[0] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[0] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[0] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[4] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[5] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[0] & 0xFFF)] = *(u16 *)&D_801EA27C[4];
flagTable[(((MeshQuad *)face)->index[0] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[4] = D_801BEBA0[(((MeshQuad *)face)->index[0] & 0xFFF)];
}
if (flagTable[(((MeshQuad *)face)->index[1] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[1] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[1] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[1] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[6] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[7] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[1] & 0xFFF)] = *(u16 *)&D_801EA27C[6];
flagTable[(((MeshQuad *)face)->index[1] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[6] = D_801BEBA0[(((MeshQuad *)face)->index[1] & 0xFFF)];
}
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[3] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[2] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[1] & 0xFFF) * 8 + 6);
r3 = (colour & 0xF800) >> 8;
g3 = (colour & 0x7E0) >> 3;
b3 = (colour & 0x1F) << 3; }
if (shadeScale != 0x1000) {
SCALE_SHADE(r0)
SCALE_SHADE(g0)
SCALE_SHADE(b0)
SCALE_SHADE(r1)
SCALE_SHADE(g1)
SCALE_SHADE(b1)
SCALE_SHADE(r2)
SCALE_SHADE(g2)
SCALE_SHADE(b2)
SCALE_SHADE(r3)
SCALE_SHADE(g3)
SCALE_SHADE(b3)
}
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
s3 = D_801EA27C[6]; s3 *= 16;
t3 = D_801EA27C[7]; t3 *= 16;
if (flags == 0x60) {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
fog3 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94 + 1].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94 + 1].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94 + 1].packet != 0) {
if (packets == D_800996C0[D_801C4A94 + 1].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94 + 1].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94 + 1].packet;
}
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
LOAD_VERTICES(packets--, D_8009B804, 4);
D_800996C0[D_801C4A94 + 1].packet = packets;
D_800996C0[D_801C4A94 + 1].remaining -= 2;
D_80092738 += 1;
} else {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
fog3 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94].packet != 0) {
if (packets == D_800996C0[D_801C4A94].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94].packet;
}
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
LOAD_VERTICES(packets--, D_8009B804, 4);
D_800996C0[D_801C4A94].packet = packets;
D_800996C0[D_801C4A94].remaining -= 2;
D_80092738 += 1;
}
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD8->x;
D_8009B804[1] = -D_801ECDD8->y;
D_8009B804[2] = -D_801ECDD8->z;
D_8009B804[4] = s3;
D_8009B804[5] = t3;
{
s32 packed = r3 << 8;
D_8009B804[6] = packed + g3;
}
{
s32 packed = b3 << 8;
D_8009B804[7] = packed + fog3;
}
D_8009B804 += 8;
if (flags != 0x60) {
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[3] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[2] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[1] & 0xFFF) * 8 + 6);
r3 = (colour & 0xF800) >> 8;
g3 = (colour & 0x7E0) >> 3;
b3 = (colour & 0x1F) << 3; }
{
u32 clut, isFar;
clut = ((MeshQuad *)face)->index[1];
*(u16 *)&D_801EA27C[0] = ((MeshQuad *)face)->texture[3];
*(u16 *)&D_801EA27C[2] = ((MeshQuad *)face)->texture[2];
*(u16 *)&D_801EA27C[4] = ((MeshQuad *)face)->texture[0];
*(u16 *)&D_801EA27C[6] = ((MeshQuad *)face)->texture[1];
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
s3 = D_801EA27C[6]; s3 *= 16;
t3 = D_801EA27C[7]; t3 *= 16;
clut = (clut >> 12) + D_801BE0F8[palette];
isFar = nearDepth > D_801C55B0 - 0xA0;
page = clut;
if (isFar) page = clut + D_80092354;
if (nearDepth > D_801C55B0 - 0xA0) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD8->z / 4 + 0x1000;
fog3 = D_8009C0A0[fogZ - D_801C55B0];
}
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1D) {
TWO_TRIANGLES(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50, D_801BEB50 + 3, D_801BEB50 + 1, D_801BEB50 + 2);
D_801BEB50 += 4;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 4);
D_80092E48 = page;
D_801BEB50 = 4;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_80092738 += 1;
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD8->x;
D_8009B804[1] = -D_801ECDD8->y;
D_8009B804[2] = -D_801ECDD8->z;
D_8009B804[4] = s3;
D_8009B804[5] = t3;
{
s32 packed = r3 << 8;
D_8009B804[6] = packed + g3;
}
{
s32 packed = b3 << 8;
D_8009B804[7] = packed + fog3;
}
D_8009B804 += 8;
}
}
}
}
}
break;
case 10:
case 14:
{
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
baseFlags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 8) {
D_801ECDC8 = &VERTEX_TABLE[((MeshQuad *)face)->index[3] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshQuad *)face)->index[2] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshQuad *)face)->index[0] & 0xFFF];
D_801ECDD8 = &VERTEX_TABLE[((MeshQuad *)face)->index[1] & 0xFFF];
if ((D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141 || D_801ECDD8->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0 || D_801ECDD8->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1 || D_801ECDD8->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0 || D_801ECDD8->top >= 0)) {
s32 z0, z1, z2, z3;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2 + D_801ECDD8->z) / 16;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
z3 = D_801ECDD8->z;
if (farDepth < z3) {
farDepth = z3;
} else if (z3 < nearDepth) {
nearDepth = z3;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0) {
flags = baseFlags;
if (flagTable[(((MeshQuad *)face)->index[3] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[3] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[3] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[3] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[0] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[1] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[3] & 0xFFF)] = *(u16 *)&D_801EA27C[0];
flagTable[(((MeshQuad *)face)->index[3] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[0] = D_801BEBA0[(((MeshQuad *)face)->index[3] & 0xFFF)];
}
if (flagTable[(((MeshQuad *)face)->index[2] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[2] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[2] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[2] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[2] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[3] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[2] & 0xFFF)] = *(u16 *)&D_801EA27C[2];
flagTable[(((MeshQuad *)face)->index[2] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[2] = D_801BEBA0[(((MeshQuad *)face)->index[2] & 0xFFF)];
}
if (flagTable[(((MeshQuad *)face)->index[0] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[0] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[0] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[0] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[4] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[5] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[0] & 0xFFF)] = *(u16 *)&D_801EA27C[4];
flagTable[(((MeshQuad *)face)->index[0] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[4] = D_801BEBA0[(((MeshQuad *)face)->index[0] & 0xFFF)];
}
if (flagTable[(((MeshQuad *)face)->index[1] & 0xFFF)] == 0) {
input.x = normals[(((MeshQuad *)face)->index[1] & 0xFFF) * 3];
input.y = normals[(((MeshQuad *)face)->index[1] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshQuad *)face)->index[1] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[6] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[7] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshQuad *)face)->index[1] & 0xFFF)] = *(u16 *)&D_801EA27C[6];
flagTable[(((MeshQuad *)face)->index[1] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[6] = D_801BEBA0[(((MeshQuad *)face)->index[1] & 0xFFF)];
}
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[3] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[2] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[1] & 0xFFF) * 8 + 6);
r3 = (colour & 0xF800) >> 8;
g3 = (colour & 0x7E0) >> 3;
b3 = (colour & 0x1F) << 3; }
if (shadeScale != 0x1000) {
SCALE_SHADE(r0)
SCALE_SHADE(g0)
SCALE_SHADE(b0)
SCALE_SHADE(r1)
SCALE_SHADE(g1)
SCALE_SHADE(b1)
SCALE_SHADE(r2)
SCALE_SHADE(g2)
SCALE_SHADE(b2)
SCALE_SHADE(r3)
SCALE_SHADE(g3)
SCALE_SHADE(b3)
}
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
s3 = D_801EA27C[6]; s3 *= 16;
t3 = D_801EA27C[7]; t3 *= 16;
if (flags == 0x60) {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
fog3 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94 + 1].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94 + 1].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94 + 1].packet != 0) {
if (packets == D_800996C0[D_801C4A94 + 1].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94 + 1].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94 + 1].packet;
}
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
LOAD_VERTICES(packets--, D_8009B804, 4);
D_800996C0[D_801C4A94 + 1].packet = packets;
D_800996C0[D_801C4A94 + 1].remaining -= 2;
D_80092738 += 1;
} else {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
fog3 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94].packet != 0) {
if (packets == D_800996C0[D_801C4A94].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94].packet;
}
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
LOAD_VERTICES(packets--, D_8009B804, 4);
D_800996C0[D_801C4A94].packet = packets;
D_800996C0[D_801C4A94].remaining -= 2;
D_80092738 += 1;
}
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD8->x;
D_8009B804[1] = -D_801ECDD8->y;
D_8009B804[2] = -D_801ECDD8->z;
D_8009B804[4] = s3;
D_8009B804[5] = t3;
{
s32 packed = r3 << 8;
D_8009B804[6] = packed + g3;
}
{
s32 packed = b3 << 8;
D_8009B804[7] = packed + fog3;
}
D_8009B804 += 8;
if (flags != 0x60) {
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[3] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[2] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshQuad *)face)->index[1] & 0xFFF) * 8 + 6);
r3 = (colour & 0xF800) >> 8;
g3 = (colour & 0x7E0) >> 3;
b3 = (colour & 0x1F) << 3; }
{
u32 clut, isFar;
clut = ((MeshQuad *)face)->index[1];
*(u16 *)&D_801EA27C[0] = ((MeshQuad *)face)->texture[3];
*(u16 *)&D_801EA27C[2] = ((MeshQuad *)face)->texture[2];
*(u16 *)&D_801EA27C[4] = ((MeshQuad *)face)->texture[0];
*(u16 *)&D_801EA27C[6] = ((MeshQuad *)face)->texture[1];
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
s3 = D_801EA27C[6]; s3 *= 16;
t3 = D_801EA27C[7]; t3 *= 16;
clut = (clut >> 12) + D_801BE0F8[palette];
isFar = nearDepth > D_801C55B0 - 0xA0;
page = clut;
if (isFar) page = clut + D_80092354;
if (nearDepth > D_801C55B0 - 0xA0) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD8->z / 4 + 0x1000;
fog3 = D_8009C0A0[fogZ - D_801C55B0];
}
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1D) {
TWO_TRIANGLES(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50, D_801BEB50 + 3, D_801BEB50 + 1, D_801BEB50 + 2);
D_801BEB50 += 4;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
TWO_TRIANGLES(packets--, 2, 1, 0, 3, 1, 2);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 4);
D_80092E48 = page;
D_801BEB50 = 4;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_80092738 += 1;
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD8->x;
D_8009B804[1] = -D_801ECDD8->y;
D_8009B804[2] = -D_801ECDD8->z;
D_8009B804[4] = s3;
D_8009B804[5] = t3;
{
s32 packed = r3 << 8;
D_8009B804[6] = packed + g3;
}
{
s32 packed = b3 << 8;
D_8009B804[7] = packed + fog3;
}
D_8009B804 += 8;
}
}
}
}
}
break;
case 9:
{
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
baseFlags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 6) {
D_801ECDC8 = &VERTEX_TABLE[((MeshTriangle *)face)->index[2] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshTriangle *)face)->index[1] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshTriangle *)face)->index[0] & 0xFFF];
if (func_80063BA0(SCREEN(D_801ECDC8), SCREEN(D_801ECDCC), SCREEN(D_801ECDD4)) > 0 && meanDepth > 0 && (D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0)) {
s32 z0, z1, z2;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2) / 12;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0) {
flags = baseFlags;
if (flagTable[(((MeshTriangle *)face)->index[2] & 0xFFF)] == 0) {
input.x = normals[(((MeshTriangle *)face)->index[2] & 0xFFF) * 3];
input.y = normals[(((MeshTriangle *)face)->index[2] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshTriangle *)face)->index[2] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[0] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[1] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshTriangle *)face)->index[2] & 0xFFF)] = *(u16 *)&D_801EA27C[0];
flagTable[(((MeshTriangle *)face)->index[2] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[0] = D_801BEBA0[(((MeshTriangle *)face)->index[2] & 0xFFF)];
}
if (flagTable[(((MeshTriangle *)face)->index[1] & 0xFFF)] == 0) {
input.x = normals[(((MeshTriangle *)face)->index[1] & 0xFFF) * 3];
input.y = normals[(((MeshTriangle *)face)->index[1] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshTriangle *)face)->index[1] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[2] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[3] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshTriangle *)face)->index[1] & 0xFFF)] = *(u16 *)&D_801EA27C[2];
flagTable[(((MeshTriangle *)face)->index[1] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[2] = D_801BEBA0[(((MeshTriangle *)face)->index[1] & 0xFFF)];
}
if (flagTable[(((MeshTriangle *)face)->index[0] & 0xFFF)] == 0) {
input.x = normals[(((MeshTriangle *)face)->index[0] & 0xFFF) * 3];
input.y = normals[(((MeshTriangle *)face)->index[0] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshTriangle *)face)->index[0] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[4] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[5] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshTriangle *)face)->index[0] & 0xFFF)] = *(u16 *)&D_801EA27C[4];
flagTable[(((MeshTriangle *)face)->index[0] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[4] = D_801BEBA0[(((MeshTriangle *)face)->index[0] & 0xFFF)];
}
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[2] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[1] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
if (shadeScale != 0x1000) {
SCALE_SHADE(r0)
SCALE_SHADE(g0)
SCALE_SHADE(b0)
SCALE_SHADE(r1)
SCALE_SHADE(g1)
SCALE_SHADE(b1)
SCALE_SHADE(r2)
SCALE_SHADE(g2)
SCALE_SHADE(b2)
}
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
if (flags == 0x60) {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94 + 1].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94 + 1].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94 + 1].packet != 0) {
if (packets == D_800996C0[D_801C4A94 + 1].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94 + 1].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94 + 1].packet;
}
ONE_TRIANGLE(packets--, 2, 1, 0);
LOAD_VERTICES(packets--, D_8009B804, 3);
D_800996C0[D_801C4A94 + 1].packet = packets;
D_800996C0[D_801C4A94 + 1].remaining -= 2;
D_801EA274 += 1;
} else {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94].packet != 0) {
if (packets == D_800996C0[D_801C4A94].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94].packet;
}
ONE_TRIANGLE(packets--, 2, 1, 0);
LOAD_VERTICES(packets--, D_8009B804, 3);
D_800996C0[D_801C4A94].packet = packets;
D_800996C0[D_801C4A94].remaining -= 2;
D_801EA274 += 1;
}
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
if (flags != 0x60) {
{
u32 word = ((MeshTriangle *)face)->index[1];
u32 clut;
s32 isFar;
*(u16 *)&D_801EA27C[0] = ((MeshTriangle *)face)->texture[2];
*(u16 *)&D_801EA27C[2] = ((MeshTriangle *)face)->texture[1];
*(u16 *)&D_801EA27C[4] = ((MeshTriangle *)face)->texture[0];
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
clut = (word >> 12) + D_801BE0F8[palette];
isFar = meanDepth > D_801C55B0 - 0xA0;
page = clut;
if (isFar) page = clut + D_80092354;
if (meanDepth > D_801C55B0 - 0xA0) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1E) {
ONE_TRIANGLE(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50);
D_801BEB50 += 3;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
ONE_TRIANGLE(packets--, 2, 1, 0);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 3);
D_80092E48 = page;
D_801BEB50 = 3;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_801EA274 += 1;
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = D_801EA27C[8] << 8;
D_8009B804[6] = packed + D_801EA27C[9];
}
{
s32 packed = D_801EA27C[10] << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = D_801EA27C[12] << 8;
D_8009B804[6] = packed + D_801EA27C[13];
}
{
s32 packed = D_801EA27C[14] << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = D_801EA27C[16] << 8;
D_8009B804[6] = packed + D_801EA27C[17];
}
{
s32 packed = D_801EA27C[18] << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
}
}
}
}
}
break;
case 11:
{
{
s32 command = *face;
count = *(s16 *)&face[1];
face += 2;
baseFlags = command & 0x60;
palette = ((u32)command >> 8) & 0x1F;
}
for (; count > 0; count--, face += 6) {
D_801ECDC8 = &VERTEX_TABLE[((MeshTriangle *)face)->index[2] & 0xFFF];
D_801ECDCC = &VERTEX_TABLE[((MeshTriangle *)face)->index[1] & 0xFFF];
D_801ECDD4 = &VERTEX_TABLE[((MeshTriangle *)face)->index[0] & 0xFFF];
if ((D_801ECDC8->left < 0x141 || D_801ECDCC->left < 0x141 || D_801ECDD4->left < 0x141) && (D_801ECDC8->left >= 0 || D_801ECDCC->left >= 0 || D_801ECDD4->left >= 0) && (D_801ECDC8->top < 0xF1 || D_801ECDCC->top < 0xF1 || D_801ECDD4->top < 0xF1) && (D_801ECDC8->top >= 0 || D_801ECDCC->top >= 0 || D_801ECDD4->top >= 0)) {
s32 z0, z1, z2;
z0 = D_801ECDC8->z;
z1 = D_801ECDCC->z;
z2 = D_801ECDD4->z;
meanDepth = (z0 + z1 + z2) / 12;
nearDepth = z0;
farDepth = z1;
if (farDepth < nearDepth) {
farDepth = nearDepth;
nearDepth = z1;
}
if (farDepth < z2) {
farDepth = z2;
} else if (z2 < nearDepth) {
nearDepth = z2;
}
farDepth >>= 2;
nearDepth >>= 2;
if (farDepth >= 0x1771) {
nearDepth = farDepth;
}
if (nearDepth < -0x3E8) {
farDepth = nearDepth;
}
if (D_801DD008 < farDepth && nearDepth < D_801C55B0) {
flags = baseFlags;
if (flagTable[(((MeshTriangle *)face)->index[2] & 0xFFF)] == 0) {
input.x = normals[(((MeshTriangle *)face)->index[2] & 0xFFF) * 3];
input.y = normals[(((MeshTriangle *)face)->index[2] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshTriangle *)face)->index[2] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[0] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[1] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshTriangle *)face)->index[2] & 0xFFF)] = *(u16 *)&D_801EA27C[0];
flagTable[(((MeshTriangle *)face)->index[2] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[0] = D_801BEBA0[(((MeshTriangle *)face)->index[2] & 0xFFF)];
}
if (flagTable[(((MeshTriangle *)face)->index[1] & 0xFFF)] == 0) {
input.x = normals[(((MeshTriangle *)face)->index[1] & 0xFFF) * 3];
input.y = normals[(((MeshTriangle *)face)->index[1] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshTriangle *)face)->index[1] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[2] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[3] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshTriangle *)face)->index[1] & 0xFFF)] = *(u16 *)&D_801EA27C[2];
flagTable[(((MeshTriangle *)face)->index[1] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[2] = D_801BEBA0[(((MeshTriangle *)face)->index[1] & 0xFFF)];
}
if (flagTable[(((MeshTriangle *)face)->index[0] & 0xFFF)] == 0) {
input.x = normals[(((MeshTriangle *)face)->index[0] & 0xFFF) * 3];
input.y = normals[(((MeshTriangle *)face)->index[0] & 0xFFF) * 3 + 1];
input.z = normals[(((MeshTriangle *)face)->index[0] & 0xFFF) * 3 + 2];
PROJECT_NORMAL(&relative, input);
D_801EA27C[4] = ((*(s32 *)(D_8009B808 + 0x84) * relative.x) / 8192 + 0x40) / 2;
D_801EA27C[5] = ((*(s32 *)(D_8009B808 + 0x84) * relative.y) / 8192 + 0x40) / 2;
D_801BEBA0[(((MeshTriangle *)face)->index[0] & 0xFFF)] = *(u16 *)&D_801EA27C[4];
flagTable[(((MeshTriangle *)face)->index[0] & 0xFFF)] = 1;
} else {
*(u16 *)&D_801EA27C[4] = D_801BEBA0[(((MeshTriangle *)face)->index[0] & 0xFFF)];
}
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[2] & 0xFFF) * 8 + 6);
r0 = (colour & 0xF800) >> 8;
g0 = (colour & 0x7E0) >> 3;
b0 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[1] & 0xFFF) * 8 + 6);
r1 = (colour & 0xF800) >> 8;
g1 = (colour & 0x7E0) >> 3;
b1 = (colour & 0x1F) << 3; }
{ u16 colour = *(u16 *)(vertices + (((MeshTriangle *)face)->index[0] & 0xFFF) * 8 + 6);
r2 = (colour & 0xF800) >> 8;
g2 = (colour & 0x7E0) >> 3;
b2 = (colour & 0x1F) << 3; }
if (shadeScale != 0x1000) {
SCALE_SHADE(r0)
SCALE_SHADE(g0)
SCALE_SHADE(b0)
SCALE_SHADE(r1)
SCALE_SHADE(g1)
SCALE_SHADE(b1)
SCALE_SHADE(r2)
SCALE_SHADE(g2)
SCALE_SHADE(b2)
}
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
if (flags == 0x60) {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94 + 1].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94 + 1].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94 + 1].packet != 0) {
if (packets == D_800996C0[D_801C4A94 + 1].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94 + 1].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94 + 1].packet;
}
ONE_TRIANGLE(packets--, 2, 1, 0);
LOAD_VERTICES(packets--, D_8009B804, 3);
D_800996C0[D_801C4A94 + 1].packet = packets;
D_800996C0[D_801C4A94 + 1].remaining -= 2;
D_801EA274 += 1;
} else {
fog0 = 0x98;
fog1 = 0x98;
fog2 = 0x98;
D_80092E48 = -1;
if (D_800996C0[D_801C4A94].remaining == 0) {
packets = D_80099148 - 1;
D_800996C0[D_801C4A94].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[D_801C4A94].packet != 0) {
if (packets == D_800996C0[D_801C4A94].packet) {
D_80099148++;
} else {
BRANCH_LIST(packets--, D_800996C0[D_801C4A94].packet + 1);
}
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[D_801C4A94].packet;
}
ONE_TRIANGLE(packets--, 2, 1, 0);
LOAD_VERTICES(packets--, D_8009B804, 3);
D_800996C0[D_801C4A94].packet = packets;
D_800996C0[D_801C4A94].remaining -= 2;
D_801EA274 += 1;
}
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = r0 << 8;
D_8009B804[6] = packed + g0;
}
{
s32 packed = b0 << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = r1 << 8;
D_8009B804[6] = packed + g1;
}
{
s32 packed = b1 << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = r2 << 8;
D_8009B804[6] = packed + g2;
}
{
s32 packed = b2 << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
if (flags != 0x60) {
{
u32 word = ((MeshTriangle *)face)->index[1];
u32 clut;
s32 isFar;
*(u16 *)&D_801EA27C[0] = ((MeshTriangle *)face)->texture[2];
*(u16 *)&D_801EA27C[2] = ((MeshTriangle *)face)->texture[1];
*(u16 *)&D_801EA27C[4] = ((MeshTriangle *)face)->texture[0];
s0 = D_801EA27C[0]; s0 *= 16;
t0 = D_801EA27C[1]; t0 *= 16;
s1 = D_801EA27C[2]; s1 *= 16;
t1 = D_801EA27C[3]; t1 *= 16;
s2 = D_801EA27C[4]; s2 *= 16;
t2 = D_801EA27C[5]; t2 *= 16;
clut = (word >> 12) + D_801BE0F8[palette];
isFar = meanDepth > D_801C55B0 - 0xA0;
page = clut;
if (isFar) page = clut + D_80092354;
if (meanDepth > D_801C55B0 - 0xA0) {
{
s32 fogZ = D_801ECDC8->z / 4 + 0x1000;
fog0 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDCC->z / 4 + 0x1000;
fog1 = D_8009C0A0[fogZ - D_801C55B0];
}
{
s32 fogZ = D_801ECDD4->z / 4 + 0x1000;
fog2 = D_8009C0A0[fogZ - D_801C55B0];
}
}
}
if (D_800996C0[page].remaining < 2) {
packets = D_80099148 - 1;
D_800996C0[page].remaining = 0x10;
D_80099148 -= 0x11;
if (D_800996C0[page].packet != 0) {
BRANCH_LIST(packets--, D_800996C0[page].packet + 1);
} else {
END_LIST(packets--);
}
} else {
packets = D_800996C0[page].packet;
}
if (page == D_80092E48 && D_801BEB50 < 0x1E) {
ONE_TRIANGLE(D_801E1EF4, D_801BEB50 + 2, D_801BEB50 + 1, D_801BEB50);
D_801BEB50 += 3;
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_801DDE30, D_801BEB50);
D_800996C0[page].packet = packets;
D_800996C0[page].remaining -= 1;
} else {
ONE_TRIANGLE(packets--, 2, 1, 0);
D_801E1EF4 = packets;
LOAD_VERTICES(packets--, D_8009B804, 3);
D_80092E48 = page;
D_801BEB50 = 3;
D_800996C0[page].packet = packets;
D_801DDE30 = D_8009B804;
D_800996C0[page].remaining -= 2;
}
D_801EA274 += 1;
D_8009B804[0] = D_801ECDC8->x;
D_8009B804[1] = -D_801ECDC8->y;
D_8009B804[2] = -D_801ECDC8->z;
D_8009B804[4] = s0;
D_8009B804[5] = t0;
{
s32 packed = D_801EA27C[8] << 8;
D_8009B804[6] = packed + D_801EA27C[9];
}
{
s32 packed = D_801EA27C[10] << 8;
D_8009B804[7] = packed + fog0;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDCC->x;
D_8009B804[1] = -D_801ECDCC->y;
D_8009B804[2] = -D_801ECDCC->z;
D_8009B804[4] = s1;
D_8009B804[5] = t1;
{
s32 packed = D_801EA27C[12] << 8;
D_8009B804[6] = packed + D_801EA27C[13];
}
{
s32 packed = D_801EA27C[14] << 8;
D_8009B804[7] = packed + fog1;
}
D_8009B804 += 8;
D_8009B804[0] = D_801ECDD4->x;
D_8009B804[1] = -D_801ECDD4->y;
D_8009B804[2] = -D_801ECDD4->z;
D_8009B804[4] = s2;
D_8009B804[5] = t2;
{
s32 packed = D_801EA27C[16] << 8;
D_8009B804[6] = packed + D_801EA27C[17];
}
{
s32 packed = D_801EA27C[18] << 8;
D_8009B804[7] = packed + fog2;
}
D_8009B804 += 8;
}
}
}
}
}
break;
}
}
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3_C;
typedef struct { s32 x, y, z, w; } Vec4_C;
typedef struct { s16 x, y, z; } SVec_C;
typedef struct { u8 hit; u8 ground; } Flags_C;
typedef struct { s32 f0; s16 *normal; s32 f8; s16 fC; s16 fE; s32 stuck; } Slot_C;
typedef struct { s16 start; s16 count; s32 x, z, w, d; } Cell_C;
typedef struct { s32 x, y, z, fC; s16 *mesh; s32 localOrMinX, f18, localOrMinZ, f20, w, d; s16 type; s16 f2E; } Obj_C;
typedef struct { s16 tag, count, x, w, z, d; } Group_C;
typedef struct { u8 pad0[8]; s16 y, z; u8 padC[0xC]; s16 x, w; s8 yHi, h, zHi, d; } Tri_C;
typedef struct { u16 count; u16 pad; Vec3_C v[1]; } Block_C;

s32 func_80008FF4(s32);
void *func_8000C570(s32);
s32 func_80032360();
s32 func_80032BCC();
s32 func_8003342C();
extern s32 D_80099320;
extern Slot_C D_800994D0[];
extern s16 D_800996B4;
extern Vec3_C D_8009B820[];
extern s32 D_801BE0F4;
extern u16 D_801BE5F0[];
extern s32 D_801C33EC;
extern Tri_C *D_801D1B18[];
extern Block_C *D_801DDC1C;
extern s32 D_801DDE38;
extern s32 D_801DDE84;
extern u16 D_801E0640[];
extern Vec3_C D_801E19A8;
extern Obj_C D_801E1F08[];
extern Cell_C D_801EB9B0[];

void func_800336AC(Vec4_C *pos, Vec3_C *vel, Flags_C *flags, s32 id) {
    SVec_C dir;
    Vec4_C newPos;
    s32 radiusOrEnd;
    s32 x, y, z;
    s32 size;
    s32 half;
    s32 maxType;
    s32 localOrMinX, localOrMinZ;
    s32 i, j;
    s32 n;
    s16 iter;
    s16 *list;
    Block_C *block;

    pos->y -= 0xC80;
    D_801C33EC = 0;
    D_801BE0F4 = 0;
    D_800996B4 = 0;
    radiusOrEnd = func_80008FF4(vel->x * vel->x + vel->y * vel->y + vel->z * vel->z);
    radiusOrEnd += 0x1880;

    if (flags->ground == 1) {
        s16 *normal = D_800994D0[id].normal;
        if (normal[1] >= -0x2EDF) {
            if (normal[1] < -0x1000) {
                vel->x += (normal[0] << 12) / (-normal[1] * (radiusOrEnd - 0xA00) / 32);
                vel->z += (D_800994D0[id].normal[2] << 12) / (-D_800994D0[id].normal[1] * (radiusOrEnd - 0xA00) / 32);
            } else {
                s32 r = (radiusOrEnd - 0xA00) << 7;
                vel->x += (normal[0] << 12) / r;
                vel->z += (D_800994D0[id].normal[2] << 12) / r;
            }
        }
    }

    x = pos->x + radiusOrEnd;
    z = pos->z + radiusOrEnd;
    y = pos->y + radiusOrEnd;
    size = radiusOrEnd * 2;
    half = (radiusOrEnd + 0xF) / 16;
    maxType = 0x64;
    if (!id) maxType = 0x400;

    list = func_8000C570(0);
    n = 0;
    for (i = 0; i < D_801DDE38; i++) {
        if ((u32) (x - D_801EB9B0[i].x) < D_801EB9B0[i].w + size &&
            (u32) (z - D_801EB9B0[i].z) < D_801EB9B0[i].d + size) {
            u16 *src = &D_801E0640[D_801EB9B0[i].start];
            for (j = 0; j < D_801EB9B0[i].count; j++) {
                *list++ = *src++;
            }
            n += D_801EB9B0[i].count;
        }
    }
    if (id == 0) {
        Obj_C *p;
        for (i = D_801DDE84, p = &D_801E1F08[i]; i < D_80099320; i++, p++) {
            if (p->type != 0) {
                *list++ = i;
                n++;
            }
        }
    }

    list = func_8000C570(0);
    for (i = 0; i < n; i++) {
        Obj_C *obj = &D_801E1F08[list[i]];
        if ((u32) (x - obj->localOrMinX) < obj->w + size && (u32) (z - obj->localOrMinZ) < obj->d + size &&
            obj->type != 0 && obj->type < maxType) {
            s32 ly;
            Group_C *group;
            localOrMinX = (x - obj->x) / 32;
            ly = (y - obj->y) / 32;
            localOrMinZ = (z - obj->z) / 32;
            group = (Group_C *) obj->mesh;

            while (group->tag >= 0) {
                s32 count = group->count;
                Tri_C *tri = (Tri_C *) (group + 1);
                if ((u32) (localOrMinX - group->x) < group->w + half && (u32) (localOrMinZ - group->z) < group->d + half) {
                    for (; count > 0; tri++, count--) {
                        if ((u32) (localOrMinX - tri->x) < tri->w + half &&
                            (u32) (localOrMinZ - ((tri->zHi << 6) + tri->z)) < (tri->d << 6) + half &&
                            (u32) (ly - ((tri->yHi << 6) + tri->y)) < (tri->h << 6) + half) {
                            D_801D1B18[D_801BE0F4] = tri;
                            D_801BE5F0[D_801BE0F4++] = list[i];
                        }
                    }
                    group = (Group_C *) tri;
                } else {
                    group = (Group_C *) (tri + count);
                }
            }
        }
    }

    block = D_801DDC1C;
    localOrMinX = (x - size) / 32;
    localOrMinZ = (z - size) / 32;
    x /= 32;
    z /= 32;
    while (block != 0) {
        for (i = 0; i < block->count; i += 16) {
            if (block->v[i].y != 0x80000000) {
                radiusOrEnd = 0;
                if ((u32) (x - block->v[i].y) < block->v[i + 1].y + half &&
                    (u32) (z - block->v[i + 2].y) < block->v[i + 3].y + half) {
                    radiusOrEnd = i + 16;
                }
                j = i;
            } else {
                radiusOrEnd = block->count;
                j = i;
            }
            for (; j < radiusOrEnd; j++) {
                if (((block->v[j].x >= localOrMinX && block->v[j + 1].x <= x) ||
                     (block->v[j + 1].x >= localOrMinX && block->v[j].x <= x)) &&
                    ((block->v[j].z >= localOrMinZ && block->v[j + 1].z <= z) ||
                     (block->v[j + 1].z >= localOrMinZ && block->v[j].z <= z))) {
                    if (D_801C33EC < 0x20) {
                        D_8009B820[D_801C33EC] = block->v[j];
                        D_801C33EC++;
                        D_8009B820[D_801C33EC] = block->v[j + 1];
                        D_801C33EC++;
                    }
                }
            }
        }
        block = ((Block_C **) block)[-1];
    }

    flags->hit = 0;
    D_800994D0[id].fE = 0;
    if (D_801BE0F4 > 0 || D_801C33EC > 0) {
        newPos = *pos;
        iter = 0;
        dir.x = vel->x;
        dir.y = vel->y;
        dir.z = vel->z;
        do {
            if (flags->ground == 1) {
                i = func_8003342C(&dir, &newPos, vel, &D_800994D0[id]);
                j = func_80032360(&dir, &newPos, vel, &D_800994D0[id]);
            } else {
                j = func_80032BCC(&dir, &newPos, vel, &D_800994D0[id]);
                i = 0;
            }
            if (j == 2) {
                flags->ground = 0;
            } else if ((i == 1) | (j == 1)) {
                flags->hit = 1;
                flags->ground = 1;
            } else {
                flags->ground = 0;
            }
            iter++;
        } while (j > 0 && iter < 3);
        *pos = newPos;
    } else {
        flags->ground = 0;
        pos->x += vel->x;
        pos->y += vel->y;
        pos->z += vel->z;
    }

    pos->y += 0xC80;
    if (pos->x == D_801E19A8.x && pos->y == D_801E19A8.y && pos->z == D_801E19A8.z) {
        D_800994D0[id].stuck++;
    } else {
        D_800994D0[id].stuck = 0;
    }
    if (D_800994D0[id].stuck >= 0xB) {
        D_800994D0[id].stuck = 0xB;
        flags->hit = 1;
    }
}


#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
void *memcpy(void *, const void *, u32);
int abs(int);

typedef struct { s16 x, y, z; u16 w; } Pt;
typedef struct { u16 h[4]; } UV;
typedef struct {
    u8 c0[4];
    Pt v[4];
    u8 c1[4];
    u8 c2[4];
    u8 c3[4];
} Quad;
typedef struct { u16 count; u16 id; Pt v[1]; } Mesh;
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 *unkC;
    /* 0x10 */ char pad10[0x10];
    /* 0x20 */ u8 *unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ char pad2A[6];
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ char pad34[0x20];
} Obj;

extern Mesh *gPartMeshes[];
extern Obj animPartPool[];
extern s16 D_8009915C;
extern s16 animRefCount;
extern s16 animRefList[];
extern Mesh *D_801DD08C;
extern s16 D_801EB4C0;

#define Q(p) ((Quad *)(p))
#define NEAR(a, b) (abs((a) - (b)) < 2)
#define PNEAR(p, mv) (NEAR((p).x, (mv).x) && NEAR((p).y, (mv).y) && NEAR((p).z, (mv).z))

#define ROTATE(q, a, b, c, d)                                                   \
    {                                                                           \
        tmp = *Q(q);                                                            \
        Q(q)->v[0] = tmp.v[a];                                                  \
        Q(q)->v[1] = tmp.v[b];                                                  \
        Q(q)->v[2] = tmp.v[c];                                                  \
        Q(q)->v[3] = tmp.v[d];                                                  \
        *(u32 *)Q(q)->c0 = cw(&tmp, a);                                               \
        Q(q)->v[0].w = tmp.v[a].w;                                              \
        *(u32 *)Q(q)->c1 = cw(&tmp, b);                                                 \
        Q(q)->v[1].w = tmp.v[b].w;                                              \
        *(u32 *)Q(q)->c3 = cw(&tmp, d);                                               \
        Q(q)->v[3].w = tmp.v[d].w;                                              \
        *(u32 *)Q(q)->c2 = cw(&tmp, c);                                                 \
        Q(q)->v[2].w = tmp.v[c].w;                                              \
        Q(q)->c0[3] = tmp.c0[3];                                            \
        Q(q)->c3[3] = tmp.c3[3];                                            \
    }

#define cw(t, k) ((k) == 0 ? *(u32 *)(t)->c0 : (k) == 1 ? *(u32 *)(t)->c1 : (k) == 2 ? *(u32 *)(t)->c2 : *(u32 *)(t)->c3)

#define UVROT(p, a, b, c, d)                                                    \
    {                                                                           \
        memcpy(&tmp, p, sizeof(UV));                                            \
        (p)->h[0] = ((UV *)&tmp)->h[a];                                         \
        (p)->h[1] = ((UV *)&tmp)->h[b];                                         \
        (p)->h[2] = ((UV *)&tmp)->h[c];                                         \
        (p)->h[3] = ((UV *)&tmp)->h[d];                                         \
    }

/* Renumbers the mesh table for this level and re-orders each animated part's quads (and UVs) so they line up with the mesh's vertex chain. */ void remapAnimPartMeshes(s32 arg0) {
    s32 i;
    s32 j;
    s16 count;
    s16 base;
    s32 slot;
    Mesh *mesh;
    Obj *obj;
    u8 *q;
    u8 *found;
    s16 *uv;
    UV *uvp;
    UV *found_uv;
    s16 flag;
    u8 pad0[16];
    Quad tmp;

    for (i = D_801EB4C0; i < 0x80; i++) {
        gPartMeshes[i] = 0;
    }
    mesh = D_801DD08C;
    count = D_801EB4C0;
    for (; mesh != 0; mesh = ((Mesh **)mesh)[-1]) {
        mesh->id = (mesh->id / 100 + arg0 - 1) * 100 + mesh->id % 100;
        slot = mesh->id % 100 + D_801EB4C0;
        if (slot >= count) {
            count = D_801EB4C0 + (mesh->id % 100 + 1);
        }
        if (gPartMeshes[slot] != 0) {
            for (;;) {
            }
        }
        gPartMeshes[mesh->id % 100 + D_801EB4C0] = mesh;
    }

    for (i = D_8009915C; i < animRefCount; i++) {
        obj = &animPartPool[animRefList[i]];
        if (obj->unk32 != 9) {
            obj->unk32 = 2;
        } else {
            obj->unk32 = 10;
            uv = obj->unkC;
            uvp = (UV *)(uv + 2) + *uv;
            uv += 2;
        }
        obj->unk24 = obj->unk26;
        obj->unk28 = (((obj->unk28 >> 8) + D_801EB4C0) << 8) + ((obj->unk28 & 0xFF) + D_801EB4C0);
        if (obj->unk24 < 2) {
            mesh = gPartMeshes[obj->unk28 >> 8];
            if (mesh == 0) {
                continue;
            }
            q = obj->unk20;
            obj->unk26 = 0;
            while (Q(q)->c0[3] != 0) {
                flag = 0;
                for (j = 0; j < mesh->count; j++) {
                    if (PNEAR(Q(q)->v[0], mesh->v[j]) && PNEAR(Q(q)->v[1], mesh->v[j + 1])) {
                        j = mesh->count;
                        flag = j + 1;
                    } else if (PNEAR(Q(q)->v[1], mesh->v[j]) && PNEAR(Q(q)->v[2], mesh->v[j + 1])) {
                        j = mesh->count;
                        flag = j + 1;
                        ROTATE(q, 1, 2, 3, 0);
                        if (obj->unk32 == 10) UVROT(uvp, 1, 2, 3, 0);
                    } else if (PNEAR(Q(q)->v[2], mesh->v[j]) && PNEAR(Q(q)->v[3], mesh->v[j + 1])) {
                        j = mesh->count;
                        flag = j + 1;
                        ROTATE(q, 2, 3, 0, 1);
                        if (obj->unk32 == 10) UVROT(uvp, 2, 3, 0, 1);
                    } else if (PNEAR(Q(q)->v[3], mesh->v[j]) && PNEAR(Q(q)->v[0], mesh->v[j + 1])) {
                        j = mesh->count;
                        flag = j + 1;
                        ROTATE(q, 3, 0, 1, 2);
                        if (obj->unk32 == 10) UVROT(uvp, 3, 0, 1, 2);
                    }
                }
                if (flag == 0) {
                    for (j = 0; j < mesh->count; j++) {
                        if (PNEAR(Q(q)->v[0], mesh->v[j + 1]) && PNEAR(Q(q)->v[1], mesh->v[j])) {
                            j = mesh->count;
                            flag = -(j + 1);
                        } else if (PNEAR(Q(q)->v[1], mesh->v[j + 1]) && PNEAR(Q(q)->v[2], mesh->v[j])) {
                            j = mesh->count;
                            flag = -(j + 1);
                            ROTATE(q, 1, 2, 3, 0);
                            if (obj->unk32 == 10) UVROT(uvp, 1, 2, 3, 0);
                        } else if (PNEAR(Q(q)->v[2], mesh->v[j + 1]) && PNEAR(Q(q)->v[3], mesh->v[j])) {
                            j = mesh->count;
                            flag = -(j + 1);
                            ROTATE(q, 2, 3, 0, 1);
                            if (obj->unk32 == 10) UVROT(uvp, 2, 3, 0, 1);
                        } else if (PNEAR(Q(q)->v[3], mesh->v[j + 1]) && PNEAR(Q(q)->v[0], mesh->v[j])) {
                            j = mesh->count;
                            flag = -(j + 1);
                            ROTATE(q, 3, 0, 1, 2);
                            if (obj->unk32 == 10) UVROT(uvp, 3, 0, 1, 2);
                        }
                    }
                }
                if (flag < 0) {
                    obj->unk26 = 1;
                }
                q += sizeof(Quad);
                uvp++;
            }
        } else {
            obj->unk26 = 0;
            obj->unk30 = D_801EB4C0;
        }
    }

    for (i = D_8009915C; i < animRefCount; i++) {
        obj = &animPartPool[animRefList[i]];
        if (obj->unk32 == 10) {
            uv = obj->unkC;
            uv += 2;
        }
        if (obj->unk24 < 2) {
            mesh = gPartMeshes[obj->unk28 >> 8];
            if (obj->unk26 == 0) {
                for (j = 0; j < mesh->count; j++) {
                    q = obj->unk20;
                    if (obj->unk32 == 10) {
                        uvp = (UV *)uv + uv[-2]; uvp += j;
                    }
                    q += j * sizeof(Quad);
                    found = 0;
                    while (Q(q)->c0[3] != 0 && found == 0) {
                        if (PNEAR(Q(q)->v[0], mesh->v[j])) {
                            found = q;
                            found_uv = uvp;
                        }
                        uvp++;
                        q += sizeof(Quad);
                    }
                    if (found == 0) {
                        for (;;) {
                        }
                    }
                    uvp = (UV *)uv + uv[-2]; uvp += j;
                    q = obj->unk20;
                    q += j * sizeof(Quad);
                    memcpy(&tmp, q, sizeof(Quad));
                    memcpy(q, found, sizeof(Quad));
                    memcpy(found, &tmp, sizeof(Quad));
                    if (obj->unk32 == 10) {
                        memcpy(&tmp, uvp, sizeof(UV));
                        memcpy(uvp, found_uv, sizeof(UV));
                        memcpy(found_uv, &tmp, sizeof(UV));
                    }
                }
            } else {
                for (j = 0; j < mesh->count; j++) {
                    q = obj->unk20;
                    if (obj->unk32 == 10) {
                        uvp = (UV *)uv + uv[-2]; uvp += j;
                    }
                    q += j * sizeof(Quad);
                    found = 0;
                    while (Q(q)->c0[3] != 0 && found == 0) {
                        if (PNEAR(Q(q)->v[0], mesh->v[j + 1])) {
                            found = q;
                            found_uv = uvp;
                        }
                        uvp++;
                        q += sizeof(Quad);
                    }
                    if (found == 0) {
                        for (;;) {
                        }
                    }
                    uvp = (UV *)uv + uv[-2]; uvp += j;
                    q = obj->unk20;
                    q += j * sizeof(Quad);
                    memcpy(&tmp, q, sizeof(Quad));
                    memcpy(q, found, sizeof(Quad));
                    memcpy(found, &tmp, sizeof(Quad));
                    if (obj->unk32 == 10) {
                        memcpy(&tmp, uvp, sizeof(UV));
                        memcpy(uvp, found_uv, sizeof(UV));
                        memcpy(found_uv, &tmp, sizeof(UV));
                    }
                }
            }
        }
    }
    D_801EB4C0 = count;
    D_8009915C = animRefCount;
}


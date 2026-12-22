#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s16 m[3][3]; s32 t[3]; } FMat;
typedef union {
    long m[4][4];
    long long int force_structure_alignment;
} FMtx;
typedef char FMtxWord_Size[(sizeof(long) == 4) ? 1 : -1];
typedef char FMtxPointer_Size[(sizeof(FMtx *) == 4) ? 1 : -1];
typedef char FMtx_Size[(sizeof(FMtx) == 0x40) ? 1 : -1];
typedef char FMtx_Align[(__alignof__(FMtx) == 8) ? 1 : -1];
typedef char FMtx_IntegerPart[((u32)&((FMtx *)0)->m[0][0] == 0) ? 1 : -1];
typedef char FMtx_FractionPart[((u32)&((FMtx *)0)->m[2][0] == 0x20) ? 1 : -1];
typedef struct { s16 vx, vy, vz; } FSvec;
typedef struct {
    char pad0[0x10];
    s32 pos[3];
    s32 pad1C;
    FMat view;
    FMat work;
    FMat work2;
} FCam;
typedef union {
    u32 packed;
    struct { s16 x, y; } axis;
} FRotationXY;
typedef struct {
    s32 x, y, z;
    FRotationXY rotXY;
    s16 rz;
    u8 pad12;
    u8 flags;
    s32 id;
    s32 col;
} FObj1;
typedef char FRotationXY_Size[(sizeof(FRotationXY) == 4) ? 1 : -1];
typedef char FRotationXY_Align[(__alignof__(FRotationXY) == 4) ? 1 : -1];
typedef char FObj1_Rx[((u32)&((FObj1 *)0)->rotXY.axis.x == 0xC) ? 1 : -1];
typedef char FObj1_Ry[((u32)&((FObj1 *)0)->rotXY.axis.y == 0xE) ? 1 : -1];
typedef char FObj1_Rz[((u32)&((FObj1 *)0)->rz == 0x10) ? 1 : -1];
typedef char FObj1_Flags[((u32)&((FObj1 *)0)->flags == 0x13) ? 1 : -1];
typedef char FObj1_Id[((u32)&((FObj1 *)0)->id == 0x14) ? 1 : -1];
typedef char FObj1_Color[((u32)&((FObj1 *)0)->col == 0x18) ? 1 : -1];
typedef char FObj1_Size[(sizeof(FObj1) == 0x1C) ? 1 : -1];
typedef struct {
    s32 x, y, z;
    s16 rx, ry, rz;
    s16 sx;
    s16 sy;
    s16 sz;
    u8 pad18;
    u8 flags;
    s16 pad1A;
    s32 id;
    s32 col;
} FObj9;
typedef struct {
    char pad0[0xE];
    u16 type;
    void *data;
} FNode;
typedef struct {
    u16 head[0x400];
    u16 link[0x1000];
} FList;

void loadRotMatrix(void *);
void setMatrixTranslation(void *);
void guScale(void *, f32, f32, f32);
void guTranslate(void *, f32, f32, f32);
void drawBoneQuadModel(s32, void *, s32 *, s16);
void emitMeshQuads(s32, void *, s32 *, s32);
void multiplyMatrix3x3(void *, void *, void *);
void rotMatrixFromAngles(void *, void *);
void buildEulerMatrix(s32, s32, s32, void *);
void multiplyMatrix3x3Global(void *, void *);
void multiplyMatrix3x3Scaled(void *, void *, void *);
void drawSceneMeshPackets(s32, void *, void *);
void guMtxCatL(void *, void *, void *);
extern FMat D_80092400[];
extern s32 gViewMtxTable;
extern FMtx *D_8009B6E0;
extern FCam *gCamera;
extern FSvec D_8009BC08;
extern FMtx D_801D1958[];
extern s32 D_801D3E2C;
extern FList D_801D4780;
extern u16 D_801E1E5A;

#define XF_COMPONENT(value, row, column) \
    (((u32)(value) - (u32)gCamera->pos[column]) * (u32)(((s32)((u16 *)gCamera->view.m[row])[column] << 16) >> 16))

#define XF(o, i) \
    ((s32)(XF_COMPONENT((o)->x, i, 0) + XF_COMPONENT((o)->y, i, 1) \
         + XF_COMPONENT((o)->z, i, 2)) / 4096)

#define XFORM(o) \
    sp10[0] = XF(o, 0); \
    sp10[1] = XF(o, 1); \
    sp10[2] = XF(o, 2)

#define LIST ((u16 *)&D_801D4780)
#define LINK(id) \
    if (D_801D4780.head[id] == 0) { \
        D_801D4780.head[id] = D_801D3E2C; \
        ((u16 *)&D_801D4780.link[0])[D_801D3E2C] = ((s32)D_8009B6E0 - gViewMtxTable) / 64; \
        ((u16 *)&D_801D4780.link[1])[D_801D3E2C] = 0; \
        D_801D3E2C += 2; \
    } else { \
        ((u16 *)&D_801D4780.link[1])[D_801D3E2C] = D_801D4780.head[id]; \
        D_801D4780.head[id] = D_801D3E2C; \
        ((u16 *)&D_801D4780.link[0])[D_801D3E2C] = ((s32)D_8009B6E0 - gViewMtxTable) / 64; \
        D_801D3E2C += 2; \
    } \
    D_8009B6E0++

/* Walks a list of scene nodes, builds each object's transform relative to the camera, and queues the object for drawing by type. */ void drawSceneNodeList(s32 *arg0, s32 arg1) {
    s32 sp10[4];
    s32 sp20[6];
    FMat sp38;
    FMtx sp58;
    FMtx sp98;
    FMtx spD8;
    s32 i;
    FMtx *scratchMatrix;

    i = 0;
    if (i < arg1) {

        do {
            FNode *node = (FNode *)(arg0[i] & ~1);

            scratchMatrix = &spD8;

            switch (node->type & 0xF) {
            case 0:
                break;
            case 1: {
                FObj1 *obj = node->data;
                s32 id = obj->id;

                if (id < 0) {
                    XFORM(obj);
                    setMatrixTranslation(sp10);
                    if ((obj->flags & 0x1F) == 0) {
                        multiplyMatrix3x3Global(&gCamera->view, &obj->col);
                    } else {
                        multiplyMatrix3x3Global(&D_80092400[((obj->flags & 0x1F) - 1) >> 2], &obj->col);
                    }
                    drawSceneMeshPackets(obj->id, gCamera->pos, gCamera->pos);
                } else {
                    s32 dx = (s32)((u32)obj->x - (u32)gCamera->pos[0]);
                    s32 dy = (s32)((u32)obj->y - (u32)gCamera->pos[1]);
                    s32 dz = (s32)((u32)obj->z - (u32)gCamera->pos[2]);

                    if (obj->rotXY.packed != 0 || obj->rz != 0) {
                        s32 ax = obj->rotXY.axis.x & 0xFFF;
                        s32 ay = obj->rotXY.axis.y & 0xFFF;
                        s32 az = obj->rz & 0xFFF;

                        if ((obj->flags & 0x1F) == 0) {
                            buildEulerMatrix(ax, ay, az, &sp58);
                        } else {
                            buildEulerMatrix(ax, ay, az, scratchMatrix);
                            guMtxCatL(scratchMatrix, &D_801D1958[((obj->flags & 0x1F) - 1) >> 2], &sp58);
                        }
                        guTranslate(&sp98, dx, dy, dz);
                        guMtxCatL(&sp58, &sp98, D_8009B6E0);
                    } else {
                        if ((obj->flags & 0x1F) == 0) {
                            guTranslate(D_8009B6E0, dx, dy, dz);
                        } else {
                            guTranslate(&sp58, dx, dy, dz);
                            guMtxCatL(&D_801D1958[((obj->flags & 0x1F) - 1) >> 2], &sp58, D_8009B6E0);
                        }
                    }
                    LINK(id);
                }
                break;
            }
            case 9: {
                FObj9 *obj = node->data;
                s32 id = obj->id;

                if (id < 0) {
                    XFORM(obj);
                    setMatrixTranslation(sp10);
                    if ((obj->flags & 0x1F) == 0) {
                        multiplyMatrix3x3Scaled(&gCamera->view, &obj->col, &obj->sx);
                    } else {
                        multiplyMatrix3x3Scaled(&D_80092400[((obj->flags & 0x1F) - 1) >> 2], &obj->col, &obj->sx);
                    }
                    drawSceneMeshPackets(obj->id, gCamera->pos, gCamera->pos);
                } else {
                    s32 dx = (s32)((u32)obj->x - (u32)gCamera->pos[0]);
                    s32 dy = (s32)((u32)obj->y - (u32)gCamera->pos[1]);
                    s32 dz = (s32)((u32)obj->z - (u32)gCamera->pos[2]);
                    f32 scale = (f32)((f64)(f32)obj->sx / 4096.0);
                    s32 ax = obj->rx & 0xFFF;
                    s32 ay = obj->ry & 0xFFF;
                    s32 az = obj->rz & 0xFFF;

                    if ((obj->flags & 0x1F) == 0) {
                        buildEulerMatrix(ax, ay, az, &sp58);
                        guScale(&sp98, scale, scale, scale);
                        guTranslate(scratchMatrix, dx, dy, dz);
                        guMtxCatL(&sp58, &sp98, D_8009B6E0);
                    } else {
                        buildEulerMatrix(ax, ay, az, &sp58);
                        guScale(&sp98, scale, scale, scale);
                        guTranslate(scratchMatrix, dx, dy, dz);
                        guMtxCatL(&sp58, &D_801D1958[((obj->flags & 0x1F) - 1) >> 2], D_8009B6E0);
                        guMtxCatL(D_8009B6E0, &sp98, D_8009B6E0);
                    }
                    guMtxCatL(D_8009B6E0, scratchMatrix, D_8009B6E0);
                    LINK(id);
                }
                break;
            }
            case 4: {
                FObj1 *obj = node->data;

                XFORM(obj);
                setMatrixTranslation(sp10);
                multiplyMatrix3x3Global(&gCamera->view, &obj->col);
                if (obj->id < 0) {
                    drawSceneMeshPackets(obj->id, sp10, sp20);
                }
                break;
            }
            case 12: {
                FObj9 *obj = node->data;

                XFORM(obj);
                setMatrixTranslation(sp10);
                multiplyMatrix3x3Scaled(&gCamera->view, &obj->col, &obj->sx);
                if (obj->id < 0) {
                    drawSceneMeshPackets(obj->id, sp10, sp20);
                }
                break;
            }
            case 2: {
                FObj1 *obj = node->data;

                D_8009BC08.vx = obj->rotXY.axis.x;
                D_8009BC08.vy = obj->rotXY.axis.y;
                D_8009BC08.vz = obj->rz;
                rotMatrixFromAngles(&D_8009BC08, &gCamera->work);
                multiplyMatrix3x3(&gCamera->view, &gCamera->work, &gCamera->work);
                sp38.m[0][0] = 0x1000;
                sp38.m[0][1] = 0;
                sp38.m[0][2] = 0;
                sp38.m[1][0] = 0;
                sp38.m[1][1] = 0x1000;
                sp38.m[1][2] = 0;
                sp38.m[2][0] = 0;
                sp38.m[2][1] = 0;
                sp38.m[2][2] = 0;
                loadRotMatrix(&sp38);
                XFORM(obj);
                drawBoneQuadModel(obj->id, &gCamera->work, sp10, 0x1000);
                break;
            }
            case 10: {
                FObj9 *obj = node->data;

                D_8009BC08.vx = obj->rx;
                D_8009BC08.vy = obj->ry;
                D_8009BC08.vz = obj->rz;
                rotMatrixFromAngles(&D_8009BC08, &gCamera->work);
                multiplyMatrix3x3(&gCamera->view, &gCamera->work, &gCamera->work);
                sp38.m[0][0] = obj->sx;
                sp38.m[0][1] = 0;
                sp38.m[0][2] = 0;
                sp38.m[1][0] = 0;
                sp38.m[1][1] = obj->sy;
                sp38.m[1][2] = 0;
                sp38.m[2][0] = 0;
                sp38.m[2][1] = 0;
                sp38.m[2][2] = 0;
                loadRotMatrix(&sp38);
                XFORM(obj);
                drawBoneQuadModel(obj->id, &gCamera->work, sp10, *(s16 *)((u8 *)obj + 0x16));
                break;
            }
            case 3: {
                FObj1 *obj = node->data;

                D_8009BC08.vx = obj->rotXY.axis.x;
                D_8009BC08.vy = obj->rotXY.axis.y;
                D_8009BC08.vz = obj->rz;
                rotMatrixFromAngles(&D_8009BC08, &gCamera->work);
                multiplyMatrix3x3(&gCamera->view, &gCamera->work, &gCamera->work);
                D_8009BC08.vx = 0;
                D_8009BC08.vz = 0;
                D_8009BC08.vy = -D_801E1E5A;
                rotMatrixFromAngles(&D_8009BC08, &gCamera->work2);
                multiplyMatrix3x3(&gCamera->view, &gCamera->work2, &gCamera->work2);
                loadRotMatrix(&gCamera->work2);
                XFORM(obj);
                emitMeshQuads(obj->id, &gCamera->work, sp10, 0x1000);
                break;
            }
            }
        } while (++i < arg1);
    }
}


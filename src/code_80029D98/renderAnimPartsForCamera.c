#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 vx, vy, vz, pad; } AVec;
typedef struct { s16 vx, vy, vz, pad; } ASVec;
typedef struct { s16 m[3][3]; s32 t[3]; } AMat;
typedef struct {
    s32 x, y, z;
    s32 padC;
    ASVec rot;
    s16 sx, sy, sz;
    s16 flag;
    u8 pad20[0xA];
    s16 vx, vy, vz;
    s16 pad30;
    s16 type;
    AMat mat;
} AObj;
typedef struct { s32 pos[3]; u8 padC[0x14]; AMat view; AMat m1; AMat m2; } AWork;
typedef struct { s16 a, b, start, end; } ARange;

void loadRotMatrix(void *);
void loadTransVector(void *);
void setTransVector(void *, void *);
void multiplyMatrix3x3(void *, void *, void *);
void rotMatrixFromAngles();
void normalizeVec3Fixed();
void submitObjectPrimitives();
void transformLitObjectQuads();
void emitObjectQuads();
extern s32 D_800927C0;
extern AObj animPartPool[];
extern AWork *gCamera;
extern s16 D_801BE12A;
extern s16 D_801BE12E;
extern ARange *objTypeDataTable;
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern s32 D_801E19B4;
extern s32 D_801E19B8;
extern s32 D_801E19BC;
extern s32 D_801E19E4;
extern ASVec D_801E19F8;
extern s16 D_801E19FE;
extern s16 lightOut;
extern s16 D_801E1A02;
extern s16 D_801E1A04;
extern s16 D_801E1A06;
extern s32 D_801E1A08;
extern u16 D_801E1A28;

int abs(int);

#define DOTROW(a, b, c, M, r) (((a) * (M).m[r][0] + (b) * (M).m[r][1] + (c) * (M).m[r][2]) / 4096)
#define DOTCOL(a, b, c, M, k) (((a) * (M).m[0][k] + (b) * (M).m[1][k] + (c) * (M).m[2][k]) / 4096)
#define REL(row, y) (((playerPosX - gCamera->pos[0]) * gCamera->view.m[row][0] + ((y) - gCamera->pos[1]) * gCamera->view.m[row][1] + (playerPosZ - gCamera->pos[2]) * gCamera->view.m[row][2]) / 0x20000)

#define PLACE() \
    sp28.vx = DOTROW(obj->x, obj->y, obj->z, gCamera->m1, 0) + sp18.vx; \
    sp28.vy = DOTROW(obj->x, obj->y, obj->z, gCamera->m1, 1) + sp18.vy; \
    sp28.vz = DOTROW(obj->x, obj->y, obj->z, gCamera->m1, 2) + sp18.vz; \
    rotMatrixFromAngles(&obj->rot, &gCamera->m2); \
    if (obj->flag == 1) { \
        multiplyMatrix3x3(&gCamera->m1, &gCamera->m2, &gCamera->m2); \
        obj->mat.m[0][0] = gCamera->m2.m[0][0] * obj->sx / 4096; \
        obj->mat.m[1][0] = gCamera->m2.m[1][0] * obj->sx / 4096; \
        obj->mat.m[2][0] = gCamera->m2.m[2][0] * obj->sx / 4096; \
        obj->mat.m[0][1] = gCamera->m2.m[0][1] * obj->sy / 4096; \
        obj->mat.m[1][1] = gCamera->m2.m[1][1] * obj->sy / 4096; \
        obj->mat.m[2][1] = gCamera->m2.m[2][1] * obj->sy / 4096; \
        obj->mat.m[0][2] = gCamera->m2.m[0][2] * obj->sz / 4096; \
        obj->mat.m[1][2] = gCamera->m2.m[1][2] * obj->sz / 4096; \
        obj->mat.m[2][2] = gCamera->m2.m[2][2] * obj->sz / 4096; \
    } else { \
        multiplyMatrix3x3(&gCamera->m1, &gCamera->m2, &obj->mat); \
    }

#define SETUP() \
    setTransVector(&obj->mat, &sp28); \
    loadTransVector(&obj->mat); \
    loadRotMatrix(&obj->mat);

/* Projects the camera-visible anim parts: places each one in camera space, builds its matrix and dispatches by draw type. */ void renderAnimPartsForCamera(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    AVec sp18;
    AVec sp28;
    AVec sp38;
    AVec sp48;
    ASVec sp58;
    AObj *obj;
    s32 i;
    s32 y;

    sp48.vx = (playerPosX - gCamera->pos[0]) / 32;
    sp48.vy = (playerPosY + D_801BE12A - gCamera->pos[1]) / 32;
    sp48.vz = (playerPosZ - gCamera->pos[2]) / 32;
    sp18.vz = DOTROW(sp48.vx, sp48.vy, sp48.vz, gCamera->view, 2);
    if (sp18.vz <= -D_801BE12E
        || (sp18.vx = DOTROW(sp48.vx, sp48.vy, sp48.vz, gCamera->view, 0), abs(sp18.vx) - D_801BE12E >= sp18.vz)
        || (sp18.vy = DOTROW(sp48.vx, sp48.vy, sp48.vz, gCamera->view, 1), abs(sp18.vy) - D_801BE12E >= sp18.vz)) {
        D_801E1A28 |= 1;
    }
    if (D_801E19E4 != 0x80000000) {
        sp18.vy = REL(1, D_801E19E4);
        sp18.vz = REL(2, D_801E19E4);
        if (sp18.vz < 0x50) {
            sp18.vz = 0x50;
        }
        D_800927C0 = sp18.vy * 0xA0 / sp18.vz + 0x78;
        if (D_800927C0 > 0xF0) {
            D_800927C0 = 0xF0;
        }
    } else {
        D_800927C0 = 0xF0;
    }
    if (!(D_801E1A28 & 1) && D_800927C0 > 0) {
        sp58.vx = D_801E19B4;
        sp58.vy = D_801E19B8 + 0x800;
        sp58.vz = D_801E19BC;
        rotMatrixFromAngles(&sp58, &gCamera->m1);
        sp38.vx = DOTCOL(lightOut, D_801E1A02, D_801E1A04, gCamera->m1, 0);
        sp38.vy = DOTCOL(lightOut, D_801E1A02, D_801E1A04, gCamera->m1, 1);
        sp38.vz = DOTCOL(lightOut, D_801E1A02, D_801E1A04, gCamera->m1, 2);
        normalizeVec3Fixed(&sp38, &sp38);
        multiplyMatrix3x3(&gCamera->view, &gCamera->m1, &gCamera->m1);
        sp18.vx = REL(0, playerPosY);
        sp18.vy = REL(1, playerPosY);
        sp18.vz = REL(2, playerPosY);
        setTransVector(&gCamera->m1, &sp18);
        if (D_801E19FE != 0) {
            if (objTypeDataTable->end - objTypeDataTable->start >= 0x1D) {
                y = objTypeDataTable->start + 0xB;
            } else {
                y = objTypeDataTable->start + 0xA;
            }
            animPartPool[y].rot = D_801E19F8;
        }
        for (i = objTypeDataTable->start, obj = &animPartPool[i]; i < objTypeDataTable->end; obj++, i++) {
            switch (obj->type) {
            case 1:
                PLACE();
                SETUP();
                submitObjectPrimitives(obj, 0, 0, 0, 0);
                break;
            case 5:
                PLACE();
                SETUP();
                submitObjectPrimitives(obj, 2, 0, 0, 0);
                break;
            case 9:
                PLACE();
                gCamera->m1.t[0] = DOTCOL(sp38.vx, sp38.vy, sp38.vz, gCamera->m2, 0);
                gCamera->m1.t[1] = DOTCOL(sp38.vx, sp38.vy, sp38.vz, gCamera->m2, 1);
                gCamera->m1.t[2] = DOTCOL(sp38.vx, sp38.vy, sp38.vz, gCamera->m2, 2);
                SETUP();
                normalizeVec3Fixed(gCamera->m1.t, gCamera->m1.t);
                obj->vx = gCamera->m1.t[0];
                obj->vy = gCamera->m1.t[1];
                obj->vz = gCamera->m1.t[2];
                gCamera->m1.t[0] *= 8;
                gCamera->m1.t[1] *= 8;
                gCamera->m1.t[2] *= 8;
                submitObjectPrimitives(obj, 4, ((struct { s16 v; } *)&D_801E1A06)->v, ((struct { s32 v; } *)&D_801E1A08)->v, 0);
                break;
            case 10:
                if (D_801E1A08 == 0) {
            case 2:
                    emitObjectQuads(obj);
                } else {
                    transformLitObjectQuads(obj, D_801E1A06, D_801E1A08);
                }
                break;
            }
            dead_count_0++;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
        }
    }
}


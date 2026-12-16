#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern s16 gSpriteXform;
extern s16 D_8009BFD2;
extern s16 D_8009BFD4;
extern s16 D_8009BFD6;
extern s16 D_8009BFD8;
extern s16 D_8009BFDA;
extern s16 viewMatrix;
extern s16 D_8009BFDE;
extern s16 D_8009BFE0;
extern s16 *objTypeDataTable[];
int abs(int);

typedef struct { s32 x, y, z, pad; } Vec4;
typedef struct { s32 x, y, z; } Vec3;
typedef struct {
    s32 id;
    char pad4[0x62];
    s16 yoff;
    s16 pad68;
    s16 range;
    char pad6C[0x14];
    Vec3 *pos;
} Obj;

/* Returns 1 if the object's bounding sphere (obj->range) lies inside the view frustum as seen from camPos, else 0. */ s32 isObjectInView(Vec3 *camPos, Obj *obj) {
    Vec4 rel;
    Vec4 viewPos;

    if (*objTypeDataTable[obj->id] != 0) {
        rel.x = (obj->pos->x << 5) - camPos->x;
        rel.y = (obj->pos->y << 5) + obj->yoff - camPos->y;
        rel.z = (obj->pos->z << 5) - camPos->z;
        viewPos.z = (rel.x * viewMatrix + rel.y * D_8009BFDE + rel.z * D_8009BFE0) / 0x20000;
        if (-obj->range < viewPos.z) {
            viewPos.x = (rel.x * gSpriteXform + rel.y * D_8009BFD2 + rel.z * D_8009BFD4) / 0x20000;
            if (abs(viewPos.x) - obj->range < viewPos.z) {
                viewPos.y = (rel.x * D_8009BFD6 + rel.y * D_8009BFD8 + rel.z * D_8009BFDA) / 0x20000;
                if (abs(viewPos.y) - obj->range < viewPos.z) {
                    return 1;
                }
            }
        }
    }
    return 0;
}


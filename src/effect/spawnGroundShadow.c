#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern s16 groundNormal;
extern s16 gGroundLimitValue;
extern s16 D_801D878C;
extern s16 gGroundShadowCount;
extern s32 gGroundShadows[];
extern s32 D_801EB5A4[];
extern s32 D_801EB5A8[];
extern s32 D_801EB5AC[];
extern s16 D_80099350[];
extern s16 D_80099352[];
extern s16 D_80099354[];
extern s16 D_80099356[];

/* Adds one ground shadow quad at x, y, z with the given size. Shadow count caps at 48 (0x30); size shrinks with depth, and the four corners and alpha are filled from the ground normal. */
void spawnGroundShadow(s32 x, s32 y, s32 z, s32 size) {
    s16 *depth = &gGroundLimitValue;
    s32 off, i, j, a, b, c, v;

    if (*depth < -0x1000) {
        i = gGroundShadowCount;
        if (i < 0x30) {
            *(s32 *)((u8 *)gGroundShadows + i * 16) = x;
            *(s32 *)((u8 *)D_801EB5A8 + i * 16) = z;
            if (*depth >= -0x2FFF) {
                size = size * (-*depth - 0x800) / 10240;
            }
            *(s32 *)((u8 *)D_801EB5AC + i * 16) = -size;
            off = size * (groundNormal + D_801D878C) / *depth;
            a = size * (-groundNormal + D_801D878C) / *depth;
            b = size * (groundNormal - D_801D878C) / *depth;
            c = size * (-groundNormal - D_801D878C) / *depth;
            j = i * 8;
            *(s32 *)((u8 *)D_801EB5A4 + i * 16) = y + (off << 5);
            *(s16 *)((u8 *)D_80099350 + j) = a - off;
            *(s16 *)((u8 *)D_80099352 + j) = b - off;
            *(s16 *)((u8 *)D_80099354 + j) = c - off;
            if (*depth < -0x2000) {
                v = 0x20;
            } else {
                v = (-0x1000 - *depth) >> 7;
            }
            *(s16 *)((u8 *)D_80099356 + j) = v;
            gGroundShadowCount++;
        }
    }
}

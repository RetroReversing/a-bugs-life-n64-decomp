#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { unsigned m0; unsigned m4; } __attribute__((packed)) U8x;
extern void strcpy();
extern void strcat(void *, void *);
extern void relocAnimHeader(void *, int);
extern void remapAnimPartMeshes(short);
extern int loadObjTypeFiles(void *, int, void **);
extern int loadFontFile(void *, void *);
extern char D_80082C00[];
extern char D_80092E70[];
extern char slotTable[];
extern int *fixupListHead;
extern char textureBuckets[];
extern void *objTypeDataTable[];
extern char D_801ECDB8[];

/* Loads and sets up the object-type data for typeId from the ROM, once, if its slot is empty. */ void loadObjTypeData(int srcCtx, int *frameCount, void **heapCursor, short typeId, int *outValue, void *outDefault) {
    int sp10[64];
    void *s0;
    int n, v, idx;
    int *p;
    int i = typeId;
    void **table = objTypeDataTable;
    void **slot = &table[i];
    if (*slot == 0) {
        strcpy(sp10, srcCtx);
        strcat(sp10, D_80082C00);
        s0 = *heapCursor;
        n = loadFontFile(sp10, s0);
        *(char **)heapCursor += (n + 3) / 4 * 4;
        *slot = s0;
        *(short *)s0 = 1;
        *(short *)((char *)s0 + 4) = *frameCount;
        relocAnimHeader(s0, 1);
        strcpy(sp10, srcCtx);
        v = *frameCount + loadObjTypeFiles(sp10, *frameCount, heapCursor);
        *frameCount = v;
        idx = (v - 1) * 0x54;
        if (*(short *)(slotTable + idx) == 0xC) {
            *frameCount = v - 1;
            *outValue = *(int *)(D_80092E70 + idx);
            *(U8x *)outDefault = *(U8x *)D_801ECDB8;
        }
        *(short *)((char *)s0 + 6) = *frameCount;
        p = fixupListHead;
        if (p != 0) {
            char *table2 = textureBuckets;
            char *base = table2 + i * 16;
            do {
                int k = *p;
                *(int *)(base + (k % 4) * 4) = (int)(p + 1);
                p = (int *)p[-1];
            } while (p != 0);
        }
        remapAnimPartMeshes(*(short *)((char *)s0 + 4));
    }
}


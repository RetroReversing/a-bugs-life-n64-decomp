#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { unsigned m0; unsigned m4; } __attribute__((packed)) U8x;
extern void func_8000C204();
extern void func_8000C248(void *, void *);
extern void func_80024994(void *, int);
extern void func_800520FC(short);
extern int func_8005C388(void *, int, void **);
extern int func_8005D560(void *, void *);
extern char D_80082C00[];
extern char D_80092E70[];
extern char D_80092E82[];
extern int *D_801DD024;
extern char D_801DD418[];
extern void *D_801E1790[];
extern char D_801ECDB8[];

void func_80024AB4(int arg0, int *arg1, void **arg2, short arg3, int *arg4, void *arg5) {
    int sp10[64];
    void *s0;
    int n, v, idx;
    int *p;
    int i = arg3;
    void **table = D_801E1790;
    void **slot = &table[i];
    if (*slot == 0) {
        func_8000C204(sp10, arg0);
        func_8000C248(sp10, D_80082C00);
        s0 = *arg2;
        n = func_8005D560(sp10, s0);
        *(char **)arg2 += (n + 3) / 4 * 4;
        *slot = s0;
        *(short *)s0 = 1;
        *(short *)((char *)s0 + 4) = *arg1;
        func_80024994(s0, 1);
        func_8000C204(sp10, arg0);
        v = *arg1 + func_8005C388(sp10, *arg1, arg2);
        *arg1 = v;
        idx = (v - 1) * 0x54;
        if (*(short *)(D_80092E82 + idx) == 0xC) {
            *arg1 = v - 1;
            *arg4 = *(int *)(D_80092E70 + idx);
            *(U8x *)arg5 = *(U8x *)D_801ECDB8;
        }
        *(short *)((char *)s0 + 6) = *arg1;
        p = D_801DD024;
        if (p != 0) {
            char *table2 = D_801DD418;
            char *base = table2 + i * 16;
            do {
                int k = *p;
                *(int *)(base + (k % 4) * 4) = (int)(p + 1);
                p = (int *)p[-1];
            } while (p != 0);
        }
        func_800520FC(*(short *)((char *)s0 + 4));
    }
}


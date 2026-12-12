#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern int alSynSetPitch(void *, int, float);
extern float func_8007C100(float);
extern double D_80083978;
extern double D_80083980;
extern float D_80083988;
extern int D_80091918;
extern char D_801DDD08[];

typedef struct {
    char pad0[0x24];
    float f24;
    float f28;
    float f2C;
    char pad30[0x1C];
    float f4C;
    float f50;
    char pad54[0x56];
    unsigned short sA;
    char pad_AC[0xC];
    unsigned char cnt;
    char pad_B9[2];
    unsigned char flag;
} S;

void func_8007BA38(S *s, int idx, float add) {
    float v;
    float t;
    unsigned char c;
    int n;
    unsigned int a;
    c = s->cnt;
    v = s->f2C;
    n = 0xFF;
    n &= c;
    if (n != 0) {
        a = s->sA;
        if (c >= a) {
            t = s->f4C;
            v = t + ((v - t) / (float)n) * (float)(int)a;
        }
        s->f50 = v;
    }
    v = v + (add + s->f24);
    if (v != s->f28) {
        s->f28 = v;
        v = func_8007C100((float)((double)v * D_80083978));
        if (D_80083980 < (double)v) {
            v = D_80083988;
            s->flag = 0;
        }
        alSynSetPitch(D_801DDD08, D_80091918 + idx * 0x1C, v);
    }
}


#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern char D_80082960[];
extern char D_80082974[];
extern char D_80082984[];
extern char D_80082998[];
extern char D_800829A8[];
extern char D_800829B8[];
extern int D_80084B20, D_80084B30, D_80084B34, D_80084B38, D_80084B3C, D_80084B40;
extern int D_801BEB2C, D_801C22F0, D_801DD410;
extern void func_8001782C(void);
extern void func_80017A10(void);
extern int func_8007A294(int);
extern int setVoiceParamByOwner(int, int);
extern int setVoiceChannelsByOwner(int, int);
extern void func_8005D560(char *, int);
extern int setVoiceChannelVolume(int, int);

struct B { char c[17]; };

void func_80017AB0(int n) {
    struct B buf = *(struct B *)D_80082960;
    char *p;
    int a;
    if (n < 0x17) {
        if (D_80084B40 != 0) {
            D_80084B3C = n;
            return;
        }
        if (D_80084B20 != 0) {
            func_80017A10();
            D_80084B3C = n;
            return;
        }
        if (n > 0) {
            n = n - (n >= 0x10);
        } else {
            n = -n;
        }
        switch (n) {
        default:
            if ((unsigned)(n - 1) >= 0xF) goto done;
            p = buf.c;
            a = D_801DD410;
            buf.c[10] = n / 10 + 0x30;
            buf.c[11] = n % 10 + 0x30;
            goto call;
        case 16: a = D_801DD410; p = D_80082974; goto call;
        case 17: a = D_801DD410; p = D_80082984; goto call;
        case 18: a = D_801DD410; p = D_80082998; goto call;
        case 19: a = D_801DD410; p = D_800829A8; goto call;
        case 20:
        case 21: a = D_801DD410; p = D_800829B8;
        }
    call:
        func_8005D560(p, a);
    done:
        D_80084B20 = func_8007A294(D_801DD410);
        D_801BEB2C = 0x80;
        D_801C22F0 = 0;
        func_8001782C();
        if (D_80084B20 != 0) {
            setVoiceParamByOwner(D_80084B20, D_801BEB2C);
            setVoiceChannelVolume(D_80084B20, D_80084B30);
            setVoiceChannelsByOwner(D_80084B20, D_80084B34);
        }
        D_80084B38 = n;
        D_80084B3C = 0;
    }
}


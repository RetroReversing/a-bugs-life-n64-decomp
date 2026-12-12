extern int romArchive_findFile(int, int *, int *);
extern void func_8005DA54(void *, void *, int);
extern void func_80017000(void *, void *);
extern void func_80018440(void *, int);
extern char D_8009C0A8[];
extern char D_801BD0A8[];
extern char *D_801BE130;

int func_8005D560(int unused, unsigned char *arg1) {
    unsigned char buf[16];
    int src, len;
    int i, n;
    unsigned char *a;
    unsigned char *dst, *p;
    int method, outlen;
    int bad;
    int addr;
    int base;

    if (romArchive_findFile(unused, &src, &len) == -1) {
        for (;;) __builtin_mips_debug_break_1();
    }
    addr = (int)arg1;
    if (addr == (addr & ~7)) {
        func_8005DA54(arg1, (void *)src, len & ~7);
        if (len != (len & ~7)) {
            func_8005DA54(buf, (void *)(src + (len & ~7)), 8);
            for (i = 0; i < (len & 7); i++) arg1[(len & ~7) + i] = buf[i];
        }
    } else {
        a = (unsigned char *)((addr + 7) & ~7);
        n = (len - 8) & ~7;
        func_8005DA54(a, (void *)src, n);
        for (i = 0; i < n; i++) arg1[i] = a[i];
        func_8005DA54(buf, (void *)(src + n), 16);
        for (i = 0; i < len - n; i++) arg1[n + i] = buf[i];
    }
    if (arg1[0] == 0x52 && arg1[1] == 0x4E && arg1[2] == 0x43) {
        method = arg1[3];
        dst = (unsigned char *)D_801BD0A8;
        dst -= len;
        outlen = (arg1[4] << 24);
        outlen += (arg1[5] << 16);
        outlen += (arg1[6] << 8);
        outlen += arg1[7];
        base = (int)D_8009C0A8;
        if ((int)arg1 >= base && (int)arg1 < base + 0x122000) {
            bad = (int)dst < (int)(arg1 + outlen);
        } else {
            if ((int)(D_801BE130 + len) < base + 0x122000) { bad = 0; dst = (unsigned char *)D_801BE130; }
            else bad = 1;
        }
        if (bad) for (;;) __builtin_mips_debug_break_1();
        for (i = 0; i < len; i++) dst[i] = arg1[i];
        if ((method & 0xFF) == 1) func_80018440(arg1, method);
        else func_80017000(dst + 4, arg1);
        len = outlen;
    }
    return len;
}

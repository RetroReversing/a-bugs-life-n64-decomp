extern const u8 D_80083840[];

typedef union {
    struct { u32 high, low; } s;
    u64 ll;
} DWords;

#define SUB64(sh, sl, ah, al, bh, bl) \
    do { \
        u32 x; \
        x = (al) - (bl); \
        (sh) = (ah) - (bh) - (x > (al)); \
        (sl) = x; \
    } while (0)

#define MUL64(wh, wl, u, v) \
    do { \
        u64 w; \
        w = (u64)(u32)(u) * (u32)(v); \
        (wl) = w; \
        (wh) = w >> 32; \
    } while (0)

#define DIV64(q, r, nh, nl, d) \
    do { \
        u32 dh, dl, qh, ql, rh, rl, m; \
        dh = (d) >> 16; \
        dl = (d) & 0xFFFF; \
        rh = (nh) % dh; \
        qh = (nh) / dh; \
        m = qh * dl; \
        rh = (rh << 16) | ((nl) >> 16); \
        if (rh < m) { \
            qh--, rh += (d); \
            if (rh >= (d)) { \
                if (rh < m) { \
                    qh--, rh += (d); \
                } \
            } \
        } \
        rh -= m; \
        rl = rh % dh; \
        ql = rh / dh; \
        m = ql * dl; \
        rl = (rl << 16) | ((nl) & 0xFFFF); \
        if (rl < m) { \
            ql--, rl += (d); \
            if (rl >= (d)) { \
                if (rl < m) { \
                    ql--, rl += (d); \
                } \
            } \
        } \
        rl -= m; \
        (q) = (qh << 16) | ql; \
        (r) = rl; \
    } while (0)

#define CLZ(count, x) \
    do { \
        u32 xr = (x); \
        u32 a; \
        a = xr < 0x10000 ? (xr < 0x100 ? 0 : 8) : (xr < 0x1000000 ? 16 : 24); \
        (count) = 32 - (D_80083840[xr >> a] + a); \
    } while (0)

u64 func_8006E020(u64 n, u64 d, u64 *rp) {
    DWords ww;
    DWords nn, dd;
    DWords rr;
    u32 d0, d1, n0, n1, n2;
    u32 q0, q1;
    u32 b, bm;

    nn.ll = n;
    dd.ll = d;

    d0 = dd.s.low;
    d1 = dd.s.high;
    n0 = nn.s.low;
    n1 = nn.s.high;

    if (d1 == 0) {
        if (d0 > n1) {
            CLZ(bm, d0);
            if (bm != 0) {
                d0 <<= bm;
                n1 = (n1 << bm) | (n0 >> (32 - bm));
                n0 <<= bm;
            }
            DIV64(q0, n0, n1, n0, d0);
            q1 = 0;
        } else {
            if (d0 == 0) {
                d0 = 1 / d0;
            }
            CLZ(bm, d0);
            if (bm == 0) {
                n1 -= d0;
                q1 = 1;
            } else {
                b = 32 - bm;
                d0 <<= bm;
                n2 = n1 >> b;
                n1 = (n1 << bm) | (n0 >> b);
                n0 <<= bm;
                DIV64(q1, n1, n2, n1, d0);
            }
            DIV64(q0, n0, n1, n0, d0);
        }
        if (rp != 0) {
            rr.s.low = n0 >> bm;
            rr.s.high = 0;
            *rp = rr.ll;
        }
    } else {
        if (d1 > n1) {
            q0 = 0;
            q1 = 0;
            if (rp != 0) {
                rr.s.low = n0;
                rr.s.high = n1;
                *rp = rr.ll;
            }
        } else {
            CLZ(bm, d1);
            if (bm == 0) {
                if (n1 > d1 || n0 >= d0) {
                    q0 = 1;
                    SUB64(n1, n0, n1, n0, d1, d0);
                } else {
                    q0 = 0;
                }
                q1 = 0;
                if (rp != 0) {
                    rr.s.low = n0;
                    rr.s.high = n1;
                    *rp = rr.ll;
                }
            } else {
                u32 m1, m0;

                b = 32 - bm;
                d1 = (d1 << bm) | (d0 >> b);
                d0 <<= bm;
                n2 = n1 >> b;
                n1 = (n1 << bm) | (n0 >> b);
                n0 <<= bm;
                DIV64(q0, n1, n2, n1, d1);
                MUL64(m1, m0, q0, d0);
                if (m1 > n1 || (m1 == n1 && m0 > n0)) {
                    q0--;
                    SUB64(m1, m0, m1, m0, d1, d0);
                  q1 = 0;
                }
                else
                {
                  q1 = 0;
                }
                if (rp != 0) {
                    SUB64(n1, n0, n1, n0, m1, m0);
                    rr.s.low = (n1 << b) | (n0 >> bm);
                    rr.s.high = n1 >> bm;
                    *rp = rr.ll;
                }
            }
        }
    }

    ww.s.low = q0;
    ww.s.high = q1;
    return ww.ll;
}

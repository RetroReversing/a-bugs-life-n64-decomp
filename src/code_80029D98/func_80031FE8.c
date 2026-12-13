#include "decompdecomp_sync_64a8a2c51a69e839b4fe.h"
#line 1 "func.c"
int abs(int);
s32 pointWithinEdge(s32 x, s32 y, s32 x1, s32 y1, s32 x2, s32 y2);

/* Tests whether a point lies inside a collision triangle. The point (px, py, pz) is relative to the
 * face's reference vertex. The triangle is projected along the normal's largest axis and checked
 * against its three edges. Returns nonzero if inside. */
s32 func_80031FE8(s32 px, s32 py, s32 pz, s32 v1x, s32 v1y, s32 v1z, s32 v2x, s32 v2y, s32 v2z, CollisionFace *face) {
    s16 nx;
    s16 ny;
    s32 absNx;
    s32 absNy;
    s32 absNz;
    s32 hit;
    s32 pa;
    s32 pb;
    s32 pc;
    s32 pd;
    s32 pe;

    ny = face->ny;
    nx = face->nx;
    absNy = abs(ny);
    if (abs(nx) < absNy) {
        absNz = abs(face->nz);
        if (absNz < absNy) {
            /* Y is the dominant axis: project onto the xz plane. */
            if (ny < 0) {
                hit = pointWithinEdge(px, pz, 0, 0, v1x, v1z) << 0x10;
                if (hit != 0) {
                    hit = pointWithinEdge(px, pz, v2x, v2z, 0, 0) << 0x10;
                    do {
                        pa = px;
                        if (hit != 0) {
                            pb = pz;
                            pc = v1x;
                            pd = v1z;
                            return (pointWithinEdge(pa, pb, pc, pd, v2x, v2z) << 0x10) != 0;
                        }
                    } while (0);
                }
                return hit;
            }
            hit = pointWithinEdge(px, pz, v1x, v1z, 0, 0) << 0x10;
            if (hit != 0) {
                hit = pointWithinEdge(px, pz, 0, 0, v2x, v2z) << 0x10;
                pa = px;
                if (hit != 0) {
                    pc = v2x;
                    pb = pz;
                    do { pd = v2z; } while (0);
                    return (pointWithinEdge(pa, pb, pc, pd, v1x, v1z) << 0x10) != 0;
                }
            }
            return hit;
        }
        goto checkXAxis;
    }
checkXAxis:
    nx = face->nx;
    ny = face->ny;
    absNx = abs(nx);
    if (abs(ny) < absNx) {
        if (abs(face->nz) < absNx) {
            /* X is the dominant axis: project onto the yz plane. */
            if (nx < 0) {
                hit = pointWithinEdge(py, pz, v1y, v1z, 0, 0) << 0x10;
                if (hit != 0) {
                    do { hit = pointWithinEdge(py, pz, 0, 0, v2y, v2z) << 0x10; } while (0);
                    do {
                        pa = py;
                        if (hit != 0) {
                            pc = v2y;
                            pb = pz;
                            do { pd = v2z; } while (0);
                            return (pointWithinEdge(pa, pb, pc, pd, v1y, v1z) << 0x10) != 0;
                        }
                    } while (0);
                }
                return hit;
            }
            hit = pointWithinEdge(py, pz, 0, 0, v1y, v1z) << 0x10;
            if (hit != 0) {
                do { hit = pointWithinEdge(py, pz, v2y, v2z, 0, 0) << 0x10; } while (0);
                pa = py;
                if (hit != 0) {
                    pb = pz;
                    pc = v1y;
                    pd = v1z;
                    return (pointWithinEdge(pa, pb, pc, pd, v2y, v2z) << 0x10) != 0;
                }
            }
            return hit;
        }
        goto checkZAxis;
    }
checkZAxis:
    /* Z is the dominant axis (or the fallback): project onto the xy plane. */
    if (face->nz < 0) {
        hit = pointWithinEdge(py, px, 0, 0, v1y, v1x) << 0x10;
        if (hit != 0) {
            do { hit = pointWithinEdge(py, px, v2y, v2x, 0, 0) << 0x10; } while (0);
            pa = py;
            if (hit != 0) {
                pb = px;
                pc = v1y;
                pe = v1x;
                return (pointWithinEdge(pa, pb, pc, pe, v2y, v2x) << 0x10) != 0;
            }
        }
        return hit;
    }
    hit = pointWithinEdge(py, px, v1y, v1x, 0, 0) << 0x10;
    do {
        if (hit != 0) {
            do { hit = pointWithinEdge(py, px, 0, 0, v2y, v2x) << 0x10; } while (0);
            if (hit != 0) {
                do { hit = (pointWithinEdge(py, px, v2y, v2x, v1y, v1x) << 0x10) != 0; } while (0);
            }
        }
    } while (0);
    return hit;
}

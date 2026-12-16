#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s16 vx, vy, vz, pad; } SVec_9220;
typedef struct { s16 m[3][3]; s32 t[3]; } Mtx_9220;
typedef struct { s32 x, y, z, pad; s32 pos[4]; Mtx_9220 view; } Cam_9220;
typedef struct { s32 x, y, z; u16 rx, ry, rz; } Arg_9220;
void fixedToMtx(Mtx_9220 *, void *);
void multiplyMatrix3x3(Mtx_9220 *, Mtx_9220 *, Mtx_9220 *);
void rotMatrixFromAngles(SVec_9220 *, Mtx_9220 *);
extern s16 sinTable[4096];
extern Mtx_9220 D_80092400[];
extern s16 D_80092408;
extern s16 D_8009240A;
extern s16 D_8009240C;
extern u16 D_80092726;
extern u16 D_80092CE4;
extern s32 animFrameStep;
extern s16 D_8009B7F4;
extern s16 D_8009B800;
extern Cam_9220 *gCamera;
extern Mtx_9220 gSpriteXform;
extern u8 *effectRandPtr;
extern SVec_9220 D_801C53A8[64];
extern char D_801D1958[][0x40];
extern s16 D_801D1A84;
extern s16 D_801D215C;
extern Mtx_9220 D_801D3D90;
extern s32 D_801DCFD8;
extern s16 D_801E1E58[3];
extern s16 D_801EA2F0[];
extern u16 D_801EA592;
/* Sets the camera pose from the given position and rotation, then advances the wave phase tables and rebuilds the per-strip wave matrices. */ void setCameraAndUpdateWaves(Arg_9220 *arg0) {
    SVec_9220 rot;
    s32 a;
    s32 sx;
    s32 sz;
    u16 rx;
    s16 ry;
    u16 rz;
    rx = arg0->rx;
    D_801E1E58[0] = rx;
    ry = (0x1000 - arg0->ry) & 0xFFF;
    D_801E1E58[1] = ry;
    rz = arg0->rz;
    rot.vx = rx;
    rot.vy = ry;
    rot.vz = D_801E1E58[2] = rz;
    D_801D3D90 = gCamera->view;
    rotMatrixFromAngles(&rot, &gSpriteXform);
    gCamera->x = arg0->x;
    gCamera->y = arg0->y;
    gCamera->z = arg0->z;
    gCamera->pos[0] = arg0->x / 32;
    gCamera->pos[1] = arg0->y / 32;
    gCamera->pos[2] = arg0->z / 32;
    gCamera->view = gSpriteXform;
    D_801D215C = (D_801D215C - 1) % 128;
    D_801EA592 += 0x20;
    D_80092CE4 += 0x18;
    D_80092726 += 0xD;
    if (!(D_801D215C & 1)) {
        s32 i;
        u32 vectorByteOffset;
        s32 phase, wave;
        s16 (*waveTable)[4096];
        D_8009B800 = D_801D215C / 2;
        if (D_8009B7F4 + sinTable[((s16)D_801EA592 / 2) & 0xFFF] / 16 - D_801EA2F0[(D_8009B800 + 1) & 0x3F] > 0) {
            D_801D1A84 = D_801D1A84 * 62 / 64 + 0x10;
        } else {
            D_801D1A84 = D_801D1A84 * 62 / 64 - 0x10;
        }
        sx = D_8009B800 & 0x3F;
        i = sx;
        D_801EA2F0[i] = D_801EA2F0[(D_8009B800 + 1) & 0x3F] + D_801D1A84;
        vectorByteOffset = (u32)i * (u32)sizeof(SVec_9220);
        if (D_801EA2F0[i] >= 0) {
            s32 xSecond;
            u16 sampledPhase;
            sz = D_80092726 & 0x1FFF;
            sx = sz / 64;
            wave = sinTable[sx | 0x400];
            waveTable = &sinTable;
            if (wave < 0) wave += 0x1FF;
            sampledPhase = D_80092CE4;
            xSecond = (*waveTable)[((s16)sampledPhase / 2) & 0xFFF];
            phase = (s16)sampledPhase / 2;
            *(s16 *)((u8 *)&D_801C53A8 + vectorByteOffset) = (wave >> 9) + xSecond / 1024;
            wave = (*waveTable)[sx];
        } else {
            s32 xSecond;
            u16 sampledPhase;
            sz = D_80092726 & 0x1FFF;
            sx = sz / 64;
            wave = -sinTable[sx | 0x400];
            waveTable = &sinTable;
            if (wave < 0) wave += 0x1FF;
            sampledPhase = D_80092CE4;
            xSecond = (*waveTable)[((s16)sampledPhase / 2) & 0xFFF];
            phase = (s16)sampledPhase / 2;
            *(s16 *)((u8 *)&D_801C53A8 + vectorByteOffset) = (wave >> 9) + xSecond / 1024;
            wave = -(*waveTable)[sx];
        }
        *(s16 *)((u8 *)&D_801C53A8 + 4U + vectorByteOffset) = wave / 512 + (*waveTable)[(phase + 0x400) & 0xFFF] / 1024;
        if (__builtin_abs(D_8009B7F4 + sinTable[((s16)D_801EA592 / 2) & 0xFFF] / 16 - D_801EA2F0[(D_8009B800 + 1) & 0x3F]) < 0x20) {
            D_8009B7F4 = *effectRandPtr++ * 8 + 0x800;
        }
    }
    if (D_801DCFD8 == animFrameStep - 1) {
        u8 *olderMiddle;
        u8 *thirdBase;
        u8 *priorLate;
        Mtx_9220 *fourthOutput;
        { s32 h, t, firstHorizontal; ; rotMatrixFromAngles(&D_801C53A8[(D_8009B800 - (0)) & 0x3F], (&D_80092400[0])); h = D_801EA2F0[(D_8009B800 - (0)) & 0x3F]; (firstHorizontal) = D_801EA2F0[(D_8009B800 + (-0x30)) & 0x3F]; a = __builtin_abs(h); if ((firstHorizontal) < 0) (firstHorizontal) += 0xF; sx = ((firstHorizontal) >> 4) + 0xF80; sz = h / 16 + 0xF80; t = (D_80092400[0].m[0][0]) * a / 4096 + 0x1000; (D_80092400[0].m[0][0]) = sx * (t - a) / 4096; D_80092400[0].m[0][1] = sx * (D_80092400[0].m[0][1] * a / 4096) / 4096; D_80092400[0].m[0][2] = sx * (D_80092400[0].m[0][2] * a / 4096) / 4096; ; (D_80092400[0].m[1][0]) = (D_80092400[0].m[1][0]) * a / 4096; t = D_80092400[0].m[1][1] * a / 4096 + 0x1000; (D_80092408) = t - a; (D_8009240A) = (D_8009240A) * a / 4096; (D_80092400[0].m[2][0]) = sz * ((D_8009240C) * a / 4096) / 4096; D_80092400[0].m[2][1] = sz * (D_80092400[0].m[2][1] * a / 4096) / 4096; t = D_80092400[0].m[2][2] * a / 4096 + 0x1000; D_80092400[0].m[2][2] = sz * (t - a) / 4096; priorLate = (u8 *)&D_80092400; fixedToMtx(((Mtx_9220 *)priorLate), D_801D1958[0]); multiplyMatrix3x3(&gCamera->view, ((Mtx_9220 *)priorLate), ((Mtx_9220 *)priorLate)); };
        { s32 h, t, firstHorizontal; ; rotMatrixFromAngles(&D_801C53A8[(D_8009B800 - (0x10)) & 0x3F], (&D_80092400[1])); h = D_801EA2F0[(D_8009B800 - (0x10)) & 0x3F]; (firstHorizontal) = D_801EA2F0[(D_8009B800 + (0)) & 0x3F]; a = __builtin_abs(h); if ((firstHorizontal) < 0) (firstHorizontal) += 0xF; sx = ((firstHorizontal) >> 4) + 0xF80; sz = h / 16 + 0xF80; t = (D_80092400[1].m[0][0]) * a / 4096 + 0x1000; (D_80092400[1].m[0][0]) = sx * (t - a) / 4096; D_80092400[1].m[0][1] = sx * (D_80092400[1].m[0][1] * a / 4096) / 4096; { s32 old12; D_80092400[1].m[0][2] = sx * (D_80092400[1].m[0][2] * a / 4096) / 4096; olderMiddle = (u8 *)&D_80092400 + sizeof(Mtx_9220) + sizeof(D_80092400[0].m[0]); (*(s16 *)olderMiddle) = (*(s16 *)olderMiddle) * a / 4096; t = D_80092400[1].m[1][1] * a / 4096 + 0x1000; old12 = (D_80092400[1].m[1][2]); (*(s16 *)(priorLate + sizeof(Mtx_9220) + sizeof(D_80092400[0].m[0]) + sizeof(s16))) = t - a; (D_80092400[1].m[1][2]) = old12 * a / 4096; }; (D_80092400[1].m[2][0]) = sz * ((D_80092400[1].m[2][0]) * a / 4096) / 4096; D_80092400[1].m[2][1] = sz * (D_80092400[1].m[2][1] * a / 4096) / 4096; { s32 v; t = D_80092400[1].m[2][2] * a / 4096 + 0x1000; v = sz * (t - a) / 4096; priorLate = (u8 *)&D_80092400 + sizeof(Mtx_9220); D_80092400[1].m[2][2] = v; }; fixedToMtx(((Mtx_9220 *)priorLate), D_801D1958[1]); multiplyMatrix3x3(&gCamera->view, ((Mtx_9220 *)priorLate), ((Mtx_9220 *)priorLate)); };
        { s32 h, t, firstHorizontal; ; rotMatrixFromAngles(&D_801C53A8[(D_8009B800 - (0x20)) & 0x3F], (&D_80092400[2])); h = D_801EA2F0[(D_8009B800 - (0x20)) & 0x3F]; (firstHorizontal) = D_801EA2F0[(D_8009B800 + (-0x10)) & 0x3F]; a = __builtin_abs(h); if ((firstHorizontal) < 0) (firstHorizontal) += 0xF; sx = ((firstHorizontal) >> 4) + 0xF80; sz = h / 16 + 0xF80; t = (D_80092400[2].m[0][0]) * a / 4096 + 0x1000; (D_80092400[2].m[0][0]) = sx * (t - a) / 4096; D_80092400[2].m[0][1] = sx * (D_80092400[2].m[0][1] * a / 4096) / 4096; { u8 *fourthRowOrigin; { s32 old12; D_80092400[2].m[0][2] = sx * (D_80092400[2].m[0][2] * a / 4096) / 4096; fourthRowOrigin = (u8 *)&D_80092400[2].m[1][0]; (*(s16 *)fourthRowOrigin) = (*(s16 *)fourthRowOrigin) * a / 4096; t = D_80092400[2].m[1][1] * a / 4096 + 0x1000; old12 = (D_80092400[2].m[1][2]); (D_80092400[2].m[1][1]) = t - a; (D_80092400[2].m[1][2]) = old12 * a / 4096; }; (D_80092400[2].m[2][0]) = sz * ((D_80092400[2].m[2][0]) * a / 4096) / 4096; D_80092400[2].m[2][1] = sz * (D_80092400[2].m[2][1] * a / 4096) / 4096; t = D_80092400[2].m[2][2] * a / 4096 + 0x1000; D_80092400[2].m[2][2] = sz * (t - a) / 4096; thirdBase = (u8 *)&D_80092400[2]; fixedToMtx(((Mtx_9220 *)thirdBase), D_801D1958[2]); multiplyMatrix3x3(&gCamera->view, ((Mtx_9220 *)thirdBase), ((Mtx_9220 *)thirdBase));
        { s32 h, t, firstHorizontal; fourthOutput = (Mtx_9220 *)(olderMiddle + 2 * sizeof(Mtx_9220) - sizeof(D_80092400[0].m[0])); rotMatrixFromAngles(&D_801C53A8[(D_8009B800 - (0x30)) & 0x3F], (fourthOutput)); h = D_801EA2F0[(D_8009B800 - (0x30)) & 0x3F]; (firstHorizontal) = D_801EA2F0[(D_8009B800 + (-0x20)) & 0x3F]; a = __builtin_abs(h); if ((firstHorizontal) < 0) (firstHorizontal) += 0xF; sx = ((firstHorizontal) >> 4) + 0xF80; sz = h / 16 + 0xF80; { s32 new00; s32 old01; t = (*(s16 *)(fourthRowOrigin + sizeof(Mtx_9220) - sizeof(D_80092400[0].m[0]))) * a / 4096 + 0x1000; new00 = sx * (t - a) / 4096; old01 = D_80092400[3].m[0][1]; (*(s16 *)(fourthRowOrigin + sizeof(Mtx_9220) - sizeof(D_80092400[0].m[0]))) = new00; D_80092400[3].m[0][1] = sx * (old01 * a / 4096) / 4096; }; { s32 new02; s32 old10; s32 new10; s32 old11; s32 old12; new02 = sx * (D_80092400[3].m[0][2] * a / 4096) / 4096; ; old10 = (*(s16 *)(fourthRowOrigin + sizeof(Mtx_9220))); D_80092400[3].m[0][2] = new02; new10 = old10 * a / 4096; old11 = *(s16 *)(olderMiddle + 2 * sizeof(Mtx_9220) + sizeof(s16)); (*(s16 *)(fourthRowOrigin + sizeof(Mtx_9220))) = new10; t = old11 * a / 4096 + 0x1000; old12 = (fourthOutput->m[1][2]); (*(s16 *)(thirdBase + sizeof(Mtx_9220) + sizeof(D_80092400[0].m[0]) + sizeof(s16))) = t - a; (fourthOutput->m[1][2]) = old12 * a / 4096; }; { s32 new20; s32 old21; new20 = sz * ((fourthOutput->m[2][0]) * a / 4096) / 4096; old21 = D_80092400[3].m[2][1]; (fourthOutput->m[2][0]) = new20; D_80092400[3].m[2][1] = sz * (old21 * a / 4096) / 4096; }; t = D_80092400[3].m[2][2] * a / 4096 + 0x1000; D_80092400[3].m[2][2] = sz * (t - a) / 4096; ; fixedToMtx(((Mtx_9220 *)(fourthRowOrigin + sizeof(Mtx_9220) - sizeof(D_80092400[0].m[0]))), D_801D1958[3]); multiplyMatrix3x3(&gCamera->view, ((Mtx_9220 *)(fourthRowOrigin + sizeof(Mtx_9220) - sizeof(D_80092400[0].m[0]))), ((Mtx_9220 *)(fourthRowOrigin + sizeof(Mtx_9220) - sizeof(D_80092400[0].m[0])))); }
 } }
    }
}


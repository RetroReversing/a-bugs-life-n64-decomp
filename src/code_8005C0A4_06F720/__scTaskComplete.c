#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_800517A0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F810 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012FF70_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800719B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086FB0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskComplete in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 siAssertStub();
s32 osSendMesg();
s32 osViBlack();
s32 osViSwapBuffer();
extern char D_80083BA0[];
extern char D_80083BA4[];
extern s32 scViBlackOn;

/* Completes a scheduler task once its RSP/RDP work is done: sends the completion message, and for a display task with the swap flag set, blacks out and swaps the VI framebuffer. Returns 1 when done, 0 if the task is still pending. */ s32 __scTaskComplete(s32 arg0, void *task) {

    if (!(M2C_FIELD(task, s32 *, 4) & 3)) {
        if (M2C_FIELD(task, s32 *, 0x50) == 0) {
            siAssertStub(D_80083BA0, D_80083BA4, 0x178);
        }
        osSendMesg(M2C_FIELD(task, s32 *, 0x50), M2C_FIELD(task, s32 *, 0x54), 1);
        if (M2C_FIELD(task, s32 *, 0x10) == 1) {
            if ((M2C_FIELD(task, s32 *, 8) & 0x60) == 0x60) {
                if (scViBlackOn != 0) {
                    osViBlack(0);
                    scViBlackOn = 0;
                }
                osViSwapBuffer(M2C_FIELD(task, s32 *, 0xC));
            }
        }
        return 1;
    }
    return 0;
}


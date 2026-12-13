#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 alSynStopVoice();
s32 clearMusicChannelState();
s32 drainEventQueue();
s32 playSeqChannelNote();
s32 chanStartVoice();
s32 updateChannelVolumePan();
s32 updateMusicVoicePitch(s32 *, s32, f32);             /* extern */
s32 chanUpdateEnvelope();
s32 stepChannelVolumeRamp();
f32 stepPulseModulator();
f32 computeSpinOffset();
s32 seqRunTrackTicks();
s32 advanceVoiceSequence();
extern s32 musChannelCount;
extern s32 musVoicePool;
extern s32 *musChannels;
extern s32 musFrameUsec;
extern char gMusSynth[];

/* Music driver per-frame tick: drains the event queue, then steps every non-reserved channel (notes, envelope, spin, volume) and returns the frame period in microseconds. */ s32 func_8007B158(void) {
  s32 __repair_sentinel_neg0_arm;
  s32 sentinel_neg0;
    f32 var_fs0;
    char *var_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    void *var_s0;
  sentinel_neg0 = -1;

    drainEventQueue();
    var_s2 = -4;
    var_s1 = musChannels;
    if (var_s2 < (musChannelCount - 4)) {
__repair_sentinel_neg0_arm = sentinel_neg0;
        var_s0 = var_s1 + 0xAA;
        var_s3 = -0x70;
        loop_0: {
            if ((M2C_FIELD(var_s0, s32 *, -0xA6) != 0) && !(*(s32 *)var_s1 & 1)) {
                if (M2C_FIELD(var_s0, s32 *, -0xA2) != 0) {
                    chanStartVoice(var_s1, var_s2);
                }
                temp_v1 = M2C_FIELD(var_s0, s32 *, -0x9E) + M2C_FIELD(var_s0, u16 *, -0xE);
                M2C_FIELD(var_s0, s32 *, -0x9E) = temp_v1;
                if (M2C_FIELD(var_s0, u16 *, -0x10) != 0x7FFF) {
                    if ((M2C_FIELD(var_s0, s32 *, -0x6E) - temp_v1) < 0) {
loop_8:
                        if (M2C_FIELD(var_s0, s32 *, -0xA6) != 0) {
                            playSeqChannelNote(var_s1, var_s2);
                            if ((M2C_FIELD(var_s0, s32 *, -0x6E) - M2C_FIELD(var_s0, s32 *, -0x9E)) >= 0) {
                                goto block_10;
                            }
                            goto loop_8;
                        }
                    } else {
block_10:
                        if (M2C_FIELD(var_s0, s32 *, -0xA6) != 0) {
                            goto block_11;
                        }
                    }
                } else {
block_11:
                    if ((M2C_FIELD(var_s0, s32 *, -0x72) != 0) && ((M2C_FIELD(var_s0, s32 *, -0x96) - M2C_FIELD(var_s0, s32 *, -0x9E)) < 0)) {
                        seqRunTrackTicks(var_s1);
                    }
                    if ((M2C_FIELD(var_s0, s32 *, -0x76) != 0) && ((M2C_FIELD(var_s0, s32 *, -0x92) - M2C_FIELD(var_s0, s32 *, -0x9E)) < 0)) {
                        advanceVoiceSequence(var_s1);
                    }
                    temp_v0 = M2C_FIELD(var_s0, s32 *, -0x9A);
                    if ((temp_v0 != __repair_sentinel_neg0_arm) && (M2C_FIELD(var_s0, s32 *, -0x9A) = (temp_v0 - 1), ((temp_v0 - 1) == __repair_sentinel_neg0_arm))) {
                        M2C_FIELD(var_s0, s32 *, -0xA6) = clearMusicChannelState(var_s1, 0);
                        if (M2C_FIELD(var_s0, u8 *, 0x1F) != 0) {
                            M2C_FIELD(var_s0, u8 *, 0x1F) = 0U;
                            alSynStopVoice(gMusSynth, musVoicePool + var_s3);
                            goto block_21;
                        }
                    } else {
block_21:
                        if (M2C_FIELD(var_s0, u8 *, 0x1F) != 0) {
                            if (M2C_FIELD(var_s0, u8 *, 0x19) != 0) {
                                chanUpdateEnvelope(var_s1);
                            }
                            if ((M2C_FIELD(var_s0, u8 *, 0x2A) != 0) && ((M2C_FIELD(var_s0, s32 *, -0x16) - M2C_FIELD(var_s0, s32 *, -0x9E)) < 0)) {
                                stepChannelVolumeRamp(var_s1);
                            }
                            temp_v0 = M2C_FIELD(var_s0, u8 *, 0x2B);
                            do { var_fs0 = M2C_FIELD(var_s0, f32 *, -0x7A); } while (0);
                            if (temp_v0 != 0) {
                                var_fs0 += computeSpinOffset(var_s1);
                            }
                            if (M2C_FIELD(var_s0, u8 *, 0x24) != 0) {
                                var_fs0 += stepPulseModulator(var_s1);
                            }
                            if (M2C_FIELD(var_s0, s32 *, -0xA2) == 0) {
                                updateMusicVoicePitch(var_s1, var_s2, var_fs0);
                                updateChannelVolumePan(var_s1, var_s2);
                            }
                        }
                    }
                    M2C_FIELD(var_s0, s16 *, 0) = (s16) ((u32) (M2C_FIELD(var_s0, s32 *, -0x9E) - M2C_FIELD(var_s0, s32 *, -0x6A)) >> 8);
                }
            }
            var_s3 += 0x1C;
            var_s2 += 1;
            var_s0 += 0x13C;
            var_s1 += 0x13C;
        } if (var_s2 < (musChannelCount - 4)) { goto loop_0; }
    }
    return musFrameUsec;
}



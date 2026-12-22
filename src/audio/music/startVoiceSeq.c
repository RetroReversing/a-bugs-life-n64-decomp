#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80097ED8 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to func_80067764 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
s32 resetSeqChannel();
extern s32 nextSeqId;
typedef struct 
{
  unsigned char pad_0[4];
  int field_4;
  unsigned char pad_8[60];
  int field_44;
  int field_48;
  unsigned char pad_4C[44];
  void *field_78;
  int field_7C;
  int field_80;
  unsigned char pad_84[26];
  short field_9E;
  unsigned char pad_A0[6];
  short field_A6;
  unsigned char pad_A8[8];
  short field_B0;
} __repair_record_arg0;
/* Starts a voice sequence on a channel record: resets the channel, stores the entry index, volume, priority and flags, assigns the next sequence id from nextSeqId, and returns that id. */ s32 startVoiceSeq(void *channel, void *seqData, s32 entryIndex, s16 volume, s32 priority, s32 flags)
{
  char *__repair_addr;
  s32 temp_v0;
  s32 seqHeaderWord;
s32 __repair_phase_temp_v1;
  resetSeqChannel();
  ((__repair_record_arg0 *) channel)->field_A6 = entryIndex;
  ((__repair_record_arg0 *) channel)->field_78 = seqData;
 __repair_rows: { ((__repair_record_arg0 *) channel)->field_9E = volume; ((__repair_record_arg0 *) channel)->field_B0 = (s16) priority; ((__repair_record_arg0 *) channel)->field_44 = (s32) nextSeqId; ((__repair_record_arg0 *) channel)->field_48 = flags; seqHeaderWord = *((s32 *) (((char *) seqData) + 0x10)); nextSeqId += 1; if (seqHeaderWord != 0) { ((__repair_record_arg0 *) channel)->field_7C = seqHeaderWord; } __repair_addr = (char *) (seqData + (entryIndex * 8)); __repair_phase_temp_v1 = *((s32 *) (((char *) __repair_addr) + 0x18)); ((__repair_record_arg0 *) channel)->field_80 = __repair_phase_temp_v1; }
if (0) { do { goto __repair_rows; } while (0); }
  ((__repair_record_arg0 *) channel)->field_4 = __repair_phase_temp_v1;
  return ((__repair_record_arg0 *) channel)->field_44;
}


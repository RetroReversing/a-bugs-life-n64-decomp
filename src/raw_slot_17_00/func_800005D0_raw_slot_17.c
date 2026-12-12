#include "common.h"

typedef struct { s32 x0; s32 y; s32 x8; u8 type; u8 pad; u16 w; } Ent;
typedef struct { volatile u16 count; u16 pad; Ent ent[1]; } List;
typedef struct { u8 pad0[6]; s16 unk6; u8 pad8[0xA]; s16 unk12; u8 pad14[0x70]; } Slot;
extern s32 D_80001F00;
extern Ent *D_80001F04;
extern Ent *D_80001F08;
extern volatile s32 D_80001F0C;
extern Ent *D_80001F10[4];
extern s32 D_80001F20;
extern s32 D_80001F24;
extern s32 D_80001F28[14];
extern s32 D_801E1E88;
extern u32 D_801C4A90;
extern List * volatile D_801C4A7C;
extern u8 D_801DCBDF;
extern s32 D_801DDEA4;
extern Slot D_801DDF70[8];
void func_800115A4(s32, s32, s32, s32);
void func_80011860(s32, s32, s32);
void func_800116A0(void);
void func_800193AC(s32, s32);

#define INIT(k) D_801DDF70[k].unk12 = 0; D_801DDF70[k].unk6 = 0x4E22;

void func_800005D0_raw_slot_17(void)
{
  List *list;
  List *base;
  Ent *e;
  s32 i;
  s32 n;
  s32 c;

  if (D_801E1E88 != 0) {
    func_800115A4(0x26, 0x26, 0x26, 0x26);
    switch (D_801C4A90) {
      case 0:
        break;
      case 1:
        func_80011860(0xFFFD0841, 0x9DCF, 0x811);
        break;
      case 2:
        break;
      case 3:
        func_800116A0();
        break;
      case 4:
        break;
      case 5:
        break;
    }
    INIT(0)
  } else {
    D_80001F20 = 0;
    D_80001F24 = 0;
    D_80001F04 = 0;
    D_80001F08 = 0;
    D_80001F10[0] = 0;
    D_80001F10[1] = 0;
    D_80001F10[2] = 0;
    D_80001F10[3] = 0;
    func_800193AC(D_801DCBDF, D_801DCBDF);
    list = D_801C4A7C;
    base = D_801C4A7C;
    i = 0;
    D_801DDEA4 = 0x800;
    { s32 v;
    do { v = 0x4E22; do { do { do { do { do { n = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
#undef INIT
#define INIT(k) D_801DDF70[k].unk12 = 0; D_801DDF70[k].unk6 = v;
    INIT(0) INIT(1) INIT(2) INIT(3) INIT(4) INIT(5) INIT(6) INIT(7)
    }
    D_80001F28[0] = 0;
    D_80001F28[1] = 0;
    D_80001F28[2] = 0;
    D_80001F28[3] = 0;
    D_80001F28[4] = 0;
    D_80001F28[5] = 0;
    D_80001F28[6] = 0;
    D_80001F28[7] = 0;
    D_80001F28[8] = 0;
    D_80001F28[9] = 0;
    D_80001F28[10] = 0;
    D_80001F28[11] = 0;
    D_80001F28[12] = 0;
    D_80001F28[13] = 0;
    c = list->count;
    D_80001F0C = 0;
    D_80001F00 = 0;
    if (i < c) {
      e = base->ent;
      do {
        if (e->type == 0x2B) {
          if (D_80001F04 == 0) {
            D_80001F04 = e;
          } else {
            D_80001F08 = e;
          }
          e->y += 0x1F40;
          e->w += 0x1F40;
        }
        if (e->type == 0x2C) {
          D_80001F10[n] = e;
          if (n < 3) {
            n++;
          }
          e->y += 0x1F40;
          e->w += 0x1F40;
        }
        e++;
        i++;
      } while (i < D_801C4A7C->count);
    }
    i = n;
  }
}

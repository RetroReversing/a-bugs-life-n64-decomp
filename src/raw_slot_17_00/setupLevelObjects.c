#include "common.h"

extern s32 D_80001F00;
extern ObjectEntry *D_80001F04;
extern ObjectEntry *D_80001F08;
extern volatile s32 D_80001F0C;
extern ObjectEntry *D_80001F10[4];
extern s32 D_80001F20;
extern s32 D_80001F24;
extern s32 D_80001F28[14];
extern s32 clearObjectsOnExit;
extern u32 sceneExitMode;
extern ObjectList * volatile pageSpecTable;
extern u8 musicVolRight;
extern s32 D_801DDEA4;
extern ObjectSlot D_801DDF70[8];
void clearObjectsOfTypes(s32, s32, s32, s32);
void clearObjectsOutsideTypeRange(void);
void resetPlayerSpawn(s32, s32, s32);
void applyTablePairEntry(s32, s32);

#define RESET_SLOT(k) D_801DDF70[k].unk12 = 0; D_801DDF70[k].unk6 = 0x4E22;

/* Sets up the level's object table. While the level is live (clearObjectsOnExit set) it clears
 * the object slots for the current mode; on first entry it resets the slot and special-object
 * state and indexes the type 0x2B and 0x2C objects, nudging their y and w by 0x1F40. */
void setupLevelObjects(void)
{
  ObjectList *list;
  ObjectList *base;
  ObjectEntry *e;
  s32 i;
  s32 specialCount;
  s32 entryCount;
  s32 initVal;

  if (clearObjectsOnExit != 0) {
    clearObjectsOfTypes(0x26, 0x26, 0x26, 0x26);
    switch (sceneExitMode) {
      case 0:
        break;
      case 1:
        resetPlayerSpawn(0xFFFD0841, 0x9DCF, 0x811);
        break;
      case 2:
        break;
      case 3:
        clearObjectsOutsideTypeRange();
        break;
      case 4:
        break;
      case 5:
        break;
    }
    RESET_SLOT(0)
  } else {
    D_80001F20 = 0;
    D_80001F24 = 0;
    D_80001F04 = 0;
    D_80001F08 = 0;
    D_80001F10[0] = 0;
    D_80001F10[1] = 0;
    D_80001F10[2] = 0;
    D_80001F10[3] = 0;
    applyTablePairEntry(musicVolRight, musicVolRight);
    list = pageSpecTable;
    base = pageSpecTable;
    i = 0;
    D_801DDEA4 = 0x800;
    { s32 v;
    do { v = 0x4E22; do { do { do { do { do { specialCount = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
#undef RESET_SLOT
#define RESET_SLOT(k) D_801DDF70[k].unk12 = 0; D_801DDF70[k].unk6 = v;
    RESET_SLOT(0) RESET_SLOT(1) RESET_SLOT(2) RESET_SLOT(3) RESET_SLOT(4) RESET_SLOT(5) RESET_SLOT(6) RESET_SLOT(7)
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
    entryCount = list->count;
    D_80001F0C = 0;
    D_80001F00 = 0;
    if (i < entryCount) {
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
          D_80001F10[specialCount] = e;
          if (specialCount < 3) {
            specialCount++;
          }
          e->y += 0x1F40;
          e->w += 0x1F40;
        }
        e++;
        i++;
      } while (i < pageSpecTable->count);
    }
    i = specialCount;
  }
}

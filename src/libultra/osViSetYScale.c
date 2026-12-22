#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Sets the vertical scale of the current VI context and turns on its scale-enable bit, with interrupts off. */
typedef struct OsViContext {
    u16 mode;               /* 0x00, bit 0x4 is set to enable the vertical scale */
    u8 pad02[0x22];
    f32 yScale;             /* 0x24 */
} OsViContext;

extern s32 __osDisableInt(void);
extern void __osRestoreInt(s32 saved);
extern OsViContext *__osViCurr;

void osViSetYScale(f32 scale) {
    s32 savedInt;

    savedInt = __osDisableInt();
    __osViCurr->yScale = scale;
    __osViCurr->mode = (u16)(__osViCurr->mode | 4);
    __osRestoreInt(savedInt);
}

#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern s32 activeObjectPool;
/* Clears the kind of every active object slot that holds an unused kind (0x0B) or a kind past the table (>= 0x68). */
void clearInvalidActiveObjects(void) {
    ActiveObject *obj;
    s32 kind;
    s32 i;

    i = 0;
    obj = (ActiveObject *)&activeObjectPool;
    do {
        kind = obj->kind;
        if ((kind == 0xB) | (kind >= 0x68)) {
            obj->kind = 0;
        }
        i += 1;
        obj += 1;
    } while (i < 0x40);
}

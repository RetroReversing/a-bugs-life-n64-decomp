#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Applies one envmixer parameter: updates the list pointers for codes 1 and 3, and forwards codes 4, 9 and the default case to the head object's handler. */
s32 alEnvmixerParam(char *envmixer, s32 paramType, s32 *value)
{
    char *head = envmixer;
    s32 *target;
    s32 *tail;
    s32 (*handler)(s32 *, s32);

    switch (paramType) {
    case 1:
        *(s32 **)envmixer = value;
        break;
    case 3:
        tail = *(s32 **)(envmixer + 0x40);
        if (tail != NULL) {
            *tail = (s32)value;
        } else {
            *(s32 **)(envmixer + 0x3C) = value;
        }
        *(s32 **)(head + 0x40) = value;
        break;
    case 4:
        head = *(char **)envmixer;
        *(s32 *)(envmixer + 0x38) = 1;
        *(s32 *)(envmixer + 0x48) = 0;
        *(s16 *)(envmixer + 0x1A) = 1;
        if (head != NULL) {
            target = (s32 *)head;
            handler = *(s32 (**)(s32 *, s32))((char *)target + 8);
            handler(target, 4);
        }
        break;
    case 9:
        head = *(char **)envmixer;
        *(s32 *)(envmixer + 0x48) = 1;
        if (head != NULL) {
            target = (s32 *)head;
            handler = *(s32 (**)(s32 *, s32))((char *)target + 8);
            handler(target, 9);
        }
        break;
    default:
        target = *(s32 **)envmixer;
        if (target != NULL) {
            handler = *(s32 (**)(s32 *, s32))((char *)target + 8);
            handler(target, paramType);
        }
        break;
    }
    return 0;
}


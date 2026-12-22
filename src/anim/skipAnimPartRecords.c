#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

/* Walks animation part records from start until a record with zero flags, advancing by each record's size from its kind bits, and returns the position after it. */ /* Walks animation part records from start, advancing by each record's size from its kind bits, and returns the position 4 bytes past the first record. */ void *skipAnimPartRecords(void *start) {
    s32 kind;
    u8 flags;
    void *cursor;

    cursor = start;
    flags = M2C_FIELD(cursor, u8 *, 3);
    if (flags != 0) {
        do {
            kind = flags & 0x7C;
            switch (kind) {                      /* irregular */
            case 0x34:
                cursor += 0x24;
                break;
            case 0x3C:
                cursor += 0x30;
                break;
            }
            flags = M2C_FIELD(cursor, u8 *, 3);
        } while (flags != 0);
    }
    return cursor + 4;
}


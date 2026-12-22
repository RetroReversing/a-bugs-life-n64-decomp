#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Appends a source to a bus's source list when type is 2; always returns 0. */
int alBusAddSource(char *bus, int type, int source) {
    char *sources = *(char **)(bus + 0x1C);

    if (type == 2) {
        int n = *(int *)(bus + 0x14);
        *(int *)(bus + 0x14) = n + 1;
        ((int *)sources)[n] = source;
    }
    return 0;
}

#include "common.h"

extern void setAnimPartRunFlags(void);

/* Calls setAnimPartRunFlags; a dispatch-table slot entry with no arguments of its own. */
void runAnimPartFlagsSlot9(void) {
    setAnimPartRunFlags();
}

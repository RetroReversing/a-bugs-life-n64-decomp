#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
struct ALLink { struct ALLink *next; struct ALLink **prev; };

/* Links node at the head of the list whose head pointer is *head. */
void alLink(struct ALLink *node, struct ALLink **head) {
    node->next = *head;
    node->prev = head;
    if (*head) (*head)->prev = (struct ALLink **)node;
    *head = node;
}


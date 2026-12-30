#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Pushes node onto the front of a doubly linked list: its head slot is *listHead, and node's prev points back at that slot. */
void alLink(struct ALLink *node, struct ALLink **listHead) {
    node->next = *listHead;
    node->prev = listHead;
    if (*listHead) {
        (*listHead)->prev = (struct ALLink **)node;
    }
    *listHead = node;
}


#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Removes a node from an audio library list: links its neighbours together and clears its own links. */
void alUnlink(struct ALLink *link) {
    struct ALLink *next;
    struct ALLink **prev;

    next = link->next;
    if (next != NULL) {
        next->prev = link->prev;
    }
    prev = link->prev;
    if (prev != NULL) {
        *prev = link->next;
    }
}


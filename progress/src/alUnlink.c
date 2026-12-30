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

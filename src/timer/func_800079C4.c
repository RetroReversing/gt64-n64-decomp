#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 setInterruptState(s32 arg0, void *arg1);
extern void *gNodeListHead;

/* Unlinks a node from the gNodeListHead list with interrupts disabled. */
void func_800079C4(void **node) {
    s32 oldState;
    void **nextNode;

    oldState = setInterruptState(1, node);
    nextNode = node[0];
    if (nextNode != NULL) {
        nextNode[1] = node[1];
    }
    if (node[1] != NULL) {
        ((void **)node[1])[0] = node[0];
    } else {
        gNodeListHead = node[0];
    }
    setInterruptState(oldState, node);
}

#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 val;
    s16 half;
} Node;

s32 setInterruptState(s32);
extern Node *gEventSubscriberListHead;

/* Prepends a node to gEventSubscriberListHead with interrupts disabled, then restores the previous interrupt state. */
void func_80007944(Node *node, s32 value, s16 halfValue) {
    Node *head;
    s32 oldIntState;

    oldIntState = setInterruptState(1);
    node->next = gEventSubscriberListHead;
    node->prev = NULL;
    node->val = value;
    node->half = halfValue;
    gEventSubscriberListHead = node;
    head = node->next;
    if (head != NULL) {
        head->prev = node;
    }
    setInterruptState(oldIntState);
}


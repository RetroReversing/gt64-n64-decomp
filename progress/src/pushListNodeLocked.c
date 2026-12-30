typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 val;
    s16 half;
} Node;

s32 setInterruptState(s32);
extern Node *gNodeListHead;

/* Prepends a node to gNodeListHead with interrupts disabled, then restores the previous interrupt state. */
void pushListNodeLocked(Node *node, s32 value, s16 halfValue) {
    Node *head;
    s32 oldIntState;

    oldIntState = setInterruptState(1);
    node->next = gNodeListHead;
    node->prev = NULL;
    node->val = value;
    node->half = halfValue;
    gNodeListHead = node;
    head = node->next;
    if (head != NULL) {
        head->prev = node;
    }
    setInterruptState(oldIntState);
}

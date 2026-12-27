#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 val;
    s16 half;
} Node;

s32 func_8004BA80(s32);
extern Node *D_800DB250;

void func_80007944(Node *arg0, s32 arg1, s16 arg2) {
    Node *head;
    s32 temp_v0;

    temp_v0 = func_8004BA80(1);
    arg0->next = D_800DB250;
    arg0->prev = NULL;
    arg0->val = arg1;
    arg0->half = arg2;
    D_800DB250 = arg0;
    head = arg0->next;
    if (head != NULL) {
        head->prev = arg0;
    }
    func_8004BA80(temp_v0);
}


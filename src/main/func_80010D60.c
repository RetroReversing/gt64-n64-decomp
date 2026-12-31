#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Node {
    void (*fn)(void);      /* 0x00 */
    struct Node *next;     /* 0x04 */
    u8 pad08[8];
    u32 key;               /* 0x10 */
    u32 alt;               /* 0x14 */
    u8 pad18[8];
    u16 flags;             /* 0x20 */
    u8 pad22[4];
    char name[0x12];       /* 0x26 */
    u64 time;              /* 0x38 */
} Node;

extern Node *gEventTimer;
extern s8 gEventTimerHoldPending;
void eventTimerFree(void);

void func_80010D60(void) {
    gEventTimerHoldPending = 1;
    gEventTimer->fn = eventTimerFree;
}


#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *v[5]; } A;
extern A D_801C1114;
void queueTextEntry(void *, s32, s32, s32, s32, s32);

/* Queues the event menu's text labels one per row from startY; the selected row is indented by selIndent. */ void func_801B0CA4(s32 selIndent, s32 lastIndex, s32 selected, s32 startY, s32 textZ, u16 color) {
    s32 index;
    A labels = D_801C1114;

    for (index = 0; index <= lastIndex; index++) {
        if (index == selected) {
            queueTextEntry(labels.v[index], startY, textZ, 0xD, selIndent + 3, color);
        } else {
            queueTextEntry(labels.v[index], startY, textZ, 0xD, 2, color);
        }
        startY += 8;
    }
}


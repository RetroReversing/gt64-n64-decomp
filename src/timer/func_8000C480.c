#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 debugPrintf();
extern s32 sFmtAnsiClearScreen;
extern s32 sFmtTaskName;
extern s32 sFmtTaskAddress;
extern s32 sFmtTaskPriority;
extern s32 sFmtPosX;
extern s32 sFmtTaskPositionY;
extern s32 sFmtPositionZ;
extern s32 sFmtRotPYR;
extern s32 sFmtObjFlag;
extern s32 sStrLinkEnd;
extern s32 sStrNoLinkObject;
extern s32 gEventTimerBankTaskHead;
extern u8 gEventTimerActiveBank;

/* Debug helper: clears the console and prints every task in the current task list (name, address, priority, position, and state). */ void func_8000C480(void) {
    u8 *task;
    void *node;

    debugPrintf(&sFmtAnsiClearScreen, (void *)0x1B, 0x5B, 0x48, 0x1B, 0x5B, 0x4A);
    node = *((s32 *)((s8 *)&gEventTimerBankTaskHead + (gEventTimerActiveBank * 0x78)));
    if (node != NULL) {
        do {
            task = *(u8 **)((s8 *)node + 4);
            debugPrintf(&sFmtTaskName, task + 0x26);
            debugPrintf(&sFmtTaskAddress, task);
            debugPrintf(&sFmtTaskPriority, *(u8 **)(task + 0x10));
            debugPrintf(&sFmtPosX, *(long long *)(task + 0x40));
            debugPrintf(&sFmtTaskPositionY, *(long long *)(task + 0x48));
            debugPrintf(&sFmtPositionZ, *(long long *)(task + 0x50));
            debugPrintf(&sFmtRotPYR, (void *) (s32) *(f32 *)(task + 0x5C), (s32) *(f32 *)(task + 0x64), (s32) *(f32 *)(task + 0x60));
            debugPrintf(&sFmtObjFlag, (void *) *(u8 *)(task + 0x82));
            node = *(void **)((s8 *)node + 0);
        } while (node != NULL);
        debugPrintf(&sStrLinkEnd);
        return;
    }
    debugPrintf(&sStrNoLinkObject);
}


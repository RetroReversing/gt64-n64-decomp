#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u16 gEventTimerPadIndex;
extern s32 eventTimerMsgQueue;
extern s32 tickEventTimerWaitState;
s32 osSendMesg(s32 *, void *, s32);

/* Fills the event timer's command block (type 0xB plus the stored argument), posts it to the event timer message queue, and sets the timer's handler to tickEventTimerWaitState. */ void func_80006C84(void) {
    u8 *command;

    command = gEventTimer + 0x120;
    *(u16 *)(command + 2) = gEventTimerPadIndex;
    *(s16 *)command = 0xB;
    osSendMesg(&eventTimerMsgQueue, command, 1);
    *(s32 **)gEventTimer = &tickEventTimerWaitState;
}


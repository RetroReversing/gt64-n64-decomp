#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to __osLeoResume in GOLDEN NUGGET 64 (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in HEXEN (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in Indiana Jones (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in I S S 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef struct OSThread_s {
    struct OSThread_s *next;
} OSThread;
typedef struct {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;
typedef struct {
    OSMesgQueue *messageQueue;
    OSMesg msg;
} __OSEventState;
extern __OSEventState D_801A0FF0[];
extern OSThread *__osRunQueue;
OSThread *__osPopThread(OSThread **queue);
void func_80051C4C(OSThread **queue, OSThread *t);

/* Delivers the LEO event message (event slot 8) into its message queue if there is room, and wakes the first thread waiting to send to that queue. */ void __osLeoResume(void)
{
    __OSEventState *eventState;
    OSMesgQueue *msgQueue;
    s32 slot;

    eventState = &D_801A0FF0[8];
    msgQueue = eventState->messageQueue;
    if (msgQueue == NULL || msgQueue->validCount >= msgQueue->msgCount)
        return;
    slot = (msgQueue->first + msgQueue->validCount) % msgQueue->msgCount;
    msgQueue->msg[slot] = eventState->msg;
    msgQueue->validCount++;
    if (msgQueue->mtqueue->next != NULL) {
        func_80051C4C(&__osRunQueue, __osPopThread(&msgQueue->mtqueue));
    }
}


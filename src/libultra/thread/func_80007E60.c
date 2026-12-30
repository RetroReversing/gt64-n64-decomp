#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct WaitNode {
    struct WaitNode *next;
    struct WaitNode *prev;
    s32 queue_address;
    s16 kind;
    s16 pad0E;
    s32 field10;
    s32 field14;
} WaitNode;

typedef struct OSMesgQueue OSMesgQueue;
typedef void *OSMesg;

extern OSMesgQueue gFramebufferMesgQueue;

void *osViGetNextFramebuffer(void);
void *osViGetCurrentFramebuffer(void);
void pushListNodeLocked(WaitNode *, OSMesgQueue *, s16);
void removeListNodeLocked(WaitNode *);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);

/* Waits while the display still uses framebuffer (current or pending buffer): each pass
 * blocks for one queue message and counts the pass in a static. */
void func_80007E60(void *framebuffer, void *notification) {
    static s32 waitCount;
    OSMesg mesg = 0;
    WaitNode waitNode;

    while (osViGetNextFramebuffer() == framebuffer || osViGetCurrentFramebuffer() == framebuffer) {
        if (osViGetNextFramebuffer() == framebuffer) {
            pushListNodeLocked(&waitNode, &gFramebufferMesgQueue, 0);
            osRecvMesg(&gFramebufferMesgQueue, &mesg, 1);
            removeListNodeLocked(&waitNode);
        } else {
            pushListNodeLocked(&waitNode, &gFramebufferMesgQueue, 0);
            osRecvMesg(&gFramebufferMesgQueue, &mesg, 1);
            removeListNodeLocked(&waitNode);
        }
        waitCount++;
    }
}


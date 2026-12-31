#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
struct OSThread_s;
struct OSMesgQueue_s;

extern struct OSThread_s bootThread;
extern struct OSThread_s gGameMainThread;
extern struct OSMesgQueue_s gPiMgrCmdQueue;
extern void *gPiMgrCmdBuf[50];
extern u64 D_800C9230[1024];
extern u64 bootThreadStack[1024];

void osInitialize(void);
void osCreatePiManager(s32, struct OSMesgQueue_s *, void **, s32);
void osCreateThread(struct OSThread_s *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(struct OSThread_s *);
void func_800004A8(void *);
void gameMainLoop(void *);

void main(void) {
    osInitialize();
    osCreateThread(&bootThread, 1, func_800004A8, 0, D_800C9230 + 1024, 0);
    osStartThread(&bootThread);
}

/* Boot thread entry: starts the PI manager, creates and starts the game main thread (gameMainLoop), then idles forever. */ void func_800004A8(void *context) {
    osCreatePiManager(150, &gPiMgrCmdQueue, gPiMgrCmdBuf, 50);
    osCreateThread(&gGameMainThread, 3, gameMainLoop, context, bootThreadStack + 1024, 5);
    osStartThread(&gGameMainThread);
    for (;;) {
    }
}


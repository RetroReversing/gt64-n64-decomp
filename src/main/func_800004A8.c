#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
struct OSThread_s;
struct OSMesgQueue_s;

extern struct OSThread_s D_800C6D20;
extern struct OSThread_s D_800C6ED0;
extern struct OSMesgQueue_s D_8019C658;
extern void *D_8019C590[50];
extern u64 D_800C9230[1024];
extern u64 D_800CB230[1024];

void osInitialize(void);
void osCreatePiManager(s32, struct OSMesgQueue_s *, void **, s32);
void osCreateThread(struct OSThread_s *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(struct OSThread_s *);
void func_800004A8(void *);
void func_80000540(void *);

void main(void) {
    osInitialize();
    osCreateThread(&D_800C6D20, 1, func_800004A8, 0, D_800C9230 + 1024, 0);
    osStartThread(&D_800C6D20);
}

void func_800004A8(void *context) {
    osCreatePiManager(150, &D_8019C658, D_8019C590, 50);
    osCreateThread(&D_800C6ED0, 3, func_80000540, context, D_800CB230 + 1024, 5);
    osStartThread(&D_800C6ED0);
    for (;;) {
    }
}


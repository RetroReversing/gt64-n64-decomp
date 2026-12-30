#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void setEventTimerLabelDraw(void);
extern void **gEventTimer;

/* Points the event timer's update callback at the label draw routine (func_801BEC18). */ void func_801BEC00(void) {
    *gEventTimer = &setEventTimerLabelDraw;
}


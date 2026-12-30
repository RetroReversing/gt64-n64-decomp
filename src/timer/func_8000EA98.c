#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
void dispatchEventTimerTrack(void);
void dispatchEventTimerWrap(void);

/* Adds the pending X and Y steps to the event timer's position, runs their follow-up handlers, and updates the timer's flag bits. */ void func_8000EA98(void) {
    f32 stepX;
    f32 stepY;

    stepX = *(f32 *)((u8 *)gEventTimer + 0x68);
    if ((*(f32 *)((u8 *)gEventTimer + 0x68)) != 0.0f) {
        *(f64 *)((u8 *)gEventTimer + 0x40) = *(f64 *)((u8 *)gEventTimer + 0x40) + (f64) stepX;
        dispatchEventTimerTrack();
    }
    stepY = *(f32 *)((u8 *)gEventTimer + 0x6C);
    if ((*(f32 *)((u8 *)gEventTimer + 0x6C)) != 0.0f) {
        *(f64 *)((u8 *)gEventTimer + 0x48) = *(f64 *)((u8 *)gEventTimer + 0x48) + (f64) stepY;
        dispatchEventTimerWrap();
    }
    *(s16 *)((u8 *)gEventTimer + 0xC0) = (s16) (*(u8 *)((u8 *)gEventTimer + 0x83) + *(u16 *)((u8 *)(*(void **)((u8 *)gEventTimer + 0x88)) + 0xE));
    if (*(u8 *)((u8 *)gEventTimer + 0x82) & 0x20) {
        *(s16 *)((u8 *)gEventTimer + 0xC2) = 1;
        return;
    }
    *(s16 *)((u8 *)gEventTimer + 0xC2) = 0;
}


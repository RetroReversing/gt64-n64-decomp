#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f32 eventTimerIdentityF32(f32);
void recordEventTimerEntry();
void eventTimerUpdateSprite(u8);
f32 advanceEventAngle(f32, f32);
void updateEventTimerPose(void);
void writeEventTimerOutputRow(void);
extern u8 *gEventTimer;
extern void *eventTimerTarget;

/* Copies the target's values into the event timer pose each frame, unless the target is flagged 0x30, then updates the sprite and records a timer entry for the target's slot. */ void func_80036A08(void) {
    void *pose;

    eventTimerTarget = *(void **)((u8 *)gEventTimer + 0xC);
    pose = gEventTimer + 0x120;
    if (!(*(u8 *)((u8 *)eventTimerTarget + 0x119) & 0x30)) {
        *(f32 *)((u8 *)pose + 0x18) = eventTimerIdentityF32(*(f32 *)((u8 *)eventTimerTarget + 0x150));
        *(f32 *)((u8 *)pose + 0x14) = advanceEventAngle(*(f32 *)((u8 *)pose + 0x14), *(f32 *)((u8 *)eventTimerTarget + 0x154));
        updateEventTimerPose();
        writeEventTimerOutputRow();
        if (*(s32 *)((u8 *)eventTimerTarget + 0x170) & 0x40) {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(((u16)(~*(u16 *)((u8 *)eventTimerTarget + 0x22))) & 3);
        } else {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(3);
        }
    }
}



#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct RenderChild {
    u8 pad00[0x22];
    u16 mode;
    u8 pad24[0xF5];
    u8 update_flags;
    u8 pad11a[0x3E];
    f32 vector_component;
    u8 pad15c[0x14];
    u32 display_flags;
} RenderChild;

typedef struct Transform {
    u8 pad00[0x14];
    f32 value;
} Transform;

typedef struct RenderParent {
    u8 pad00[0xC];
    RenderChild *child;
    u8 pad10[0x110];
    Transform transform;
} RenderParent;

extern RenderParent *gEventTimer;
extern RenderChild *eventTimerTarget;
void recordEventTimerEntry();
void eventTimerUpdateSprite(u8);
f32 advanceEventAngle(f32, f32);
void updateEventTimerPose(void);
void writeEventTimerOutputRow(void);

/* Each frame, eases the timer's transform toward its target, updates the pose, and records a timer entry unless the target is in a blocked state. */ void func_80036AEC(void) {
    Transform *transform;

    eventTimerTarget = gEventTimer->child;
    transform = &gEventTimer->transform;
    if (!(eventTimerTarget->update_flags & 0x30)) {
        transform->value = advanceEventAngle(transform->value, eventTimerTarget->vector_component);
        updateEventTimerPose();
        writeEventTimerOutputRow();
        if (eventTimerTarget->display_flags & 0x40) {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(((u16)(~eventTimerTarget->mode)) & 3);
        } else {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(3);
        }
    }
}


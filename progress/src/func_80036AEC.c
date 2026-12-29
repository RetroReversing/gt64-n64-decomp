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
extern RenderChild *gTimerTarget;
void recordEventTimerEntry();
void eventTimerUpdateSprite(u8);
f32 func_800363B0(f32, f32);
void updateEventTimerPose(void);
void func_8003654C(void);

void func_80036AEC(void) {
    Transform *transform;

    gTimerTarget = gEventTimer->child;
    transform = &gEventTimer->transform;
    if (!(gTimerTarget->update_flags & 0x30)) {
        transform->value = func_800363B0(transform->value, gTimerTarget->vector_component);
        updateEventTimerPose();
        func_8003654C();
        if (gTimerTarget->display_flags & 0x40) {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(((u16)(~gTimerTarget->mode)) & 3);
        } else {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(3);
        }
    }
}

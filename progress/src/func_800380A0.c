typedef struct {
    u8 pad0[0x22];
    u16 index;
    u8 pad24[0xF5];
    u8 update_flags;
    u8 pad11A[0x56];
    u32 display_flags;
} RenderChild;
typedef struct {
    u8 pad0[0xC];
    RenderChild *child;
} RenderParent;
extern RenderParent *gEventTimer;
extern RenderChild *gTimerTarget;
void recordEventTimerEntry();
void eventTimerUpdateSprite(u8);
void syncTimerCarToTarget(void);

void func_800380A0(void) {
    gTimerTarget = gEventTimer->child;
    if (!(gTimerTarget->update_flags & 0x30)) {
        syncTimerCarToTarget();
        if (gTimerTarget->display_flags & 0x40) {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(((u16)(~gTimerTarget->index)) & 3);
        } else {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(3);
        }
    }
}

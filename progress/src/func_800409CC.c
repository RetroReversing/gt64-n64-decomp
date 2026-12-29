typedef struct RenderTail {
    u8 pad00[0x6C];
    u8 count;
} RenderTail;

typedef struct RenderChild {
    u8 pad00[0x22];
    u16 index;
    u8 pad24[0xFC];
    RenderTail tail;
} RenderChild;

typedef struct RenderState {
    void (*update)(void);
    u8 pad04[8];
    RenderChild *child;
    u8 pad10[0x108];
    u8 flags;
} RenderState;

extern RenderState *gEventTimer;
extern RenderChild *gTimerTarget;
extern s16 D_801653C0;
void eventTimerFree(void);
void eventTimerUpdateSprite(u8);
void recordEventTimerEntry(u16);

void func_800409CC(void) {
    u16 bits;

    gTimerTarget = gEventTimer->child;
    if (gEventTimer->flags & 0x40) {
        RenderTail *tail = &gTimerTarget->tail;
        tail->count--;
        gEventTimer->update = eventTimerFree;
    }
    if (D_801653C0 != 0) {
        eventTimerUpdateSprite(0);
        bits = (u16)((~(u32)gTimerTarget->index) & 3U);
        recordEventTimerEntry(bits);
    } else {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(3);
    }
}

typedef void (*ReplayCallback)(void);

typedef struct ReplayTrigger {
    u8 padding0[0x1A];
    u16 mode;
    u8 padding1C[4];
    f32 radius;
    u8 padding24[4];
    f64 x;
    f64 z;
} ReplayTrigger;

typedef struct ReplayObject {
    ReplayCallback update;
    u8 padding4[0x10];
    ReplayCallback start;
    ReplayCallback previous;
    u8 padding1C[4];
    u16 flags;
    u16 index;
    u8 padding24[0x1C];
    f64 x;
    u8 padding48[8];
    f64 z;
    u8 padding58[0x112];
    u16 mode;
} ReplayObject;

extern ReplayTrigger *gTrackPath;
extern ReplayObject *gEventTimer;
extern ReplayObject *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 D_8015FD50[2];

s16 sfxReleaseVoice(s16);
void *eventTimerAdd(ReplayCallback, u32, s32);
void func_800211D0(void);
void eventTimerStartPath(void);
void startEventTimerPath(void);

s32 eventTimerCheckpointHit(void) {
    ReplayTrigger *trigger;
    ReplayObject *object;
    f64 x;
    f64 z;
    f32 radius;
    s32 matched = 0;

    trigger = gTrackPath;
    object = gTimerTarget;
    if (object->mode == trigger->mode) {
        x = trigger->x - object->x;
        z = trigger->z - object->z;
        x *= x;
        z *= z;
        radius = trigger->radius;
        if (x + z <= (f64)(radius * radius)) {
            sfxReleaseVoice((s16)(gEventTimer->index - 1));
            if (gRaceLapCount == 0x18) {
                D_8015FD50[gEventTimer->index - 1] = 0;
                eventTimerAdd(func_800211D0, 0x1400, 1);
                object = gTimerTarget;
                object->previous = object->update;
                gTimerTarget->start = eventTimerStartPath;
                object = gTimerTarget;
                object->flags |= 0x8000;
            } else {
                object = gTimerTarget;
                object->previous = object->update;
                gTimerTarget->start = startEventTimerPath;
                object = gTimerTarget;
                object->flags |= 0x8000;
            }
            gTimerCompletedMask &= ~(1U << (gEventTimer->index - 1));
            matched = 1;
        }
    }
    return matched;
}

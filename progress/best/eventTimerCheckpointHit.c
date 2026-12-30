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
extern ReplayObject *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 eventTimerFlags[2];

s16 sfxReleaseVoice(s16);
void *eventTimerAdd(ReplayCallback, u32, s32);
void enterEventTimerSettingsMenu(void);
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
    object = eventTimerTarget;
    if (object->mode == trigger->mode) {
        x = trigger->x - object->x;
        z = trigger->z - object->z;
        x *= x;
        z *= z;
        radius = trigger->radius;
        if (x + z <= (f64)(radius * radius)) {
            sfxReleaseVoice((s16)(gEventTimer->index - 1));
            if (gRaceLapCount == 0x18) {
                eventTimerFlags[gEventTimer->index - 1] = 0;
                eventTimerAdd(enterEventTimerSettingsMenu, 0x1400, 1);
                object = eventTimerTarget;
                object->previous = object->update;
                eventTimerTarget->start = eventTimerStartPath;
                object = eventTimerTarget;
                object->flags |= 0x8000;
            } else {
                object = eventTimerTarget;
                object->previous = object->update;
                eventTimerTarget->start = startEventTimerPath;
                object = eventTimerTarget;
                object->flags |= 0x8000;
            }
            gTimerCompletedMask &= ~(1U << (gEventTimer->index - 1));
            matched = 1;
        }
    }
    return matched;
}

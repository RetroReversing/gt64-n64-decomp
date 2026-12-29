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

extern ReplayTrigger *D_80162754;
extern ReplayObject *gEventTimer;
extern ReplayObject *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 D_8015FD50[2];

s16 func_800434D8(s16);
void *func_800015C0(ReplayCallback, u32, s32);
void func_800211D0(void);
void func_8002A654(void);
void func_8002ADB8(void);

s32 func_8001653C(void) {
    ReplayTrigger *trigger;
    ReplayObject *object;
    f64 x;
    f64 z;
    f32 radius;
    s32 matched = 0;

    trigger = D_80162754;
    object = gTimerTarget;
    if (object->mode == trigger->mode) {
        x = trigger->x - object->x;
        z = trigger->z - object->z;
        x *= x;
        z *= z;
        radius = trigger->radius;
        if (x + z <= (f64)(radius * radius)) {
            func_800434D8((s16)(gEventTimer->index - 1));
            if (gRaceLapCount == 0x18) {
                D_8015FD50[gEventTimer->index - 1] = 0;
                func_800015C0(func_800211D0, 0x1400, 1);
                object = gTimerTarget;
                object->previous = object->update;
                gTimerTarget->start = func_8002A654;
                object = gTimerTarget;
                object->flags |= 0x8000;
            } else {
                object = gTimerTarget;
                object->previous = object->update;
                gTimerTarget->start = func_8002ADB8;
                object = gTimerTarget;
                object->flags |= 0x8000;
            }
            gTimerCompletedMask &= ~(1U << (gEventTimer->index - 1));
            matched = 1;
        }
    }
    return matched;
}

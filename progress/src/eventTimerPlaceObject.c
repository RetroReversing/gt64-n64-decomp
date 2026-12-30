typedef struct RaceState29F8C {
    void (*update)(void);
    u8 unk04[0x1E];
    u16 objectId;
} RaceState29F8C;

typedef struct RaceObject29F8C {
    u8 unk00[0x14];
    s32 value14;
    u8 unk18[0x3C];
    f32 value54;
    u8 unk58[0x50];
} RaceObject29F8C;

typedef struct RaceLimits29F8C {
    u32 value[3];
} RaceLimits29F8C;

extern RaceState29F8C *gEventTimer;
extern u8 gTimerPathEntries[];
extern RaceLimits29F8C D_80091BF8;
extern s32 D_800E8830;
extern s16 D_8015FC3A;

u32 guRandom(void);
s32 eventTrackObjectAdvance(RaceObject29F8C *);
void *getActorSlot(s16);
void updateEventTimerControl(void *, void **);
void updateEventPathApproach(void);

/* Places the timer's path object: when its check passes, it resets the object and gives the timer a random delay from the difficulty table, then refreshes the object's actor slot. */ void eventTimerPlaceObject(void) {
    RaceObject29F8C *pathObject;

    pathObject = (RaceObject29F8C *)(gEventTimer->objectId * 0xA8 - 0xA8 + gTimerPathEntries);
    if (eventTrackObjectAdvance(pathObject) != 0) {
        RaceLimits29F8C difficultyTimes;

        difficultyTimes = D_80091BF8;
        pathObject->value54 = 0.0f;
        pathObject->value14 = (s32)((f64)difficultyTimes.value[D_8015FC3A]
            + (f64)(s32)((guRandom() + (u32)D_800E8830) & 0xF) * 5000.0);
        gEventTimer->update = updateEventPathApproach;
    }
    updateEventTimerControl(pathObject, getActorSlot((s16)gEventTimer->objectId));
}

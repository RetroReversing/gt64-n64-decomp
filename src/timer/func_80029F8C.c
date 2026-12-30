#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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
extern RaceLimits29F8C eventDifficultyBaseDelays;
extern s32 gEventRandomSalt;
extern s16 gEventDifficulty;

u32 guRandom(void);
s32 eventTrackObjectAdvance(RaceObject29F8C *);
void *getActorSlot(s16);
void updateEventTimerControl(void *, void **);
void updateEventPathApproach(void);

/* Places the timer's path object: when its check passes, it resets the object and gives the timer a random delay from the difficulty table, then refreshes the object's actor slot. */ void func_80029F8C(void) {
    RaceObject29F8C *pathObject;

    pathObject = (RaceObject29F8C *)(gEventTimer->objectId * 0xA8 - 0xA8 + gTimerPathEntries);
    if (eventTrackObjectAdvance(pathObject) != 0) {
        RaceLimits29F8C difficultyTimes;

        difficultyTimes = eventDifficultyBaseDelays;
        pathObject->value54 = 0.0f;
        pathObject->value14 = (s32)((f64)difficultyTimes.value[gEventDifficulty]
            + (f64)(s32)((guRandom() + (u32)gEventRandomSalt) & 0xF) * 5000.0);
        gEventTimer->update = updateEventPathApproach;
    }
    updateEventTimerControl(pathObject, getActorSlot((s16)gEventTimer->objectId));
}


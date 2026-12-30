#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct DemoRoot {
    Callback update;
    u8 pad4[0xC];
    u32 tag;
    u8 pad14[0xE];
    u16 number;
    u8 pad24[2];
    char label[0x4E];
    u16 configuration;
    u8 pad76[0xA];
    u8 flags;
    u8 pad81[0x87];
    s32 reset;
} DemoRoot;

typedef struct DemoCar {
    u8 flags;
    u8 pad1[0xB];
    s16 phase;
    u8 padE[0xA];
    s32 enabled;
    u8 pad1C[0x2C];
    f32 q48;
    f32 q4C;
    f32 q50;
    f32 q54;
    f32 q58;
    f32 q5C;
    f32 q60;
    f32 q64;
    u8 pad68[4];
    f32 q6C;
    f32 q70;
    u8 pad74[0x34];
} DemoCar;

void *eventTimerAdd(Callback, u32, s32);     /* extern */
void func_8002C7B4(s32);                     /* extern */
void initDemoCarTimerScene(void);                         /* extern */
s32 sprintf(char *, const char *, ...);                 /* extern */
extern const char D_800AAE84[];
extern f32 D_800AB2F8;
extern f32 D_800AB2FC;
extern f32 D_800AB300;
extern f32 D_800AB304;
extern DemoRoot *gEventTimer;
extern u16 defaultRivalCarId;
extern DemoRoot *D_801608E4;
extern DemoCar gTimerPathEntries[2];
void bindEventTimerTargetTrack(void);
void initEventTimerSelectionUpdate(void);
void startDemoCarPath(void);
void initFrontLeftTireTimer(void);
void initFrontTireEventTimer(void);
void eventTimerInitTireMarker(void);
void initRearLeftTireTimer(void);
void initEventTimerShadow(void);
void initTimerCarFromTarget(void);

/* Sets up the second demo car event timer: writes its label and fields, resets its path entry, and registers its per-frame callbacks under ids derived from its tag. */ void func_8002D2FC(void) {
    u32 taskBase;
    f32 pathScale;
    f32 pathLength;
    f32 startScale;

    sprintf(gEventTimer->label, D_800AAE84);
    gEventTimer->number = 2;
    D_801608E4 = gEventTimer;
    gEventTimer->configuration = defaultRivalCarId;
    func_8002C7B4(1);
    pathScale = D_800AB2F8;
    pathLength = D_800AB2FC;
    startScale = D_800AB300;
    gEventTimer->reset = 0;
    gEventTimer->flags = 0;
    gTimerPathEntries[1].flags = 0;
    gTimerPathEntries[1].phase = 0;
    gTimerPathEntries[1].q48 = pathScale;
    gTimerPathEntries[1].q4C = pathScale;
    gTimerPathEntries[1].q50 = pathScale;
    gTimerPathEntries[1].q54 = D_800AB304;
    gTimerPathEntries[1].enabled = 0;
    gTimerPathEntries[1].q58 = pathLength;
    gTimerPathEntries[1].q60 = startScale;
    gTimerPathEntries[1].q5C = startScale;
    gTimerPathEntries[1].q64 = (f32)(90.0 / ((f64)pathLength - 200.0));
    gTimerPathEntries[1].q70 = 0.0f;
    gTimerPathEntries[1].q6C = 1.0f;
    initDemoCarTimerScene();
    taskBase = ((gEventTimer->tag * 0x10) & 0xFFFU) + 0x1000;
    eventTimerAdd(initEventTimerSelectionUpdate, taskBase + 1, 1);
    eventTimerAdd(initFrontLeftTireTimer, taskBase + 2, 1);
    eventTimerAdd(initFrontTireEventTimer, taskBase + 3, 1);
    eventTimerAdd(initRearLeftTireTimer, taskBase + 4, 1);
    eventTimerAdd(eventTimerInitTireMarker, taskBase + 5, 1);
    eventTimerAdd(initTimerCarFromTarget, taskBase + 6, 1);
    eventTimerAdd(initEventTimerShadow, taskBase + 7, 1);
    eventTimerAdd(bindEventTimerTargetTrack, taskBase + 0xF, 1);
    gEventTimer->update = startDemoCarPath;
}


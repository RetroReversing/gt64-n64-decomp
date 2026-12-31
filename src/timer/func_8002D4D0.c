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
} DemoCar;

void *eventTimerAdd(Callback, u32, s32);     /* extern */
void func_8002C7B4(s32);                     /* extern */
void initDemoCarTimerScene(void);                         /* extern */
s32 sprintf(char *, const char *, ...);                 /* extern */
extern const char sEndDemoCarLabel[];
extern f32 kEndDemoCarPathLengthF32;
extern DemoRoot *gEventTimer;
extern u16 gEventPlayerRecordId[2];
extern DemoRoot *gEventTimers;
extern DemoCar gTimerPathEntries;
void initEventTimerTarget(void);
void initEventTimerSelectionUpdate(void);
void startDemoCarPath(void);
void initFrontLeftTireTimer(void);
void initFrontTireEventTimer(void);
void eventTimerInitTireMarker(void);
void initRearLeftTireTimer(void);
void initEventTimerShadow(void);
void initTimerCarFromTarget(void);

/* Sets up the end-of-demo car: copies its label, resets the demo state and path entries, and registers the update tasks for this demo slot. */ void func_8002D4D0(void) {
    u32 taskBase;
    f32 startScale;

    sprintf(gEventTimer->label, sEndDemoCarLabel);
    gEventTimer->number = 1;
    gEventTimers = gEventTimer;
    gEventTimer->configuration = gEventPlayerRecordId[0];
    func_8002C7B4(0);
    startScale = 0.4f;
    gEventTimer->reset = 0;
    gEventTimer->flags = 0;
    gTimerPathEntries.flags = 0;
    gTimerPathEntries.phase = 0;
    gTimerPathEntries.q48 = 1.0f;
    gTimerPathEntries.q4C = 1.0f;
    gTimerPathEntries.q50 = 1.0f;
    gTimerPathEntries.q54 = 0.0f;
    gTimerPathEntries.q58 = (f32) kEndDemoCarPathLengthF32;

    gTimerPathEntries.q60 = startScale;
    gTimerPathEntries.q5C = startScale;

    gTimerPathEntries.enabled = 0;
    gTimerPathEntries.q64 = (f32) (90.0 / ((f64) gTimerPathEntries.q58 - 200.0));
    gTimerPathEntries.q6C = 1.0f;
    gTimerPathEntries.q70 = 0.0f;

    initDemoCarTimerScene();
    taskBase = ((gEventTimer->tag * 0x10) & 0xFFFU) + 0x1000;
    eventTimerAdd(initEventTimerSelectionUpdate, taskBase + 1, 1);
    eventTimerAdd(initFrontLeftTireTimer, taskBase + 2, 1);
    eventTimerAdd(initFrontTireEventTimer, taskBase + 3, 1);
    eventTimerAdd(initRearLeftTireTimer, taskBase + 4, 1);
    eventTimerAdd(eventTimerInitTireMarker, taskBase + 5, 1);
    eventTimerAdd(initTimerCarFromTarget, taskBase + 6, 1);
    eventTimerAdd(initEventTimerShadow, taskBase + 7, 1);
    eventTimerAdd(initEventTimerTarget, 0x1801, 1);
    gEventTimer->update = startDemoCarPath;
}


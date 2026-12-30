typedef void (*SceneCallback)(void);

typedef struct CameraConfig {
    u8 padding0[0x20];
    f64 x;
    f64 y;
    f64 z;
} CameraConfig;

typedef struct CameraView {
    u8 padding0[0xF0];
    f32 heading;
    f32 elevation;
} CameraView;

typedef struct SceneState {
    SceneCallback update;
    u8 padding4[8];
    struct SceneState *eventTimerTarget;
    u8 padding10[0x30];
    f64 x;
    f64 y;
    f64 z;
    u8 padding58[4];
    f32 elevation;
    u8 padding60[4];
    f32 heading;
    u8 padding68[0xA0];
    void *render_info;
    f32 published_heading;
    f32 published_elevation;
    u8 padding114[0xC];
    CameraConfig *config;
    u8 padding124[0x10];
    s16 sequence;
    u8 padding136[0x34];
    u16 mode;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern const s16 *eventTimerModeTables[];
extern const s8 *eventTimerEventTables[];
extern s8 eventRoundCounter;
extern u16 eventTimerRouteIndex;
extern f64 kCamHeadingOffset90;
extern f64 kEventCameraDegrees360Double;

void *eventTimerAdd(SceneCallback, u32, s32);
void startEventTimerLabelPhase(void);
void setupEventTimerTargetSeeded(void);
void refreshEventTimerCameraView(void);
void updateEventTimerCameraTrack(SceneState *);
CameraView *buildCameraOutput(CameraConfig *);
void *findTargetTrackEntry(void);

void func_8001FC68(void) {
    SceneState *owner;
    CameraConfig *config;
    CameraView *view;
    const s16 *mode_table;
    const s8 *event_table;
    s16 index;
    s8 event;

    owner = gEventTimer;
    eventTimerTarget = owner->eventTimerTarget;
    mode_table = eventTimerModeTables[eventTimerRouteIndex];
    event_table = eventTimerEventTables[eventTimerRouteIndex];
    index = owner->sequence;
    if (eventTimerTarget->mode == mode_table[index]) {
        owner->sequence = index + 1;
        event = event_table[index];
        config = owner->config;
        if (event >= 0) {
            if (event > 0) {
                config->x = eventTimerTarget->x;
                config->z = eventTimerTarget->z;
                config->y = eventTimerTarget->y;
            }
            eventTimerAdd(startEventTimerLabelPhase, 0xF000, 1);
            eventTimerAdd(setupEventTimerTargetSeeded, 0xF001, 1);
        } else {
            eventRoundCounter = -1;
            gEventTimer->update = refreshEventTimerCameraView;
        }
        view = buildCameraOutput(config);
        gEventTimer->heading = (f32)((f64)view->heading + kCamHeadingOffset90);
        gEventTimer->elevation = (f32)(360.0 - (f64)view->elevation);
    } else {
        updateEventTimerCameraTrack(eventTimerTarget);
    }
    eventTimerTarget->render_info = findTargetTrackEntry();
    eventTimerTarget->published_heading = gEventTimer->heading;
    eventTimerTarget->published_elevation = gEventTimer->elevation;
}



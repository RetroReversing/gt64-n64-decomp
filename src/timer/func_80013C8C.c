#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*ReplayCallback)(void);

typedef struct ReplayConfig {
    u16 player;
    u8 padding2[0x56];
    s16 default_a;
    s16 default_b;
    s16 default_c;
} ReplayConfig;

typedef struct ReplayChild {
    u8 padding0[0x16A];
    u16 mode;
} ReplayChild;

typedef struct ReplayState {
    ReplayCallback update;
    u8 padding4[8];
    ReplayChild *child;
    u8 padding10[0x12];
    u16 index;
    u8 padding24[2];
    char title[12];
    u8 padding32[0x32];
    f32 reset_value;
    u8 padding68[0x18];
    s16 flags;
    u8 padding82[0x9E];
    ReplayConfig *config;
    f32 scale;
    f32 position_a;
    f32 position_b;
    u8 padding130[0x18];
    u8 *setting_a;
    u8 *setting_b;
    s16 channel;
    s16 next_channel;
    s16 previous_channel;
    u8 padding156[2];
    u16 mode;
} ReplayState;

extern ReplayState *gEventTimer;
extern ReplayChild *eventTimerTarget;
extern ReplayConfig gEventReplayConfig;
extern u8 gEventTimerResultText[];
extern u8 gEventTimerTexts[];
extern const char sReplayControlTitle[];

void initEventBackground(void);
void eventTimerSelectMode(void);
void *eventTimerAdd(ReplayCallback, u32, s32);
s32 sprintf(char *, const char *, ...);

/* Sets up the replay control panel on the event timer: its title, default player and settings, position and scale, and its first update step. */ void func_80013C8C(void) {
    ReplayState *timer;
    u16 index;

    sprintf(gEventTimer->title, sReplayControlTitle);
    eventTimerAdd(initEventBackground, 0x1810, 1);
    index = 2;
    gEventTimer->index = index;
    gEventTimer->reset_value = 0.0f;
    gEventReplayConfig.player = index;
    gEventTimer->config = &gEventReplayConfig;
    gEventTimer->position_a = 0.0f;
    gEventTimer->position_b = 104.0f;
    gEventTimer->scale = 0.5f;
    gEventTimer->flags = 0x2000;

    timer = gEventTimer;
    eventTimerTarget = timer->child;
    timer->mode = eventTimerTarget->mode;
    gEventTimer->channel = -1;
    timer = gEventTimer;
    timer->next_channel = timer->channel + 1;
    gEventTimer->previous_channel = -1;

    gEventReplayConfig.default_a = 5;
    gEventReplayConfig.default_b = 4;
    gEventReplayConfig.default_c = 2;
    gEventTimer->setting_a = gEventTimerResultText;
    gEventTimer->setting_b = gEventTimerTexts;
    gEventTimer->update = eventTimerSelectMode;
}


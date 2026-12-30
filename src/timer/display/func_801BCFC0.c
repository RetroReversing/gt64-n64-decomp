#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct DrawParams {
    u8 pad00[0x10];
    s32 x;
} DrawParams;

typedef struct UiState {
    u8 pad00[0x1C];
    u32 frame;
    u8 pad20[0x44];
    f32 scroll;
    u8 pad68[0xB8];
    DrawParams draw;
} UiState;

typedef struct DrawEntry {
    void *image;
    s16 x;
    s16 y;
} DrawEntry;

typedef struct Options {
    s32 values[4];
} Options;

extern UiState *gEventTimer;
extern Options eventTimerBlinkColors;
extern u16 gTextLanguage;
extern DrawEntry gEventTimerLabels[];
extern f64 gEventTimerCameraConfig[];
void queueDrawRecord(void *, s32, s32, s32, s32);
void buildCameraOutput(f64 *);

/* Per-frame update of the event timer display: picks this frame's blink colour, queues the timer and its label for drawing, scrolls the timer and builds its camera. */
void func_801BCFC0(void) {
    Options colors = eventTimerBlinkColors;
    s32 blinkPhase = ((s32)gEventTimer->frame++ >> 2) & 3;

    queueDrawRecord(&gEventTimer->draw, gEventTimer->draw.x, 0x62, 5, colors.values[blinkPhase]);

    queueDrawRecord((gEventTimerLabels + gTextLanguage)[255].image,
                  (gEventTimerLabels + gTextLanguage)[255].x,
                  (gEventTimerLabels + gTextLanguage)[255].y, 5, colors.values[blinkPhase]);
    gEventTimer->scroll = gEventTimer->scroll + 0.5;
    buildCameraOutput(gEventTimerCameraConfig);
}

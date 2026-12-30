#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union SelectPair {
    u16 word;
    u8 bytes[2];
} SelectPair;

typedef struct DrawEntry {
    char *label;
    s16 x;
    s16 y;
} DrawEntry;

typedef struct DrawState {
    void (*update)(void);
    u8 pad04[8];
    struct DrawState *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x104];
    f32 scale;
    u8 pad128[4];
    f32 y;
} DrawState;

extern SelectPair eventTimerBlinkLabelIds;
extern DrawEntry gEventTimerLabels[][3];
extern u16 gTextLanguage;
typedef struct {
    void (*update)(void);
    u8 pad4[8];
    struct DrawState *child;
    u8 pad10[0xC];
    s32 timer;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x124];
    f32 scale;
    u8 pad128[4];
    f32 y;
} Rec_D_800DB5D4;
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_800DB5D4 *eventTimerTarget;

void queueTextDraw(const char *, s32, s32, u16, s16);
void eventTimerFree(void);

/* Per-frame update for the event timer label: draws one of two labels, switching every 32 frames, and frees the state when the count runs out. */
void func_800239F0(void) {
    SelectPair labelPair;
    s32 textY;

    labelPair = eventTimerBlinkLabelIds;
    eventTimerTarget = gEventTimer->child;
    if ((f64) eventTimerTarget->scale == 1.0) {
        textY = (s32) (eventTimerTarget->y + 80.0f);
    } else {
        textY = (s32) (eventTimerTarget->y + 64.0f);
    }
    gEventTimer->timer = (s32) ((u32) gEventTimer->timer - 1U);
    if (gEventTimer->timer < 0) {
        gEventTimer->update = eventTimerFree;
        return;
    }
    queueTextDraw(gEventTimerLabels[labelPair.bytes[(gEventTimer->timer >> 5) & 1]][gTextLanguage].label, gEventTimerLabels[labelPair.bytes[(gEventTimer->timer >> 5) & 1]][gTextLanguage].x, textY, 6, 6);
}


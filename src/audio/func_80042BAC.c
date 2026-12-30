#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u32 words[3];
} Setting;

typedef struct {
    u32 active : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 mask : 9;
    u32 mode : 4;
    u32 b5 : 8;
    u32 b6 : 8;
    u8 pad04[4];
    f32 level;
    u8 pad0C[4];
    u32 count;
    Setting *setting;
    u8 phase;
    u8 lastPhase;
    u8 pad1A[2];
} SlotState;

s32 func_80042CCC(s16, f32);
extern Setting gSlotModeSettings[];
extern u8 eventTimerActive;
extern s16 gEventType;
extern u8 gSfxVoices[];

/* Claims a sound slot (0 or 1) in the given mode and starts its level ramp; returns -1 if it is busy, -2 if slots are locked or the slot is invalid. */
s32 func_80042BAC(s16 slot, s16 mode) {
    SlotState *state;

    if (eventTimerActive & 1) {
        return -2;
    }
    if (slot >= 2) {
        return -2;
    }
    state = (SlotState *)(gSfxVoices + (0x60 + slot * (s32)sizeof(SlotState)));
    if (state->active) {
        return -1;
    }
    if (gEventType == 4) {
        mode = slot == 0 ? 0 : 2;
    }
    state->active = 1;
    state->b2 = 0;
    state->mask = 0x1FF;
    state->mode = mode;
    state->setting = &gSlotModeSettings[mode];
    state->count = 0;
    state->phase = 0;
    state->b5 = 0;
    state->lastPhase = 0;
    state->level = 0.0f;
    func_80042CCC(slot, 200.0f);
    return 0;
}

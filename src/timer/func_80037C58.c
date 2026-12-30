#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x10];
    u16 base_index;
    u16 saved_index;
} SceneSelection;

typedef struct SceneState {
    u8 pad00[0xC];
    struct SceneState *child;
    u8 pad10[0x12];
    u16 index_at_22;
    u8 pad24[0x52];
    u16 index_at_76;
    u8 pad78[0xA0];
    u8 flags_at_118;
    u8 flags_at_119;
    u8 pad11A[6];
    SceneSelection selection;
    u8 pad134[0x3C];
    u32 flags_at_170;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern u8 eventRegionCode;

void updateEventTimerTransform(void);
void eventTimerUpdateSprite(u8);
void recordEventTimerEntry(u16);
void updateRumbleSlot(s16);

/* Picks the event timer's scene index from the stage variant and boost state, records the selection when it changes, and updates the timer's entry flags. */ void func_80037C58(void) {
    SceneSelection *selection;
    u16 first_index;
    u16 second_index;

    eventTimerTarget = gEventTimer->child;
    selection = &gEventTimer->selection;
    if (!(eventTimerTarget->flags_at_119 & 0x20)) {

        updateEventTimerTransform();
        first_index = (u16)((eventRegionCode == 0x31 ? 10 : 0) + selection->base_index);
        second_index = (u16)((eventRegionCode == 0x31 ? 11 : 1) + selection->base_index);
        if (eventTimerTarget->flags_at_170 & 0x10) {
            if (second_index != selection->saved_index) {
                gEventTimer->index_at_76 = second_index;
                gEventTimer->flags_at_118 |= 0x80;
                selection->saved_index = second_index;
                    }
        } else {
            if (first_index != selection->saved_index) {
                gEventTimer->index_at_76 = first_index;
                gEventTimer->flags_at_118 |= 0x80;
                selection->saved_index = first_index;
                    }
        }
        if (eventTimerTarget->flags_at_170 & 0x40) {
            u16 mask;

            eventTimerUpdateSprite(0);
            mask = (u16)((~(u32)eventTimerTarget->index_at_22) & 3U);
            recordEventTimerEntry(mask);
        } else {
            eventTimerUpdateSprite(0);
            recordEventTimerEntry(3);
        }
        if (eventTimerTarget->flags_at_170 & 3) {
            updateRumbleSlot((s16)(eventTimerTarget->index_at_22 - 1));
        }
    }
}


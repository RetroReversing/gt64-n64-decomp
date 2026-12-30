#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define EVENT_MODE_ALT 0x1000u
#define EVENT_MODE_OFF 0x2000u

typedef struct EventLightGroup {
    u8 pad00[0x212];
    s16 input;
    u8 pad214[0x90];
    f32 progress;
} EventLightGroup;

typedef struct EventTimer {
    u8 pad00[0x166];
    u8 standardLight;
    u8 alternateLight;
    u8 pad168[8];
    u32 flags;
} EventTimer;

extern EventTimer *gEventTimer;
void updateEventLightGroup(void *, u8);

/* Steps the event light selection (input 1 = down, 2 = up). Input 3 toggles alternate/off mode. */
void func_800360E0(EventLightGroup *group) {
    if (group->input == 3) {
        if (gEventTimer->flags & EVENT_MODE_ALT) {
            gEventTimer->flags &= ~EVENT_MODE_ALT;
            gEventTimer->flags |= EVENT_MODE_OFF;
            group->progress = 0.0f;
        } else if (gEventTimer->flags & EVENT_MODE_OFF) {
            gEventTimer->flags &= ~EVENT_MODE_OFF;
        } else {
            gEventTimer->flags |= EVENT_MODE_ALT;
            group->progress = 0.0f;
        }
    }

    if (gEventTimer->flags & EVENT_MODE_ALT) {
        if (group->input == 1) {
            gEventTimer->alternateLight--;
        }
        if (group->input == 2) {
            gEventTimer->alternateLight++;
        }
        if (gEventTimer->alternateLight == 0xFF) {
            gEventTimer->alternateLight = 7;
        }
        if (gEventTimer->alternateLight >= 8U) {
            gEventTimer->alternateLight = 0;
        }
        updateEventLightGroup(group, gEventTimer->alternateLight);
        return;
    }

    if (gEventTimer->flags & EVENT_MODE_OFF) {
        updateEventLightGroup(group, 0);
        return;
    }

    if (group->input == 1) {
        gEventTimer->standardLight--;
    }
    if (group->input == 2) {
        gEventTimer->standardLight++;
    }
    if (gEventTimer->standardLight == 0xFF) {
        gEventTimer->standardLight = 0;
    }
    if (gEventTimer->standardLight >= 5U) {
        gEventTimer->standardLight = 4;
    }
    updateEventLightGroup(group, gEventTimer->standardLight);
}

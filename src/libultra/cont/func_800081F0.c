#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u16 buttons;
    s8 stick_x;
    s8 stick_y;
} ControllerFrame;

typedef struct {
    ControllerFrame frame;
    u16 extra;
} ControllerRecord;

void updatePadButtonEdges(s32);

typedef struct {
    u16 buttons;
    u8 stick_x;
    u8 stick_y;
} ReplayPacket;

extern ReplayPacket *gReplayCursor;
extern s32 gReplayRemaining;
extern s16 gPadInputMode[];
extern ControllerRecord gPadInput[];
extern ControllerRecord *gPhysicalPad[];

/* Per-frame controller input for both ports: copies live pad state, records it into or plays it back from the replay buffer, depending on each port's input mode. */
void func_800081F0(void) {
    s32 port;
    ReplayPacket *replay;

    for (port = 0; port < 2; port++) {
        if ((gPadInputMode[port] == -1) || (gPadInputMode[port] == -2)) {
            gPadInput[port] = *gPhysicalPad[port];
            updatePadButtonEdges(port);
            if ((gPadInputMode[port] == -2) && (gReplayRemaining > 0)) {
                gReplayCursor->buttons = gPadInput[port].frame.buttons & 0xFFF0;
                gReplayCursor->stick_x = gPadInput[port].frame.stick_x;
                gReplayCursor->stick_y = gPadInput[port].frame.stick_y;
                gReplayCursor++;
                gReplayRemaining--;
            }
        } else if (gPadInputMode[port] == -3) {
            if (gReplayRemaining > 0) {
                replay = gReplayCursor;
                gPadInput[port].frame.buttons = replay->buttons;
                gPadInput[port].frame.stick_x = replay->stick_x;
                gPadInput[port].frame.stick_y = replay->stick_y;
                gPadInput[port].frame.buttons |= (gPhysicalPad[port]->frame.buttons & 0xF);
                gReplayCursor = replay + 1;
                gReplayRemaining--;
            } else {
                gPadInput[port].frame.buttons = 0;
                gPadInput[port].frame.stick_x = 0;
                gPadInput[port].frame.stick_y = 0;
            }
            updatePadButtonEdges(port);
        } else if (gPadInputMode[port] == 0) {
            gPadInput[port].frame.buttons = 0;
            gPadInput[port].frame.stick_x = 0;
            gPadInput[port].frame.stick_y = 0;
            updatePadButtonEdges(port);
        }
    }
}

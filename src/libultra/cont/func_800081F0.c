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

extern ReplayPacket *gReplayRecordCursor;
extern s32 gReplayPacketsRemaining;
extern s16 gPadInputModes[];
extern ControllerRecord gPadInput[];
extern ControllerRecord *gPhysicalPad[];

/* Per-frame controller input for both ports: copies live pad state, records it into or plays it back from the replay buffer, depending on each port's input mode. */
void func_800081F0(void) {
    s32 port;
    ReplayPacket *replay;

    for (port = 0; port < 2; port++) {
        if ((gPadInputModes[port] == -1) || (gPadInputModes[port] == -2)) {
            gPadInput[port] = *gPhysicalPad[port];
            updatePadButtonEdges(port);
            if ((gPadInputModes[port] == -2) && (gReplayPacketsRemaining > 0)) {
                gReplayRecordCursor->buttons = gPadInput[port].frame.buttons & 0xFFF0;
                gReplayRecordCursor->stick_x = gPadInput[port].frame.stick_x;
                gReplayRecordCursor->stick_y = gPadInput[port].frame.stick_y;
                gReplayRecordCursor++;
                gReplayPacketsRemaining--;
            }
        } else if (gPadInputModes[port] == -3) {
            if (gReplayPacketsRemaining > 0) {
                replay = gReplayRecordCursor;
                gPadInput[port].frame.buttons = replay->buttons;
                gPadInput[port].frame.stick_x = replay->stick_x;
                gPadInput[port].frame.stick_y = replay->stick_y;
                gPadInput[port].frame.buttons |= (gPhysicalPad[port]->frame.buttons & 0xF);
                gReplayRecordCursor = replay + 1;
                gReplayPacketsRemaining--;
            } else {
                gPadInput[port].frame.buttons = 0;
                gPadInput[port].frame.stick_x = 0;
                gPadInput[port].frame.stick_y = 0;
            }
            updatePadButtonEdges(port);
        } else if (gPadInputModes[port] == 0) {
            gPadInput[port].frame.buttons = 0;
            gPadInput[port].frame.stick_x = 0;
            gPadInput[port].frame.stick_y = 0;
            updatePadButtonEdges(port);
        }
    }
}

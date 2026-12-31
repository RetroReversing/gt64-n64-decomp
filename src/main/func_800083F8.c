#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err;
    u8 pad;
} OSContPad;

typedef struct {
    u16 buttons;
    s8 stick_x;
    s8 stick_y;
} ControllerFrame;

typedef struct {
    ControllerFrame frame;
    u16 extra;
} ControllerRecord;

typedef struct {
    u16 buttons;
    u8 stick_x;
    u8 stick_y;
} ReplayPacket;

extern void *gPhysicalPad[];
extern PadInput gPadSnapshot[];
extern u16 gPadHeld[];
extern u16 gPadRepeatButtons[];
extern s16 gPadRepeatTimer[];
extern s32 gPadCount;
extern s16 padButtonsPressed[];
extern u16 gMenuPadPressed[];

extern u16 gPadPrevButtons[];
extern u16 gPadRepeatBase[];
extern s16 gPadRepeatCounter[];
extern OSContPad gPadInput[];
extern u16 gPadPressEdge[];
extern u16 gPadRepeated[];

extern ReplayPacket *gReplayRecordCursor;
extern s32 gReplayPacketsRemaining;
extern s16 gPadInputModes[];

void updatePadInput(void) {
    s32 i;
    u16 buttons;

    for (i = 0; i < gPadCount; i++) {
        PadInput *input;
        buttons = 0;
        input = (PadInput *)gPhysicalPad[i];
        if (input->stickX >= 0x11) {
            buttons = 0x100;
        }
        if (input->stickX < -0x10) {
            buttons |= 0x200;
        }
        if (input->stickY >= 0x11) {
            buttons |= 0x800;
        }
        if (input->stickY < -0x10) {
            buttons |= 0x400;
        }

        gPadSnapshot[i] = *input;
        gPadSnapshot[i].buttons |= buttons;

        buttons = buttons | input->buttons;
        padButtonsPressed[i] = ~gPadHeld[i] & buttons;
        gPadHeld[i] = buttons;
        gMenuPadPressed[i] = 0;
        if (buttons) {
            if (buttons != gPadRepeatButtons[i]) {
                gMenuPadPressed[i] = (gPadRepeatButtons[i] & buttons) ^ buttons;
                gPadRepeatButtons[i] = buttons;
                gPadRepeatTimer[i] = 0x20;
            } else if (gPadRepeatTimer[i]-- < 0) {
                gMenuPadPressed[i] = gPadRepeatButtons[i];
                gPadRepeatTimer[i] = 8;
            }
        } else {
            gPadRepeatButtons[i] = 0;
            gPadRepeatTimer[i] = 0;
        }
    }

    for (i = 2; i < 4; i++) {
        gPadSnapshot[i].buttons = 0;
        gMenuPadPressed[i] = 0;
        padButtonsPressed[i] = 0;
    }
}

void updatePadButtonEdges(s32 port) {
    u16 buttons = gPadInput[port].button;
    gPadPressEdge[port] = ~gPadPrevButtons[port] & buttons;
    gPadRepeated[port] = 0;
    gPadPrevButtons[port] = gPadInput[port].button;
    if (buttons != 0) {
        if (gPadRepeatBase[port] != buttons) {
            gPadRepeated[port] = (gPadRepeatBase[port] & buttons) ^ buttons;
            gPadRepeatBase[port] = buttons;
            gPadRepeatCounter[port] = 0x20;
            return;
        }
        if (gPadRepeatCounter[port]-- < 0) {
            gPadRepeated[port] = gPadRepeatBase[port];
            gPadRepeatCounter[port] = 8;
        }
    }
}

void updatePadInputMode(void) {
    s32 port;
    ReplayPacket *replay;


    for (port = 0; port < 2; port++) {
        if ((gPadInputModes[port] == -1) || (gPadInputModes[port] == -2)) {
            ((ControllerRecord *)gPadInput)[port] = *((ControllerRecord **)gPhysicalPad)[port];
            updatePadButtonEdges(port);
            if ((gPadInputModes[port] == -2) && (gReplayPacketsRemaining > 0)) {
                gReplayRecordCursor->buttons = ((ControllerRecord *)gPadInput)[port].frame.buttons & 0xFFF0;
                gReplayRecordCursor->stick_x = ((ControllerRecord *)gPadInput)[port].frame.stick_x;
                gReplayRecordCursor->stick_y = ((ControllerRecord *)gPadInput)[port].frame.stick_y;
                gReplayRecordCursor++;
                gReplayPacketsRemaining--;
            }
        } else if (gPadInputModes[port] == -3) {
            if (gReplayPacketsRemaining > 0) {
                replay = gReplayRecordCursor;
                ((ControllerRecord *)gPadInput)[port].frame.buttons = replay->buttons;
                ((ControllerRecord *)gPadInput)[port].frame.stick_x = replay->stick_x;
                ((ControllerRecord *)gPadInput)[port].frame.stick_y = replay->stick_y;
                ((ControllerRecord *)gPadInput)[port].frame.buttons |= (((ControllerRecord **)gPhysicalPad)[port]->frame.buttons & 0xF);
                gReplayRecordCursor = replay + 1;
                gReplayPacketsRemaining--;
            } else {
                ((ControllerRecord *)gPadInput)[port].frame.buttons = 0;
                ((ControllerRecord *)gPadInput)[port].frame.stick_x = 0;
                ((ControllerRecord *)gPadInput)[port].frame.stick_y = 0;
            }
            updatePadButtonEdges(port);
        } else if (gPadInputModes[port] == 0) {
            ((ControllerRecord *)gPadInput)[port].frame.buttons = 0;
            ((ControllerRecord *)gPadInput)[port].frame.stick_x = 0;
            ((ControllerRecord *)gPadInput)[port].frame.stick_y = 0;
            updatePadButtonEdges(port);
        }
    }
}

void waitForRumbleMessage(void);
void wakeRumbleThread(void);
s32 osContStartReadData(void *);
void osCreateMesgQueue(void *, s32, s32);
s16 dispatchAudioCommand(s16 *);
s32 pushListNodeLocked(void *, void *, s32);
s32 osContGetReadData(void *);
s32 osRecvMesg(void *, s16 **, s32);
extern u8 eventTimerMsgQueue[];
extern u8 gEepromMesgQueue[];
extern u8 gRawPadData[];

void func_800083F8(void) {
    u8 sp70[0x18];
    u8 sp50[0x20];
    u8 sp38[0x18];
    s16 *sp34;

    osCreateMesgQueue(sp70, (s32) sp50, 8);
    pushListNodeLocked(sp38, sp70, 0);
    while (1) {
        s16 temp;
        sp34 = NULL;
        waitForRumbleMessage();
        osContStartReadData(gEepromMesgQueue);
        osRecvMesg(gEepromMesgQueue, NULL, 1);
        osContGetReadData(gRawPadData);
        wakeRumbleThread();
        if (osRecvMesg(eventTimerMsgQueue, &sp34, 0) == -1) {
            continue;
        }
        *sp34 = dispatchAudioCommand(sp34);
        temp = *sp34;
        if (temp != 0) {
            *sp34 = -temp;
        }
    }
}


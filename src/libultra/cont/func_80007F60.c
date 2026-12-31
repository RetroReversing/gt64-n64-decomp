#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gPhysicalPad[];
extern PadInput gPadSnapshot[];
extern u16 gPadHeld[];
extern u16 gPadRepeatButtons[];
extern s16 gPadRepeatTimer[];
extern s32 gPadCount;
extern s16 padButtonsPressed[];
extern u16 gMenuPadPressed[];

/* Per-frame pad update. For each connected pad: copies the sample into gPadSnapshot with
 * stick-to-D-pad bits added, finds newly pressed buttons, and runs menu auto-repeat (first
 * repeat after 0x20 frames, then every 8). Pads 2 and 3 are cleared. */
void func_80007F60(void) {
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


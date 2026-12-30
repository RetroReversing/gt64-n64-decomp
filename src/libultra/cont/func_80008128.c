#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err;
    u8 pad;
} OSContPad;

extern u16 gPadPrevButtons[];
extern u16 gPadRepeatBase[];
extern s16 gPadRepeatCounter[];
extern OSContPad gPadInput[];
extern u16 gPadPressEdge[];
extern u16 gPadRepeated[];

/* Updates the pressed, released and key-repeat button masks for one controller port. */ void func_80008128(s32 port) {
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


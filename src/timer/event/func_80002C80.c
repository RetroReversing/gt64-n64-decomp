#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 **gEventTimer;
extern s16 gEventTimerCommandMsg;
extern void resetEventTimerSlideStep(void);
extern void armEventTimerSlide(void);

/* Sets the event timer's handler from the mode value: 0 or -1 selects resetEventTimerSlideStep, -4 and -11 select armEventTimerSlide, and other values leave it unchanged. */ void func_80002C80(void) {
    s32 temp;

    if (gEventTimerCommandMsg == 0) {
        *gEventTimer = (s32 *)resetEventTimerSlideStep;
        return;
    }
    if (gEventTimerCommandMsg >= 0) {
        return;
    }
    temp = -gEventTimerCommandMsg;
    switch (temp) {
    case 1:
        *gEventTimer = (s32 *)resetEventTimerSlideStep;
        break;
    case 4:
    case 11:
        *gEventTimer = (s32 *)armEventTimerSlide;
        break;
    }
}


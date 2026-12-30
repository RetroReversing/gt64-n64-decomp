#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void loadEventTimerLabel(void *);
int sprintf(char *, const char *, void **);
extern u8 naviSignLabelParams[];
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern void updateNaviSignTimer(void);

/* Sets up the event timer for the navi sign: writes its "NAVI SIGN" name, loads its label, clears the timer and lap fields, copies the actor's values, and installs updateNaviSignTimer as the update callback. */
void func_8002428C(void) {
    sprintf((char *)(gEventTimer + 0x26), "NAVI SIGN", (void **)&gEventTimer);
    loadEventTimerLabel(naviSignLabelParams);
    *(s16 *)(gEventTimer + 0x120) = 0;
    *(s16 *)(gEventTimer + 0x76) = 0;
    eventTimerTarget = *(u8 **)(*(u8 **)(gEventTimer + 0xC) + 0xC);
    *(u16 *)(gEventTimer + 0x22) = *(u16 *)(eventTimerTarget + 0x22);
    *(f64 *)(gEventTimer + 0x50) = (f64) *(f32 *)(eventTimerTarget + 0x128);
    *(f64 *)(gEventTimer + 0x48) = (f64) *(f32 *)(eventTimerTarget + 0x124) * *(f64 *)(gEventTimer + 0x48);
    *(u16 *)(gEventTimer + 0x80) = (u16) (*(u16 *)(eventTimerTarget + 0x80) + *(u16 *)(gEventTimer + 0x80));
    if ((f64) *(f32 *)(eventTimerTarget + 0x124) != 1.0) {
        *(f32 *)(gEventTimer + 0x58) = 0.75f;
    }
    *(void **)gEventTimer = (void *)updateNaviSignTimer;
}


#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern char D_801C9CE4[];
void recordEventTimerTrackEntry(void);

s32 sprintf(char *, const char *, ...);

/* Clears the event timer's label and motion fields and sets its scale and flags, then hands the timer over to recordEventTimerTrackEntry. */ void func_801ADB0C(void) {
    sprintf((char *)(gEventTimer + 0x26), D_801C9CE4);
    *(f64 *)(gEventTimer + 0x40) = 0.0;
    *(f64 *)(gEventTimer + 0x48) = 0.0;
    *(f64 *)(gEventTimer + 0x50) = 0.0;
    *(f32 *)(gEventTimer + 0x5C) = 0.0f;
    *(f32 *)(gEventTimer + 0x64) = 0.0f;
    *(f32 *)(gEventTimer + 0x60) = 0.0f;
    *(f32 *)(gEventTimer + 0x58) = 1.0f;
    *(u8 *)(gEventTimer + 0x80) = 0xC0;
    *(s16 *)(gEventTimer + 0x74) = -1;
    *(u32 *)gEventTimer = (u32)recordEventTimerTrackEntry;
}

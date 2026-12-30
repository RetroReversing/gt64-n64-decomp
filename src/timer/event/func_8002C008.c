#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 sfxStart(s32, s32, s32);
extern char *gEventTimer;
extern char *eventTimerTarget;
extern void eventTimerRandomDelayStep(void);

/* Counts the event timer down while it beeps every 8 frames. When it runs out, it flags the target, resets the counter to 0x2710 and switches the timer to its next state. */ void func_8002C008(void) {
  if (((*(s32 *)(gEventTimer + 0x1C)) & 7) == 0)
  {
    sfxStart(4, 0x1D, 0x80);
  }
  *(s32 *)(gEventTimer + 0x1C) = (*(s32 *)(gEventTimer + 0x1C)) - 1;
  if (*(s32 *)(gEventTimer + 0x1C) < 0)
  {
    eventTimerTarget = *(char **)(gEventTimer + 0xC);
    *(u16 *)(eventTimerTarget + 0x120) = (*(u16 *)(gEventTimer + 0x122) & 0x3000) | (*(u16 *)(eventTimerTarget + 0x120));
    *(s32 *)(gEventTimer + 0x1C) = 0x2710;
    *(void **)gEventTimer = (void *)eventTimerRandomDelayStep;
  }
}


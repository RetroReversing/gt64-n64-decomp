#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void tickEventTimerFadeStep(void);
extern void setSfxVoiceFade(s32);
extern u8 *gEventTimer;

/* Per-frame fade-in: raises the level by 8 up to 255 and applies it; once the linked sub-timer has expired, switches to tickEventTimerFadeStep. */ void func_80016158(void) {
  if (*(s32 *)(gEventTimer + 0x1C) < 0xFF)
  {
    *(s32 *)(gEventTimer + 0x1C) = *(s32 *)(gEventTimer + 0x1C) + 8;
    if ((*(s32 *)(gEventTimer + 0x1C)) >= 0x100)
    {
      *(s32 *)(gEventTimer + 0x1C) = 0xFF;
    }
    setSfxVoiceFade((*(s32 *)(gEventTimer + 0x1C)) & 0xFF);
  }
  if (*(s32 *)(*(u8 **)(gEventTimer + 0xC) + 0x1C) < 0)
  {
    *(void **)gEventTimer = (void *)tickEventTimerFadeStep;
  }
}



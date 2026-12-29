extern s32 sfxStart(s32, s32, s32);
extern char *gEventTimer;
extern char *gTimerTarget;
extern void func_8002C0B8(void);

void func_8002C008(void) {
  if (((*(s32 *)(gEventTimer + 0x1C)) & 7) == 0)
  {
    sfxStart(4, 0x1D, 0x80);
  }
  *(s32 *)(gEventTimer + 0x1C) = (*(s32 *)(gEventTimer + 0x1C)) - 1;
  if (*(s32 *)(gEventTimer + 0x1C) < 0)
  {
    gTimerTarget = *(char **)(gEventTimer + 0xC);
    *(u16 *)(gTimerTarget + 0x120) = (*(u16 *)(gEventTimer + 0x122) & 0x3000) | (*(u16 *)(gTimerTarget + 0x120));
    *(s32 *)(gEventTimer + 0x1C) = 0x2710;
    *(void **)gEventTimer = (void *)func_8002C0B8;
  }
}

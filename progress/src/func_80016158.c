extern void func_800161F4(void);
extern void func_80043260(s32);
extern u8 *gEventTimer;

void func_80016158(void) {
  if (*(s32 *)(gEventTimer + 0x1C) < 0xFF)
  {
    *(s32 *)(gEventTimer + 0x1C) = *(s32 *)(gEventTimer + 0x1C) + 8;
    if ((*(s32 *)(gEventTimer + 0x1C)) >= 0x100)
    {
      *(s32 *)(gEventTimer + 0x1C) = 0xFF;
    }
    func_80043260((*(s32 *)(gEventTimer + 0x1C)) & 0xFF);
  }
  if (*(s32 *)(*(u8 **)(gEventTimer + 0xC) + 0x1C) < 0)
  {
    *(void **)gEventTimer = (void *)func_800161F4;
  }
}


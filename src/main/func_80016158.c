#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void func_800161F4(void);
extern void func_80043260(s32);
extern u8 *D_800DB5D0;

void func_80016158(void) {
  if (*(s32 *)(D_800DB5D0 + 0x1C) < 0xFF)
  {
    *(s32 *)(D_800DB5D0 + 0x1C) = *(s32 *)(D_800DB5D0 + 0x1C) + 8;
    if ((*(s32 *)(D_800DB5D0 + 0x1C)) >= 0x100)
    {
      *(s32 *)(D_800DB5D0 + 0x1C) = 0xFF;
    }
    func_80043260((*(s32 *)(D_800DB5D0 + 0x1C)) & 0xFF);
  }
  if (*(s32 *)(*(u8 **)(D_800DB5D0 + 0xC) + 0x1C) < 0)
  {
    *(void **)D_800DB5D0 = (void *)func_800161F4;
  }
}



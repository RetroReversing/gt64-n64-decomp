#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 func_80042480(s32, s32, s32);
extern char *D_800DB5D0;
extern char *D_800DB5D4;
extern void func_8002C0B8(void);

void func_8002C008(void) {
  if (((*(s32 *)(D_800DB5D0 + 0x1C)) & 7) == 0)
  {
    func_80042480(4, 0x1D, 0x80);
  }
  *(s32 *)(D_800DB5D0 + 0x1C) = (*(s32 *)(D_800DB5D0 + 0x1C)) - 1;
  if (*(s32 *)(D_800DB5D0 + 0x1C) < 0)
  {
    D_800DB5D4 = *(char **)(D_800DB5D0 + 0xC);
    *(u16 *)(D_800DB5D4 + 0x120) = (*(u16 *)(D_800DB5D0 + 0x122) & 0x3000) | (*(u16 *)(D_800DB5D4 + 0x120));
    *(s32 *)(D_800DB5D0 + 0x1C) = 0x2710;
    *(void **)D_800DB5D0 = (void *)func_8002C0B8;
  }
}


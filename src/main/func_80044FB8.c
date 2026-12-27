#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8006A8C0 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
s8 musRandomRange(u8 c, u8 *p, void *s);

u8 *func_80044FB8(void *arg0, u8 *arg1)
{
  u8 c;
  c = *arg1;
  arg1 = arg1 + 1;
  *((s8 *)arg0 + 0x11C) = musRandomRange(c, arg1, arg0);
  *((s8 *)arg0 + 0x11C) += *arg1;
  return arg1 + 1;
}


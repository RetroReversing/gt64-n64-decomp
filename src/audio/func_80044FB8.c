#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s8 musRandomRange(u8 c, u8 *p, void *s);

/* Parses a random-offset sequence command: stores a random value below the first byte, plus the second byte, in the voice at 0x11C, and returns the stream position after both bytes. */
u8 *func_80044FB8(void *voice, u8 *cmd)
{
  u8 range;
  range = *cmd;
  cmd = cmd + 1;
  *((s8 *)voice + 0x11C) = musRandomRange(range, cmd, voice);
  *((s8 *)voice + 0x11C) += *cmd;
  return cmd + 1;
}


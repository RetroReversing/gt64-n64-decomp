#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* adapted from similar verified C in gl__VirtualToPhysicalTask in AEROGAUGE (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in _VirtualToPhysicalTask in GOLDENEYE (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in _VirtualToPhysicalTask in BIOFREAKS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007E700 in LAMBORGHINI (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -g -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80056560(s32, s32 *, s32);     /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern s32 D_801A1070;

s32 *_VirtualToPhysicalTask(s32 arg0) {
  s32 *sp1C;
  sp1C = &D_801A1070;
  func_80056560(arg0, &D_801A1070, 0x40);
  if (((*(s32 *)((s8 *)sp1C + 0x10))) != 0)
  {
    (*(s32 *)((s8 *)sp1C + 0x10)) = osVirtualToPhysical(((*(s32 *)((s8 *)sp1C + 0x10))));
  }
  if (((*(s32 *)((s8 *)sp1C + 0x18))) != 0)
  {
    (*(s32 *)((s8 *)sp1C + 0x18)) = osVirtualToPhysical(((*(s32 *)((s8 *)sp1C + 0x18))));
  }
  if (((*(s32 *)((s8 *)sp1C + 0x20))) != 0)
  {
    (*(s32 *)((s8 *)sp1C + 0x20)) = osVirtualToPhysical(((*(s32 *)((s8 *)sp1C + 0x20))));
  }
  if (((*(s32 *)((s8 *)sp1C + 0x28))) != 0)
  {
    (*(s32 *)((s8 *)sp1C + 0x28)) = osVirtualToPhysical(((*(s32 *)((s8 *)sp1C + 0x28))));
  }
  if (((*(s32 *)((s8 *)sp1C + 0x2C))) != 0)
  {
    (*(s32 *)((s8 *)sp1C + 0x2C)) = osVirtualToPhysical(((*(s32 *)((s8 *)sp1C + 0x2C))));
  }
  if (((*(s32 *)((s8 *)sp1C + 0x30))) != 0)
  {
    (*(s32 *)((s8 *)sp1C + 0x30)) = osVirtualToPhysical(((*(s32 *)((s8 *)sp1C + 0x30))));
  }
  if (((*(s32 *)((s8 *)sp1C + 0x38))) != 0)
  {
    (*(s32 *)((s8 *)sp1C + 0x38)) = osVirtualToPhysical(((*(s32 *)((s8 *)sp1C + 0x38))));
  }
  return sp1C;
}



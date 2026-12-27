#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 b[9];
} Str9;

extern u8 D_800AA6A0[];
extern u8 D_8008E6B4[];
extern void *D_800DB5D0;
extern void func_80010188(void);
s32 func_8000E04C(void *);

void func_800100CC(void) {
    *(Str9 *)((u8 *)D_800DB5D0 + 0x26) = *(Str9 *)D_800AA6A0;
    func_8000E04C(D_8008E6B4);
    *((u8 *)D_800DB5D0 + 0x82) |= 0x80;
    *((s8 *)D_800DB5D0 + 0x84) = 0;
    *(s16 *)((u8 *)D_800DB5D0 + 0x76) = 0x74;
    *((u8 *)D_800DB5D0 + 0x118) |= 0x80;
    *(void **)D_800DB5D0 = func_80010188;
}


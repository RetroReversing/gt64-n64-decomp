#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
s32 func_80006D34();
s32 func_8000CF80();
s32 osSendMesg();
extern u16 D_80093790;
extern char D_80093850[];
extern u8 *D_800DB5D0;
extern char D_800F1330[];
extern s32 func_80006C84;
extern s32 func_800073C0;

void func_80007304(void) {
    u8 *temp_a1;
    s16 temp_v1;
    u8 *temp_v0;

    temp_a1 = D_800DB5D0 + 0x120;
    temp_v1 = *(s16 *)temp_a1;
    if (temp_v1 == 0) {
        *(s16 *)temp_a1 = 0xB;
        osSendMesg(D_800F1330, temp_a1, 1);
        *(s32 **)D_800DB5D0 = &func_800073C0;
    }
 else if (temp_v1 < 0) {
        *(s32 **)D_800DB5D0 = &func_80006C84;
    }
    func_80006D34((s16) (-1 - *(s16 *)(temp_a1 + 0x26)), temp_a1);
    temp_v0 = (u8 *)D_80093850 + (D_80093790 * 8);

func_8000CF80(*(int *) ((char *) ((D_80093790 * 8) + (char *) (&D_80093850)) + 0x990), *(short *) ((char *) ((D_80093790 * 8) + (char *) (&D_80093850)) + 0x994), 204, 0, 0);
}


#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct { void (*unk0)(void); u8 pad4[0x81]; u8 unk85; u8 pad86[0x9A]; s16 unk120[4]; } S;
extern S *D_800DB5D0;
void func_80043260(s32 arg0);
void func_800423F0(void);
void func_80042A88(void);

void func_801BF214(void);
extern signed char D_800E8835;
void func_801BF180(void) {
    s32 var_s0;
    s16 *sp20;

    sp20 = D_800DB5D0->unk120;
    var_s0 = D_800DB5D0->unk85 - 5;
    if (var_s0 <= 0) {
        var_s0 = 0;
        func_80042A88();
        func_800423F0();

        D_800E8835 = -8;
        D_800DB5D0->unk0 = func_801BF214;
    } else {
        func_80043260(var_s0 & 0xFF);
    }
    D_800DB5D0->unk85 = ((u16 *)sp20)[3] = var_s0;
}

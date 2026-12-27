#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */


void func_801A31FC(void);
typedef void (*Callback)(void);
typedef struct {
    Callback callback;
    u8 pad4[0x154];
    s16 lower;
    s16 upper;
    u8 pad15C[6];
    s16 active;
} OverlayState;
extern OverlayState *D_800DB5D0;
extern s16 D_80162CA8;
extern u16 D_801CB102;
extern u16 D_80162CE8;
extern u16 D_80162D78;
void func_801A3FFC(void) {
    OverlayState *p;

    p = D_800DB5D0;
    if (p->active != 0) {
        if (D_801CB102 == 0xD) {
            D_80162CA8 = D_80162CE8 = 6;
            D_80162D78 = 0x1234;
        }
        p->lower = 0x4500;
        D_800DB5D0->upper = 0x45FF;
        D_800DB5D0->callback = func_801A31FC;
    }
}


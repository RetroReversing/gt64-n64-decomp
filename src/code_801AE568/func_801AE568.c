#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct { u8 pad0[0x120]; s16 cursor; s16 count; void **names; } S800DB5D0;
extern S800DB5D0 *D_800DB5D0;
extern s16 D_801CB110[];
void func_8000D018(void *, s32, s32, s32, s32, s32);

void func_801AE568(void) {
    s32 i;
    s32 y = 0xA8;
    void **names = D_800DB5D0->names;

    for (i = 0; i <= D_800DB5D0->count; i++, y -= 20) {
        if (D_801CB110[D_800DB5D0->cursor] == (&D_800DB5D0)[0]->count - i) {
            func_8000D018(names[i], 0x48, y, 4, 1, 0xFF);
        } else {
            func_8000D018(names[i], 0x48, y, 4, 9, 0x60);
        }
    }
}


#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    void (*update)(void);
    u8 pad04[0x11C];
    s16 selection;
} MenuOwner;
typedef struct {
    s32 image;
    s16 x;
    s16 y;
} MenuDraw;
extern MenuOwner *D_800DB5D0;
extern u16 D_800E8870;
extern u16 D_80162D78;
extern u16 D_80162CE8;
extern s16 D_80162CA8;
extern u16 D_80093790;
extern void func_801ABDF0(void);
extern void func_8000CF80(s32, s32, s32, u16, s16);
extern MenuDraw D_80093850[];

void func_801AC6CC(void) {
    MenuOwner *owner = D_800DB5D0;
    MenuDraw *entry;

    if (owner->selection == 0) {
        D_800E8870 = 0;
        if (D_80162D78 != 0x1234) {
            D_80162CA8 = D_80162CE8 = 3;
        }
        owner->update = func_801ABDF0;
    }
    entry = &D_80093850[D_80093790];
    func_8000CF80(entry[525].image, entry[525].x, entry[525].y, 6, 9);
}


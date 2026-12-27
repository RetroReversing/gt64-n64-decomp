#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef union SelectPair {
    u16 word;
    u8 bytes[2];
} SelectPair;

typedef struct DrawEntry {
    void *image;
    s16 x;
    s16 y;
} DrawEntry;

typedef struct MenuState {
    void (*update)(void);
    u8 pad04[0x18];
    s32 timer;
} MenuState;

extern SelectPair D_8008F2DC;
extern DrawEntry D_80093850[][3];
extern u16 D_80093790;
extern MenuState *D_800DB5D0;

void func_8000CD84(void *, s32, s32, s32, s32);
void func_8000172C(void);

void func_8002335C(void) {
    SelectPair select = D_8008F2DC;
    s32 timer;
    DrawEntry *entry;

    D_800DB5D0->timer = (s32)((u32)D_800DB5D0->timer - 1);
    timer = D_800DB5D0->timer;
    if (timer < 0) {
        D_800DB5D0->update = func_8000172C;
        return;
    }
    entry = &D_80093850[select.bytes[(timer >> 5) & 1]][D_80093790];
    func_8000CD84(entry->image, entry->x, entry->y, 6, 1);
}


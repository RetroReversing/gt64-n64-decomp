#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0xC];
    struct Obj *unkC;
    u8 pad1[0x22 - 0x10];
    u16 unk22;
    u8 pad2[0x64 - 0x24];
    f32 unk64;
    u8 pad3[0x74 - 0x68];
    s16 unk74;
    s16 unk76;
    u8 pad4[0x108 - 0x78];
    s32 unk108;
    u8 pad5[0x118 - 0x10C];
    u8 unk118;
} Obj;

extern Obj *gEventTimer;
extern Obj *eventTimerTarget;
void eventTimerUpdateSprite(s32, Obj **, s16);
void recordEventTimerEntry(u16, Obj **);

/* Copies the target's state into the event timer, resets the sprite when its kind changes, and draws and logs the entry while the kind is positive. */ void func_801AD378(void) {
    s16 newKind;

    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk64 = eventTimerTarget->unk64;
    gEventTimer->unk108 = eventTimerTarget->unk108;
    if (gEventTimer->unk74 != (newKind = eventTimerTarget->unk74)) {
        gEventTimer->unk74 = newKind;
        gEventTimer->unk76 = 0;
        gEventTimer->unk118 |= 0x80;
    }
    if (gEventTimer->unk74 > 0) {
        eventTimerUpdateSprite(0, &gEventTimer, newKind);
        recordEventTimerEntry(gEventTimer->unk22, &gEventTimer);
    }
}

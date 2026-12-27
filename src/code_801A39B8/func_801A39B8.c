#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct {
    Callback callback;
    u8 pad04[0x150];
    s16 status;
    s16 cursor;
    s16 lower;
    s16 upper;
} OverlayState;

extern OverlayState *D_800DB5D0;
extern s32 D_800F1448;
extern s16 D_80162CA6;
extern Callback D_80162D20;
extern Callback D_80162D0C;
void func_801A2760(s32, u8);
s32 func_801A27B8(s32);
void *func_800015C0(Callback, u32, s32);
void func_801ACC70(void);
void func_801A3AEC(void);
void func_801A5174(void);
void func_801A4070(void);
void func_801A31FC(void);

void func_801A39B8(void) {
    s32 result;

    if (D_800F1448 >= 2) {
        func_801A2760((s32)&D_80162CA6, 1);
    } else {
        D_80162CA6 = 1;
    }
    result = func_801A27B8(0);
    if (result > 0) {
        D_800DB5D0->lower = 0x4400;
        D_800DB5D0->upper = 0x44FF;
        func_800015C0(func_801ACC70, 0x4080, 1);
        D_800DB5D0->cursor = 0x150;
        D_800DB5D0->status = 1;
        if (D_80162CA6 == 0) {
            D_80162D20 = func_801A3AEC;
            D_800DB5D0->callback = func_801A5174;
        } else {
            D_80162D0C = func_801A3AEC;
            D_800DB5D0->callback = func_801A4070;
        }
    } else if (result < 0) {
        D_800DB5D0->lower = 0x4400;
        D_800DB5D0->upper = 0x44FF;
        D_800DB5D0->callback = func_801A31FC;
    }
}


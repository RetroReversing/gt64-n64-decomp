#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct FuelChild {
    u8 pad00[0x48];
    f64 labelY;
    u8 pad50[0xD0];
    u16 flags;
} FuelChild;

typedef struct FuelState {
    void (*next)(void);
    u8 pad04[8];
    FuelChild *child;
    u8 pad10[0xC];
    u32 timer;
    u8 pad20[0x100];
    s16 level;
} FuelState;

extern FuelState *D_800DB5D0;
extern FuelChild *D_800DB5D4;
extern u16 D_80093790;
extern const char D_800AAE38[];
extern const char D_800AAE48[];
extern const char D_800AAE54[];

s32 func_80042944(s16, s16);
void func_8000172C(void);
void func_8000CD84(const char *, s32, s32, u16, s16);
int sprintf(char *, const char *, ...);

void func_8002C594(void) {
    char buffer[16];
    FuelState *state;
    s32 timer;
    s32 level;

    state = D_800DB5D0;
    D_800DB5D4 = state->child;
    state->timer -= 333U;
    state = D_800DB5D0;
    timer = (s32)state->timer;
    if (timer < 0) {
        func_80042944(4, 9);
        D_800DB5D4->flags |= 1;
        D_800DB5D0->next = func_8000172C;
        state = D_800DB5D0;
        timer = (s32)state->timer;
    }

    level = state->level - timer / 5000;
    switch (D_80093790) {
    case 0:
        sprintf(buffer, D_800AAE38, level);
        func_8000CD84(buffer, 100, (s32)(D_800DB5D4->labelY + 48.0), 0, 3);
        break;
    case 1:
        sprintf(buffer, D_800AAE48, level);
        func_8000CD84(buffer, 100, (s32)(D_800DB5D4->labelY + 48.0), 0, 3);
        break;
    case 2:
        sprintf(buffer, D_800AAE54, level);
        func_8000CD84(buffer, 100, (s32)(D_800DB5D4->labelY + 48.0), 0, 3);
        break;
    }
}


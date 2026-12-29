#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct RenderSettings RenderSettings;

typedef struct Transition11ECC {
    u16 action;
    u16 frame;
    u16 *settingIds;
    s32 timer;
    s16 direction;
} Transition11ECC;

typedef struct TransitionOwner11ECC {
    void (*next)(void);
    u8 unk04[0x11C];
    Transition11ECC transition;
} TransitionOwner11ECC;

extern TransitionOwner11ECC *D_800DB5D0;
extern RenderSettings **D_8015FD6C;
extern s16 D_8016090E;
extern s16 D_8015FD60;
extern s16 D_8015FD62;
extern u16 D_8015FD64;
extern u16 D_800DB24A;
void func_8000172C(void);
void func_80011D94(void);
void func_800118C0(void *);

void func_80011ECC(void) {
    s16 phase;
    s32 next;
    Transition11ECC *transition;

    transition = &D_800DB5D0->transition;
    phase = D_8016090E;
    if (phase < 0) {
        phase = 0;
    }
    if (transition->frame == 3) {
        if (!(phase & 7)) {
            if (transition->action == 4) {
                D_800DB5D0->next = func_8000172C;
            } else {
                D_800DB5D0->next = func_80011D94;
            }
        }
    } else {
        next = (phase & 7) / 2;
        if (next != transition->frame) {
            D_8015FD64 = transition->settingIds[next];
            transition->frame = next;
            func_800118C0(D_8015FD6C[D_8015FD64]);
        }
    }

    D_8015FD62 = 0;
    if (transition->direction > 0) {
        if (D_8015FD64 >= 6) {
            transition->timer = (s32)((u32)transition->timer - D_800DB24A);
            if (transition->timer < 0) {
                transition->timer = 0x186A0;
                D_8015FD62 = 1;
                D_8015FD60 += transition->direction;
                if (D_8015FD60 == 7) {
                    transition->direction = 0;
                }
            }
        }
    } else if (transition->direction < 0) {
        if (D_8015FD64 < 6) {
            transition->timer = (s32)((u32)transition->timer - D_800DB24A);
            if (transition->timer < 0) {
                transition->timer = 0x186A0;
                D_8015FD62 = 1;
                D_8015FD60 += transition->direction;
                if (D_8015FD60 == 0) {
                    transition->direction = 0;
                }
            }
        }
    }
}


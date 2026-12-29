#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct MenuState1A4A98 {
    void (*next)(void);
    u8 unk04[0x18];
    s32 timer;
    u8 unk20[0x114];
    s16 selection;
    s16 previous;
    u8 unk138[0x20];
    s16 start;
    s16 end;
    s16 fade;
    u8 unk15E[2];
    s16 stage;
} MenuState1A4A98;

typedef struct MenuOptions1A4A98 {
    u8 unk00[0xE];
    s16 excluded;
    u8 unk10[6];
    s16 mode;
} MenuOptions1A4A98;

extern MenuState1A4A98 *D_800DB5D0;
extern MenuOptions1A4A98 D_80162CA0;
s16 D_801C0550[14];

void func_801A2760(s16 *, u8);
s32 func_801A27B8(s32);
s32 func_800017B4(u16, u16);
void func_801A4C74(void);
void func_801A4DE4(void);
void func_801A4FB0(void);
void func_801A445C(void);

void func_801A4A98(void) {
    s32 result;
    s32 i;

    func_801A2760(&D_80162CA0.mode, 2);
    D_800DB5D0->fade = 255;
    result = func_801A27B8(0);
    if (result > 0) {
        switch (D_80162CA0.mode) {
        case 0:
            D_800DB5D0->next = func_801A4C74;
            D_800DB5D0->selection = D_800DB5D0->previous;
            D_800DB5D0->stage = 3;
            D_800DB5D0->fade = 0;
            break;
        case 1:
            D_800DB5D0->next = func_801A4DE4;
            for (i = 0; i < 14; i++) {
                D_801C0550[i] = i;
            }
            D_801C0550[D_80162CA0.excluded] = -1;
            D_800DB5D0->selection = -1;
            D_800DB5D0->previous = 0;
            D_800DB5D0->stage = 2;
            D_800DB5D0->timer = 0;
            D_800DB5D0->fade = 0;
            break;
        case 2:
            D_800DB5D0->start = 0x4A00;
            D_800DB5D0->end = 0x4AFF;
            D_800DB5D0->fade = 255;
            D_800DB5D0->next = func_801A4FB0;
            break;
        }
    } else if (result < 0) {
        D_800DB5D0->start = 0x4A00;
        D_800DB5D0->end = 0x4AFF;
        func_800017B4(0x4A30, 0x4A3F);
        D_800DB5D0->next = func_801A445C;
    }
}


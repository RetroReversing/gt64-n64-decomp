#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct ResultChild {
    u8 pad00[0x22];
    u16 index;
} ResultChild;

typedef struct ResultState {
    void (*next)(void);
    u8 pad04[8];
    ResultChild *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0x100];
    f32 scale;
    f32 x;
    f32 y;
    s32 start;
    s32 end;
    u8 pad138[0x10];
    char *result;
    char *labels;
} ResultState;

extern ResultState *D_800DB5D0;
extern ResultChild *D_800DB5D4;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern u8 D_8015FDF8[][128];
extern char D_8015FE78[];
extern char D_80160650[];

void func_80013404(void);
void func_8001CED0(void);
void func_8001D4E8(void);
void func_8001D8B0(void);

void func_8001CD00(void) {
    s32 index;

    D_800DB5D4 = D_800DB5D0->child;
    D_800DB5D0->index = D_800DB5D4->index;
    D_800DB5D0->start = 0;
    D_800DB5D0->end = 0;
    D_800DB5D0->x = 0.0f;
    D_800DB5D0->y = 0.0f;
    D_800DB5D0->scale = 1.0f;
    switch (D_800E884C) {
    case 1:
        index = D_800DB5D4->index - 1;
        D_800DB5D0->result = (s8 *) &D_8015FDF8[index];
        if (D_800E884E == 3) {
            D_800DB5D0->next = func_8001CED0;
        }
        break;
    case 5:
        D_800DB5D0->result = D_8015FE78;
        D_800DB5D0->labels = D_80160650;
        func_80013404();
        D_800DB5D0->next = func_8001D4E8;
        break;
    case 10:
        D_800DB5D0->next = func_8001D8B0;
        break;
    }
}


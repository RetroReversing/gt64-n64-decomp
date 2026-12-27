#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef union SampleTable {
    u32 words[3];
    u16 entries[6];
} SampleTable;

typedef struct HudSelection {
    u8 pad0[0x120];
    s16 group;
    s16 selection;
} HudSelection;

typedef struct HudState {
    u8 pad0[0xC];
    HudSelection *selection;
    u8 pad10[0x38];
    f64 result;
} HudState;

extern const SampleTable D_801C0F08;
extern const s16 D_801CB110[];
extern HudState *D_800DB5D0;
extern HudSelection *D_800DB5D4;

void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_801AE16C(void) {
    SampleTable table;
    s32 index;

    table = D_801C0F08;
    D_800DB5D4 = D_800DB5D0->selection;
    index = D_800DB5D4->selection - D_801CB110[D_800DB5D4->group];
    D_800DB5D0->result = (f64)(u32)table.entries[index];
    func_8000DEA8(1);
    func_8000BFFC();
}


#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct MenuDrawLabel1AB720 {
    s8 *text;
    s16 x;
    s16 y;
} MenuDrawLabel1AB720;

typedef struct MenuSelection1AB720 {
    u8 unk00[8];
    s16 selected;
} MenuSelection1AB720;

typedef struct MenuWideLabels1AB720 {
    u8 ids[7];
} MenuWideLabels1AB720;

typedef struct MenuShortLabels1AB720 {
    u8 ids[4];
} MenuShortLabels1AB720;

extern MenuDrawLabel1AB720 D_80093850[][3];
extern u16 D_80093790;
extern u16 D_800E8870;
extern u16 D_80162D78;
extern u16 D_80162CE8;
extern MenuSelection1AB720 D_80162CA0;
extern MenuWideLabels1AB720 D_801C0C84;
extern MenuShortLabels1AB720 D_801C0C8C;
void func_8000CD84(s8 *, s32, s32, s16, s16);

void func_801AB720(s32 x, s32 y) {
    s32 i;
    MenuWideLabels1AB720 extended;
    MenuShortLabels1AB720 normal;
    u8 *labelIds;
    u8 *selectedIds;

    extended = D_801C0C84;
    normal = D_801C0C8C;
    selectedIds = (D_800E8870 == 0x1234 || D_80162D78 == 0x1234)
        ? extended.ids : normal.ids;
    for (i = 0, labelIds = selectedIds; i <= D_80162CE8; i++, labelIds++, y += 0x18) {
        if (i == D_80162CA0.selected) {
            func_8000CD84(D_80093850[*labelIds][D_80093790].text, x, y - 0xC, 3, 6);
        } else {
            func_8000CD84(D_80093850[*labelIds][D_80093790].text, x, y - 0xC, 3, 9);
        }
    }
}


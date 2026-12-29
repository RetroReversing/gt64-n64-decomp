#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u16 selector;
    u8 pad02[2];
    const u8 *payload;
} MenuChoice;

typedef struct {
    u8 pad00[0x74];
    u16 display;
    u8 pad76[0xD4];
    s16 ownerIndex;
} MenuChild;

typedef struct {
    u8 pad00[0xC];
    MenuChild *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    u8 pad50[0x35];
    u8 opacity;
    u8 pad86[0x9A];
    MenuChoice choice;
} MenuOwner;

typedef struct {
    u16 value[4];
} MenuPositions;

typedef struct {
    s32 glyph;
    s16 x;
    s16 y;
} MenuLabel;

extern const MenuPositions D_801C156C;
extern const MenuLabel D_80093850[98][3];
extern MenuOwner *D_800DB5D0;
extern MenuChild *D_800DB5D4;
extern u16 D_80093790;
extern const char D_801CAB04[];
extern const char D_801CAB0C[];
extern const char D_801CAB14[];

int sprintf(char *, const char *, ...);
void func_801B70F0(const u8 *);
void func_8000CE80(const char *, s32, s32, u16, s16, u16);
void func_8000D018(s32, s32, s32, u16, s16, u16);
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_801B6AA0(void) {
    char output[8];
    MenuPositions positions;
    u16 opacity;
    MenuChoice *choice;
    s32 y;
    s32 x;

    positions = D_801C156C;
    choice = &D_800DB5D0->choice;
    y = positions.value[D_800DB5D0->index];
    D_800DB5D0->y = (f64)(0xD6 - y);
    D_800DB5D4 = D_800DB5D0->child;
    if (D_800DB5D4->ownerIndex == (s32)D_800DB5D0->index) {
        D_800DB5D4->display = choice->selector;
        func_801B70F0(choice->payload);
        opacity = 0xFF;
    } else {
        opacity = 0x60;
    }

    switch (D_80093790) {
        case 0:
            sprintf(output, D_801CAB04, (s32)D_800DB5D0->index + 1);
            func_8000CE80(output, 0x30, y, 7, 3, opacity);
            x = 0x60;
            break;
        case 1:
            sprintf(output, D_801CAB0C, (s32)D_800DB5D0->index + 1);
            func_8000CE80(output, 0x30, y, 7, 3, opacity);
            x = 0x60;
            break;
        case 2:
            sprintf(output, D_801CAB14, (s32)D_800DB5D0->index + 1);
            func_8000CE80(output, 0x30, y, 7, 3, opacity);
            x = 0x68;
            break;
    }

    if (choice->selector == 0xFFFF) {
        func_8000D018(D_80093850[20][D_80093790].glyph, x, y, 7, 3, opacity);
    } else {
        D_800DB5D0->x = (f64)(x + 0x36);
        D_800DB5D0->opacity = (u8)opacity;
        func_8000DEA8(1);
        func_8000BFFC();
    }
}


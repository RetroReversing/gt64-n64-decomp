#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef union TextCodes {
    u16 word;
    u8 bytes[2];
} TextCodes;

typedef struct LocalizedText {
    const char *text;
    s16 x;
    s16 y;
} LocalizedText;

typedef struct DrawPlayer {
    u8 pad00[0x22];
    u16 index;
} DrawPlayer;

typedef struct DrawOwner {
    void (*step)(void);
    u8 pad04[8];
    DrawPlayer *player;
    u8 pad10[0xC];
    s32 time;
    u8 pad20[0x152];
    u8 pending;
} DrawOwner;

extern DrawOwner *D_800DB5D0;
extern DrawPlayer *D_800DB5D4;
extern const TextCodes D_8008EE2C;
extern const TextCodes D_8008EE30;
extern u16 D_80093790;
extern const LocalizedText D_80093850[][3];
extern u8 D_800DB24D;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern u16 D_800F1450[4];
extern s32 D_8015FC40;
extern s16 D_8015FD18[2];
extern s16 D_80160910;

void func_8000CD84(const char *, s32, s32, s16, s16);
void func_80016490(void);

void func_8001626C(void) {
    TextCodes active_codes = D_8008EE2C;
    TextCodes other_codes = D_8008EE30;
    s32 other_index;
    s32 player_index;
    s32 y;

    D_800DB5D4 = D_800DB5D0->player;
    D_800DB24D = 0xC;
    D_80160910 = D_800DB5D4->index ^ 3;
    D_800F1450[0] = 0;
    D_800F1450[1] = 0;
    player_index = D_800DB5D4->index - 1;
    if (D_800E884C == 4) {
        if (player_index == 0) {
            y = 0x28;
        } else {
            y = 0x90;
        }
    } else {
        y = 0x50;
    }

    other_index = -1 - D_8015FD18[player_index];
    func_8000CD84(D_80093850[active_codes.bytes[player_index]][D_80093790].text,
                  D_80093850[active_codes.bytes[player_index]][D_80093790].x, y, 6, 3);
    func_8000CD84(D_80093850[other_codes.bytes[other_index]][D_80093790].text,
                  D_80093850[other_codes.bytes[other_index]][D_80093790].x, y + 0x14, 6, 3);
    if (D_800E884E == 3) {
        func_8000CD84(D_80093850[108][D_80093790].text,
                      D_80093850[108][D_80093790].x, y + 0x28, 6, 3);
    } else {
        func_8000CD84(D_80093850[116][D_80093790].text,
                      D_80093850[116][D_80093790].x, y + 0x30, 6, 3);
        D_8015FC40 = 0;
        D_800DB5D0->pending = 1;
    }
    D_800DB5D0->time = 40000;
    D_800DB5D0->step = func_80016490;
}


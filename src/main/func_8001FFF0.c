#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x134];
    s16 seed;
} Inner;

typedef struct {
    void (*next)(void);
    u8 pad04[0x8];
    Inner *inner;
    u8 pad10[0x66];
    s16 mode;
    u8 pad78[0xC];
    u8 stage;
    u8 pad85[0x93];
    u8 flags;
} State;

extern State *D_800DB5D0;
extern Inner *D_800DB5D4;
extern u8 D_8008F180[];

void func_8000E04C(void *);
void func_8000DEA8(u8);
void func_8000BFFC(void);
void func_80020078(void);

void func_8001FFF0(void) {
    s32 mode;

    func_8000E04C(D_8008F180);
    D_800DB5D0->stage = 0;
    D_800DB5D4 = D_800DB5D0->inner;
    mode = D_800DB5D4->seed + 0x168;
    D_800DB5D0->mode = mode;
    D_800DB5D0->flags |= 0x80;
    D_800DB5D0->next = func_80020078;
    func_8000DEA8(1);
    func_8000BFFC();
}


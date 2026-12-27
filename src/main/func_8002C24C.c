#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct Inner {
    u8 pad[0x120];
    u16 flags;
} Inner;
typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Inner *inner;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x102];
    u16 flags;
} State;
s32 guRandom(void);                /* extern */
extern State *D_800DB5D0;
extern Inner *D_800DB5D4;
extern s32 D_800E8830;
void func_8002C300(void);

void func_8002C24C(void) {
    D_800DB5D0->timer = (s32) (D_800DB5D0->timer - 0x14D);
    if (D_800DB5D0->timer <= 0) {
        D_800DB5D4 = D_800DB5D0->inner;
        D_800DB5D4->flags = (u16) (D_800DB5D4->flags | (D_800DB5D0->flags & 0xC00));
        D_800DB5D0->timer = (s32) ((guRandom() + D_800E8830) & 0x27FF);
        D_800DB5D0->timer = (s32) (D_800DB5D0->timer + 0x9C40);
        D_800DB5D0->next = &func_8002C300;
    }
}


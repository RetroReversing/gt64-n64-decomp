#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef void (*TraversalUpdate)(void);

typedef struct Entry {
    u8 pad00[0xC];
    u16 to;
    u8 pad0E[0x46];
    f32 rate;
    u8 pad58[0x50];
} Entry;

typedef struct Owner {
    TraversalUpdate next;
    u8 pad04[0x14];
    TraversalUpdate resume;
    u8 pad1C[6];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC8];
    f64 savedX;
    f64 savedY;
    f64 savedZ;
    u8 pad138[0x38];
    u32 flags;
} Owner;

extern Owner *D_800DB5D0;
extern s16 D_8015FC30;
extern Entry D_80162758[];

void func_80026DEC(Entry *, s32);
s32 func_800276E4(Entry *);
void func_8002A59C(void *);
s32 func_80031B54(void);
void func_8003D84C(u8, f32);

void func_8002AF48(void) {
    Entry *entry = &D_80162758[D_800DB5D0->index - 1];
    f64 rate = (f64)entry->rate;
    f64 minRate;
    s32 random;
    s32 delta;
    s16 active;
    u32 index;

    if (rate < 34.6923076923076934) {
        entry->rate = (f32)(rate + 0.4);
    } else {
        random = func_80031B54() & 0x13;
        delta = random;
        if (random & 0x10) {
            delta = -(random & 3);
        }
        minRate = 34.6923076923076934;
        entry->rate = (f32)((f64)entry->rate + (f64)(f32)delta / 10.0);
        rate = (f64)entry->rate;
        if (rate < minRate) {
            entry->rate = 34.69230652f;
        } else if (36.6923076923076934 < rate) {
            entry->rate = 36.69230652f;
        }
    }

    func_80026DEC(entry, entry->to);
    if (func_800276E4(entry) < 0) {
        D_800DB5D0->savedX = D_800DB5D0->x;
        D_800DB5D0->savedY = D_800DB5D0->y;
        D_800DB5D0->savedZ = D_800DB5D0->z;
        func_8003D84C(3, entry->rate);
        active = D_8015FC30;
        if (!(active & 0x4000)) {
            D_8015FC30 = (s16)(active | (1U << (D_800DB5D0->index - 1)));
        }
        index = D_800DB5D0->index;
        if (index == 1) {
            D_800DB5D0->flags |= 1U;
        } else if (index == 2) {
            D_800DB5D0->flags |= 2U;
        }
        D_800DB5D0->next = D_800DB5D0->resume;
    }
    func_8002A59C(entry);
}


#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    s16 index;
    u8 pad02[6];
    f32 delta;
    u8 pad0C[0x34];
    f64 first_pair;
    f64 last_pair;
} SourceFields;

typedef struct {
    u8 pad00[0x22];
    s16 slot;
    u8 pad24[0x24];
    f64 offset;
    u8 pad50[0xD0];
    SourceFields fields;
} State;

typedef struct {
    f64 first_pair;
    f64 combined;
    f64 last_pair;
} Output;

void *func_80031B90(s16);
extern State *D_800DB5D0;

void func_8003654C(void) {
    SourceFields *fields;
    u8 *base;
    Output *out;
    u32 index;

    fields = &D_800DB5D0->fields;
    base = func_80031B90(D_800DB5D0->slot);
    index = (u16)(fields->index + 4);
    out = &((Output *)(base + 0x2D8))[index];
    out->first_pair = fields->first_pair;
    out->combined = D_800DB5D0->offset + (f64) fields->delta;
    out->last_pair = fields->last_pair;
}


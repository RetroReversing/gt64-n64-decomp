#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

void *getActorSlot(s16);
extern State *gEventTimer;

/* Writes the event timer's first and last pair values and its combined offset (offset plus delta) into the actor's output row at fields->index + 4. */ void func_8003654C(void) {
    SourceFields *fields;
    u8 *actorBase;
    Output *out;
    u32 index;

    fields = &gEventTimer->fields;
    actorBase = getActorSlot(gEventTimer->slot);
    index = (u16)(fields->index + 4);
    out = &((Output *)(actorBase + 0x2D8))[index];
    out->first_pair = fields->first_pair;
    out->combined = gEventTimer->offset + (f64) fields->delta;
    out->last_pair = fields->last_pair;
}


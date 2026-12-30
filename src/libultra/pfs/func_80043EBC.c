#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union {
    u32 word;
    struct { u8 flags, pattern, queued, spare; } bytes;
} RumbleStatus;

typedef union {
    u32 word;
    struct { u16 repeats, duration; } halves;
    struct { u8 upper_repeat, lower_repeat; } bytes;
} RumbleTiming;

typedef struct {
    RumbleStatus status;
    u16 remaining;
    u8 pad06[2];
    RumbleTiming timing;
    RumbleTiming queued_timing;
    u32 bits;
    u32 cursor;
} RumbleSlot;

extern u8 gPadPortMap[];
extern u8 gRumbleStatus[];
extern struct { u32 bits; u32 pad; } D_80095A74[];

s32 setRumbleMotor(s32, s32);

/* Advances the rumble pattern for one controller port by one frame, stepping to the next repeat or queued pattern when needed, and drives the motor on or off. */ void func_80043EBC(s16 port) {
    u16 remaining;
    u32 cursor;
    RumbleSlot *slot;

    if (port >= 4) {
        return;
    }
    port = *(s16 *)((u32)gPadPortMap + (u32)(s32)port * sizeof(s16));
    slot = (RumbleSlot *)((u32)gRumbleStatus + (u32)(s32)port * sizeof(*slot));
    if ((slot->status.word >> 28) == 0 || slot->status.bytes.pattern == 0) {
        return;
    }
    slot->remaining -= 1;
    if (slot->remaining != 0) {
        return;
    }
    slot->remaining = slot->timing.halves.duration;
    slot->cursor >>= 1;
    if (slot->cursor == 0) {
        if ((slot->timing.halves.repeats & 0x7F) != 0) {
            u32 repeats = ((slot->timing.halves.repeats & 0x7F) - 1) & 0x7F;
            slot->timing.bytes.lower_repeat = (u8)((repeats & 0x7F) | (slot->timing.bytes.lower_repeat & 0xFF80));
            if (repeats == 0) {
                cursor = slot->status.bytes.queued;
                if (cursor == 0) {
                    slot->status.bytes.pattern = 0;
                    setRumbleMotor(0, port);
                    return;
                }
                slot->timing = slot->queued_timing;
                slot->status.bytes.pattern = (u8)cursor;
                slot->remaining = slot->timing.halves.duration;
                slot->bits = D_80095A74[(u8)cursor].bits;
                slot->status.bytes.queued = 0;
            }
            slot->cursor = 0x80000000U;
        }
    }
    if (slot->bits & slot->cursor) {
        setRumbleMotor(1, port);
    } else {
        setRumbleMotor(0, port);
    }
}


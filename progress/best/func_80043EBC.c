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
    u32 queued_timing;
    u32 bits;
    u32 cursor;
} RumbleSlot;

extern u8 D_800F1398[];
extern u8 D_8019A2E0[];
extern u8 D_80095A74[];

s32 func_80043BFC(s32, s32);

void func_80043EBC(s16 controller) {
    u16 remaining;
    u32 cursor;
    u32 bits;
    RumbleSlot *slot;

    if (controller >= 4) {
        return;
    }
    controller = *(s16 *)((u32)D_800F1398 + (u32)(s32)controller * sizeof(s16));
    slot = (RumbleSlot *)((u32)D_8019A2E0 + (u32)(s32)controller * sizeof(*slot));
    if ((slot->status.word >> 28) == 0 || slot->status.bytes.pattern == 0) {
        return;
    }
    remaining = --slot->remaining;
    if (remaining != 0) {
        return;
    }
    cursor = (slot->cursor >>= 1);
    slot->remaining = slot->timing.halves.duration;
    if (cursor == 0) {
        cursor = slot->timing.halves.repeats & 0x7F;
        if (cursor != 0) {
            cursor = (cursor - 1) & 0x7F;
            slot->timing.bytes.lower_repeat = (u8)((slot->timing.bytes.lower_repeat & 0xFF80) | (cursor & 0x7F));
            if (cursor == 0) {
                cursor = slot->status.bytes.queued;
                if (cursor == 0) {
                    slot->status.bytes.pattern = 0;
                    func_80043BFC(0, controller);
                    return;
                }
                slot->timing.word = slot->queued_timing;
                slot->status.bytes.pattern = (u8)cursor;
                slot->remaining = slot->timing.halves.duration;
                bits = *(u32 *)((u32)D_80095A74 + (u32)(u8)cursor * 8);
                slot->status.bytes.queued = 0;
                slot->bits = bits;
            }
            cursor = 0x80000000U;
            slot->cursor = cursor;
        }
    }
    if (slot->bits & cursor) {
        func_80043BFC(1, controller);
    } else {
        func_80043BFC(0, controller);
    }
}

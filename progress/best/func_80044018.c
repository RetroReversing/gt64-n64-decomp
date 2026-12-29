typedef union {
    u32 word;
    struct { u8 flags, pattern, spare[2]; } bytes;
} RumbleStatus;

typedef union {
    u32 word;
    struct { u16 repeats, duration; } halves;
} RumbleTiming;

typedef struct {
    RumbleStatus status;
    u16 remaining;
    u8 pad06[2];
    RumbleTiming timing;
    u32 field0C;
    u32 bits;
    u32 cursor;
} RumbleSlot;

typedef struct {
    u32 timing;
    u32 bits;
} RumblePattern;

extern s16 gEventType;
extern u8 D_800F1398[];
extern s16 D_80095A90;
extern u8 D_80095A70[];
extern u8 gRumbleStatus[];

s32 setRumbleMotor(s32, s32);

s32 func_80044018(s32 arg0, s16 controller) {
    s16 mode;
    RumbleSlot *slot;
    RumblePattern *pattern;
    u32 playback;
    u16 remaining;

    arg0 = (u16)arg0;
    controller = *(s16 *)((u32)D_800F1398 + (u32)(s32)controller * sizeof(s16));
    if (D_80095A90 < arg0) {
        return 1;
    }
    slot = (RumbleSlot *)((u32)gRumbleStatus + (u32)(s32)controller * sizeof(*slot));
    if ((slot->status.word >> 28) == 0) {
        return 2;
    }
    if (slot->status.bytes.flags & 0xF) {
        return 5;
    }
    mode = gEventType;
    if (mode == 8 || mode == 9 || mode == 10) {
        return 3;
    }
    pattern = (RumblePattern *)((u32)D_80095A70 + (u32)arg0 * sizeof(*pattern));
    playback = pattern->bits;
    slot->timing.word = pattern->timing;
    remaining = slot->timing.halves.duration;
    slot->status.bytes.pattern = (u8)arg0;
    slot->cursor = 0x80000000U;
    slot->bits = playback;
    slot->remaining = remaining;
    if (playback & 0x80000000U) {
        setRumbleMotor(1, controller);
    } else {
        setRumbleMotor(0, controller);
    }
    return 0;
}

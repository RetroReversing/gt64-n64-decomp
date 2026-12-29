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
extern s16 D_800F1398[];
extern s16 D_80095A90;
extern RumblePattern D_80095A70[];
extern RumbleSlot gRumbleStatus[];

s32 setRumbleMotor(s32, s32);

s32 func_80044018(s32 arg0, s16 controller) {
    RumbleSlot *slot;
    RumblePattern *pattern;

    controller = D_800F1398[controller];
    if (D_80095A90 < (u16)arg0) {
        return 1;
    }
    slot = &gRumbleStatus[controller];
    if ((slot->status.word >> 28) == 0) {
        return 2;
    }
    if (slot->status.bytes.flags & 0xF) {
        return 5;
    }
    if (gEventType == 8 || gEventType == 9 || gEventType == 10) {
        return 3;
    }
    pattern = &D_80095A70[(u16)arg0];
    slot->timing.word = pattern->timing;
    slot->status.bytes.pattern = (u16)arg0;
    slot->cursor = 0x80000000U;
    slot->bits = pattern->bits;
    slot->remaining = slot->timing.halves.duration;
    if (slot->bits & 0x80000000U) {
        setRumbleMotor(1, controller);
    } else {
        setRumbleMotor(0, controller);
    }
    return 0;
}

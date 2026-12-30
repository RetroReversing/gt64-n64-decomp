#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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
    RumbleTiming timing;
    u32 bits;
} RumblePattern;

extern s16 gEventType;
extern s16 gPadPortMap[];
extern s16 gRumblePatternMaxIndex;
extern RumblePattern rumblePatternTable[];
extern RumbleSlot gRumbleStatus[];

s32 setRumbleMotor(s32, s32);

/* Starts rumble pattern patternIndex on the controller's rumble slot, returning 0 on success or a nonzero reason code if it cannot start. */ s32 func_80044018(u16 patternIndex, s16 slot) {
    RumblePattern *pattern;
    u32 bits;

    slot = gPadPortMap[slot];
    if (gRumblePatternMaxIndex < patternIndex) {
        return 1;
    }
    if ((gRumbleStatus[slot].status.word >> 28) == 0) {
        return 2;
    }
    if (gRumbleStatus[slot].status.bytes.flags & 0xF) {
        return 5;
    }
    if (gEventType == 8 || gEventType == 9 || gEventType == 10) {
        return 3;
    }
    pattern = &rumblePatternTable[patternIndex];
    bits = pattern->bits;
    gRumbleStatus[slot].timing = pattern->timing;
    gRumbleStatus[slot].remaining = gRumbleStatus[slot].timing.halves.duration;
    gRumbleStatus[slot].status.bytes.pattern = patternIndex;
    gRumbleStatus[slot].cursor = 0x80000000U;
    gRumbleStatus[slot].bits = bits;
    if (bits & 0x80000000U) {
        setRumbleMotor(1, slot);
    } else {
        setRumbleMotor(0, slot);
    }
    return 0;
}



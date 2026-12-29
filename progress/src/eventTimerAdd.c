#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern s32 **gEventTimer;
extern void **D_800E87DC;
extern u16 D_800E87E0;
s32 sprintf(char *, const char *, ...);
extern u8 gEventTimerListHead[];
extern void *gEventTimerPool;
extern u8 D_800E87D4[];
extern void **D_800E87D8;

/* Takes a free event timer from gEventTimerPool, clears its fields, and inserts it into the list sorted by sortKey; returns NULL if the pool is empty. */ void *eventTimerAdd(s32 callback, u32 sortKey, s32 linkParent) {
    u8 *timer;
    u8 *prevTimer;
    u8 *nextTimer;
    s16 *flagPtr;
    s32 *statePtr;
    u16 i;

    if (D_800E87D8 == D_800E87DC) {
        return NULL;
    }
    timer = *D_800E87D8;
    if ((u32) (++D_800E87D8) > (u32) D_800E87D4) {
        D_800E87D8 = &gEventTimerPool;
    }
    prevTimer = gEventTimerListHead;
    M2C_FIELD(timer, s32 *, 0) = callback;
    M2C_FIELD(timer, u32 *, 0x10) = sortKey;
    nextTimer = M2C_FIELD(gEventTimerListHead, u8 **, 4);
    while (nextTimer != (u8 *)0xFFFF) {
        if (sortKey < (u32) M2C_FIELD(nextTimer, u32 *, 0x10)) {
            break;
        }
        prevTimer = nextTimer;
        nextTimer = M2C_FIELD(nextTimer, u8 **, 4);
    }
    M2C_FIELD(timer, u8 **, 8) = prevTimer;
    M2C_FIELD(timer, u8 **, 4) = nextTimer;
    M2C_FIELD(prevTimer, u8 **, 4) = timer;
    M2C_FIELD(nextTimer, u8 **, 8) = timer;
    M2C_FIELD(timer, s32 *, 0x14) = 0;
    M2C_FIELD(timer, s32 *, 0x18) = 0;
    M2C_FIELD(timer, s32 *, 0x1C) = 0;
    M2C_FIELD(timer, s16 *, 0x20) = 0;
    M2C_FIELD(timer, s8 *, 0x118) = 0;
    M2C_FIELD(timer, s8 *, 0x119) = 0;
    sprintf((char *)timer + 0x26, "----");
    if (linkParent != 0) {
        M2C_FIELD(timer, s32 ***, 0xC) = (s32 **) gEventTimer;
    } else {
        M2C_FIELD(timer, s32 ***, 0xC) = NULL;
    }
    flagPtr = (s16 *)(timer + 0x80);
    for (i = 0; i < 0x4CU; i++) {
        *flagPtr++ = 0;
    }
    statePtr = (s32 *)(timer + 0x120);
    for (i = 0; i < 0x20U; i++) {
        *statePtr++ = 0;
    }
    D_800E87E0 += 1;
    return timer;
}

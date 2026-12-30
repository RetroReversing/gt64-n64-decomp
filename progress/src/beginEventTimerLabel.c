typedef struct { s16 a[8]; } T;
typedef struct { s32 a, b, c, d; } W;
typedef struct S1 { u8 pad[0x14C]; s16 unk14C; } S1;
extern u8 *gEventTimer;
extern S1 *gTimerTarget;
extern W D_801C14E4;
extern u8 D_801C14D0[];
void loadEventTimerLabel(void *);
void func_801B5B40(void);

/* Points the event timer at its target, loads the label, sets the label's display state,
 * then moves the timer to func_801B5B40. The starting offset comes from a per-target table. */
void beginEventTimerLabel(void) {
    W offsets = D_801C14E4;

    gTimerTarget = *(S1 **)(gEventTimer + 0xC);
    loadEventTimerLabel(D_801C14D0);
    *(u16 *)(gEventTimer + 0x76) = 0x12F;
    gEventTimer[0x118] |= 0x80;
    *(f64 *)(gEventTimer + 0x48) = ((s16 *)&offsets)[gTimerTarget->unk14C];
    *(void (**)(void))gEventTimer = func_801B5B40;
}

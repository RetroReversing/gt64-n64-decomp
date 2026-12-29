typedef struct ProgressState {
    u8 padding0[0x150];
    s16 current;
    s16 next;
    s16 counter;
    u8 padding156[2];
    s16 prior_mode;
    u8 padding15A[0x10];
    u16 mode;
} ProgressState;

extern ProgressState *gEventTimer;
extern ProgressState *gTimerTarget;
extern u16 D_80160912;
extern u16 D_80160914;

void func_800141F0(s16);

s16 func_80014524(s32 notify) {
    s16 result = -1;

    if (gEventTimer->prior_mode != gTimerTarget->mode) {
        if (gTimerTarget->mode == D_80160912 && gEventTimer->prior_mode == D_80160914) {
            gEventTimer->counter++;
            if (gEventTimer->counter == gEventTimer->next) {
                if (notify != 0) {
                    func_800141F0(gEventTimer->current);
                }
                result = gEventTimer->current;
                gEventTimer->current = gEventTimer->next;
                gEventTimer->next++;
            }
        } else if (gEventTimer->prior_mode == D_80160912 && gTimerTarget->mode == D_80160914) {
            gEventTimer->counter--;
        }
        gEventTimer->prior_mode = gTimerTarget->mode;
    }
    return result;
}

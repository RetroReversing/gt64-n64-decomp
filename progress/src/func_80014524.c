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

extern ProgressState *D_800DB5D0;
extern ProgressState *D_800DB5D4;
extern u16 D_80160912;
extern u16 D_80160914;

void func_800141F0(s16);

s16 func_80014524(s32 notify) {
    s16 result = -1;

    if (D_800DB5D0->prior_mode != D_800DB5D4->mode) {
        if (D_800DB5D4->mode == D_80160912 && D_800DB5D0->prior_mode == D_80160914) {
            D_800DB5D0->counter++;
            if (D_800DB5D0->counter == D_800DB5D0->next) {
                if (notify != 0) {
                    func_800141F0(D_800DB5D0->current);
                }
                result = D_800DB5D0->current;
                D_800DB5D0->current = D_800DB5D0->next;
                D_800DB5D0->next++;
            }
        } else if (D_800DB5D0->prior_mode == D_80160912 && D_800DB5D4->mode == D_80160914) {
            D_800DB5D0->counter--;
        }
        D_800DB5D0->prior_mode = D_800DB5D4->mode;
    }
    return result;
}

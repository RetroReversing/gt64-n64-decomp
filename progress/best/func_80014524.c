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
    ProgressState *owner;
    ProgressState *child;
    s32 mode;
    s32 prior_mode;
    s32 next;
    s16 result = -1;
    s32 first_mode;

    child = D_800DB5D4;
    owner = D_800DB5D0;
    mode = child->mode;
    prior_mode = owner->prior_mode;
    if (mode != prior_mode) {
        first_mode = D_80160912;
        if (first_mode == mode && D_80160914 == prior_mode) {
            owner->counter++;
            owner = D_800DB5D0;
            next = owner->next;
            if (next == owner->counter) {
                if (notify != 0) {
                    func_800141F0(owner->current);
                    owner = D_800DB5D0;
                    next = owner->next;
                }
                result = owner->current;
                owner->current = next;
                owner = D_800DB5D0;
                owner->next++;
                owner = D_800DB5D0;
            }
            mode = D_800DB5D4->mode;
        } else if (first_mode == prior_mode && D_80160914 == mode) {
            owner->counter--;
            child = D_800DB5D4;
            owner = D_800DB5D0;
            mode = child->mode;
        }
        owner->prior_mode = (s16)mode;
    }
    return result;
}

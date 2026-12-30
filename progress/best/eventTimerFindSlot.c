typedef struct {
    u8 pad0[0x22];
    u16 unk22;
    u8 pad24[0x130];
    s16 unk154;
    u8 pad156[2];
    s16 unk158;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x16A];
    u16 unk16A;
} Rec_D_800DB5D4;
extern u8 D_80160920[][2];
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_800DB5D4 *eventTimerTarget;
extern u16 *D_80160918;
extern u16 D_800E886E;

s32 eventTimerFindSlot(void) {
    s32 i;
    s32 var_t0;
    s32 row;
    s16 cur;

    cur = gEventTimer->unk154;
    if (cur >= 0) {
        for (i = 0, row = gEventTimer->unk22 - 1; i != 2; i++) {
            if (D_80160920[row][i] != cur) {
                var_t0 = D_80160918[i] + 1;
                if (D_800E886E != 0x1234) {
                    var_t0 = D_80160918[i] - 1;
                }
                if (var_t0 == gEventTimer->unk158 && D_80160918[i] == eventTimerTarget->unk16A) {
                    D_80160920[row][i] = cur;
                    return i;
                }
            }
            row = gEventTimer->unk22 - 1;
        }
    }
    return -1;
}

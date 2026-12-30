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
extern u16 eventTimerVariantFlag;

s32 eventTimerFindSlot(void) {
    s32 i;
    s32 val;
    s32 var_t0;
    s32 row;
    s16 cur;

    cur = gEventTimer->unk154;
    i = 0;
    if (cur >= 0) {
        for (row = gEventTimer->unk22 - 1; i != 2; i++) {
            if (D_80160920[row][i] != cur) {
                val = D_80160918[i];
                if (eventTimerVariantFlag != 0x1234) {
                    var_t0 = val - 1;
                } else {
                    var_t0 = val + 1;
                }
                if (var_t0 == gEventTimer->unk158 && val == eventTimerTarget->unk16A) {
                    D_80160920[row][i] = cur;
                    return i;
                }
            }
            row = gEventTimer->unk22 - 1;
        }
    }
    return -1;
}

#define F(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void loadEventTimerLabel(void *);
void func_8000D58C(s32, s32);
s32 guRandom(void);
extern char D_8008E730[];
extern void *gEventTimer;
extern s32 D_800E8830;
extern s16 gEventType;
extern u16 D_800E884E;
extern u16 gRankCount;
extern u8 D_800E8877[];
extern u8 D_800E8878[];
void func_800114D0(void);
extern s32 func_80011658;

void func_800112D0(void) {
    s32 i;
    s32 val;

    if ((gEventType == 1) && (D_800E884E == 1)) {
        D_800E8877[gRankCount] = 0xFF;
        val = (s32)(((u32)guRandom() + (u32)D_800E8830) & 7);
        val %= 7;
        do {
            for (i = 0; i < (s32)gRankCount; i++) {
                if (val == D_800E8878[i]) {
                    val++;
                    val %= 7;
                    i = -1;
                    break;
                }
            }
        } while (i < 0);
        D_800E8877[gRankCount] = val;
        func_8000D58C(0x10, val);
        loadEventTimerLabel(D_8008E730);
        F(gEventTimer, s16 *, 0x76) = 0;
        F(gEventTimer, u8 *, 0x118) |= 0x80;
        F(gEventTimer, void (**)(void), 0) = func_800114D0;
        return;
    }
    if ((gEventType == 1) && (D_800E884E == 3)) {
        func_8000D58C(0x10, D_800E8877[gRankCount] + 8);
        loadEventTimerLabel(D_8008E730);
        F(gEventTimer, s16 *, 0x76) = 0;
        F(gEventTimer, u8 *, 0x118) |= 0x80;
        F(gEventTimer, void (**)(void), 0) = func_800114D0;
        return;
    }
    F(gEventTimer, s32 **, 0) = &func_80011658;
}

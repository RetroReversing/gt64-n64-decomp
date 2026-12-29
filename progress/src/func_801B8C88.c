/* its saved C fitted to the target by autopilot */
void randomizeEventTimers(void);
void rollCarTimes(void);
void *func_800015C0(s32, u32, s32);
void func_8000D0B8(s32 a, s32 b, s32 c, s32 d);
s32 func_800421E4(s32 a);
s32 func_800422F8(s32 a);

extern u16 carRanks[];
extern u16 D_8015FC78[];
extern u32 carTimes[];
extern u8 D_8015FC88[][8];
extern u16 D_8015FD84;
extern u16 D_800E886A;

void func_801BD464(void);
void func_801AD07C(void);
void func_801BD348(void);
void func_801B8F10(void);
void func_801B8E18(void);
extern int gEventTimer;
void func_801B8C88(void) {
    s32 i;
    s32 j;
    s32 rank;
    u32 key;
    s32 n;

    func_800421E4(4);
    func_800422F8(1);
    switch (D_8015FD84) {
    case 0:
        randomizeEventTimers();
        break;
    case 1:
        rollCarTimes();
        break;
    }
    n = D_800E886A - 1;
    for (i = 0; i < 8; i++) {
        key = carTimes[i];
        rank = 0;
        for (j = 0; j < 8; j++) {
            if (j != i) {
                if (carTimes[j] < key || (key == carTimes[j] && j < i)) {
                    rank += 1;
                }
            }
        }
        carRanks[i] = rank;
        D_8015FC78[i] = rank;
        D_8015FC88[n][i] = rank;
    }
    func_800015C0((s32) func_801BD464, 0x4800, 1);
    func_800015C0((s32) func_801AD07C, 0x4801, 1);
    func_800015C0((s32) func_801BD348, 0x4802, 1);
    func_800015C0((s32) func_801B8F10, 0x4810, 1);
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    *(void (**)(void)) ((char *) gEventTimer + 0x0) = func_801B8E18;
}

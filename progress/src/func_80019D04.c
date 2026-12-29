#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

typedef void (*StateUpdate)(void);
void *func_800015C0(StateUpdate, u32, s32);
s32 func_80014444(void);
s32 func_80014524(s32);
void hudUpdateRaceTimeRow(s16);
void func_80014D78(s16);
u32 func_80014EA8(s32);
s32 updateEventCamera(void);
void func_800191EC(s32, s32);
extern void *gEventTimer;
extern void *gTimerTarget;
extern u16 D_8015FD72;
extern u32 D_80160438[6];
extern void func_800227E4(void);

void func_80019D04(void) {
    s32 index;
    u32 *elapsed;

    gTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    index = func_80014444();
    if (index >= 0) {
        D_80160438[index] = (s32) M2C_FIELD(gEventTimer, s32 *, 0x130) / 10;
        func_800191EC(index, (s32) M2C_FIELD(gEventTimer, s32 *, 0x130) / 10);
    } else {
        index = func_80014524(1);
        if (index >= 0) {
            elapsed = M2C_FIELD(gEventTimer, u32 **, 0x148) + (index & 0x1F);
            func_800191EC(2, (s32) ((u32) *elapsed / 10U));
            if (D_8015FD72 != 0) {
                func_800015C0(func_800227E4, 0x1801U, 1);
            }
            D_80160438[2] = (u32) *elapsed / 10U;
            func_80014EA8(index);
        }
    }
    hudUpdateRaceTimeRow((s16) (M2C_FIELD(gEventTimer, s16 *, 0x150) + 1));
    func_80014D78(M2C_FIELD(gEventTimer, s16 *, 0x150));
    updateEventCamera();
}

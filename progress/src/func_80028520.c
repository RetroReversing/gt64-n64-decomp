void func_80026DEC(void **, s32);
void updateEventTimerSlot(void *);
s32 func_800276E4(void *);
void func_80027DE0(void *);
void func_80028604(void *, void **);
void *getActorSlot(s16);
extern void *gEventTimer;
extern void *gTrackPath;
extern char gTimerPathEntries[];
typedef void (*StateCallback)(void);
void func_80029DFC(void);

void func_80028520(void) {
    void *sp24;
    s16 temp_t7;
    u8 temp_v0;
    void *temp_s0;

    sp24 = getActorSlot(*(s16 *)((u8 *)gEventTimer + 0x22));
    temp_s0 = ((u16) *(s16 *)((u8 *)gEventTimer + 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    func_80027DE0(temp_s0);
    func_80026DEC((void **)temp_s0, *(u16 *)((u8 *)temp_s0 + 0xC));
    updateEventTimerSlot(temp_s0);
    if (func_800276E4(temp_s0) > 0) {
        if (*(u16 *)((u8 *)gTrackPath + 0x18) == *(u16 *)((u8 *)temp_s0 + 0xC)) {
            temp_v0 = *(u8 *)temp_s0;
            temp_t7 = temp_v0 & 0xFFDF;
            if (temp_v0 & 0x20) {
                *(volatile u8 *)temp_s0 = (temp_v0 & 0xFFDF);
                *(u8 *)temp_s0 = (u8) (temp_t7 | 2);
                *(StateCallback *)gEventTimer = func_80029DFC;
            }
        }
    }
    func_80028604(temp_s0, sp24);
}

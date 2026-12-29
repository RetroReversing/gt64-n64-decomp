/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern s32 *gEventTimer;
extern u8 gEventRecordTable[];
extern char D_801C1518[];
extern void loadEventTimerLabel(void *);

extern char eventTimerDrawPlayerRow[];
void func_801B63A0(u8 *arg0, s32 **arg1) {
    u8 *v0;
    u8 *v1;
    u8 *sp1C;
    u16 t9;
    s32 **a1;

    v0 = gEventRecordTable + *(u16 *)(arg0 + 0x22) * 0x78;
    v1 = arg0 + 0x10;
    t9 = *(u16 *)v0;
    *(u16 *)v1 = t9;
    *(u16 *)(v1 + 2) = *(u16 *)(v0 + 2);
    *(u16 *)(v1 + 4) = *(u16 *)(v0 + 6);

    *(u8 *)(v1 + 0xA) = *(u8 *)(v0 + 0xB);
    *(u8 *)(v1 + 0xB) = *(u8 *)(v0 + 0xC);
    *(u8 *)(v1 + 0xC) = *(u8 *)(v0 + 0xD);
    *(u8 **)(v1 + 0x10) = v0 + 0x120;

    a1 = arg1;
    if (t9 != 0xFFFF) {
        sp1C = v1;
        loadEventTimerLabel(D_801C1518);
        v1 = sp1C;
        a1 = (s32 **)gEventTimer;
        *(u16 *)((u8 *)*gEventTimer + 0x76) = *(u16 *)(0x801C07EA + *(u16 *)v1 * 2);
        *((u8 *)*gEventTimer + 0x118) |= 0x80;
    }
    **a1 = &eventTimerDrawPlayerRow;
}

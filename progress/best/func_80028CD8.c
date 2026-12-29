/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_80026DEC(void *, s32);
void eventTimerStartPathActor(void);
extern u16 D_8008EC0E[];
extern u8 D_800919C0[];
extern u8 D_80091A10[];
extern u8 D_80091A60[];
extern f64 D_800AB178;
extern f64 D_800AB180;
extern f64 D_800AB188;
extern void *gEventTimer;
extern u16 gEventPhase;
extern void *gTrackPath;
extern u8 gTimerPathEntries[];

void func_80028CD8(void) {
    u8 *rec;
    s32 temp_v1;
    void *d;
    f32 temp_f0;
    f32 unity;

    d = gEventTimer;
    rec = gTimerPathEntries + (*(u16 *)((u8 *)d + 0x22) * 0xA8 - 0xA8);
    *(s32 *)((u8 *)gEventTimer + 0x170) &= ~3;
    *(s32 *)(rec + 0x10) = *(s32 *)gTrackPath;


*(u16 *)(rec + 0xE) = *(u16 *)((u8 *)gTrackPath + 0x14);
    *(s16 *)(rec + 0xA) = (s16) (*(u16 *)((u8 *)gTrackPath + 0x14) - 1);
*(s16 *)(rec + 0xC) = 0;
    *(s8 *)(rec + 1) = 0;
    *(s32 *)(rec + 0x18) = 0;
    *(f32 *)(rec + 0x54) = 0.0f;
    *(f32 *)(rec + 0x70) = 0.0f;
    temp_v1 = D_8008EC0E[*(s16 *)((u8 *)gEventTimer + 0x74)] * 4;
    *(f32 *)(rec + 0x58) = *(f32 *)(D_800919C0 + temp_v1);
    *(f32 *)(rec + 0x60) = *(f32 *)(D_80091A10 + temp_v1);
    unity = (f32)1.0;
    *(f32 *)(rec + 0x48) = unity;
    *(f32 *)(rec + 0x4C) = unity;
    *(f32 *)(rec + 0x7C) = 0.0f;
    temp_f0 = *(f32 *)(D_80091A60 + (gEventPhase * 4));
    *(f32 *)(rec + 0x5C) = *(f32 *)(rec + 0x60) * temp_f0;
    *(f32 *)(rec + 0x50) = unity * temp_f0;
    *(f32 *)(rec + 0x64) = (f32) (90.0 / (f64) (f32) ((f64) *(f32 *)(rec + 0x58) - 200.0));

    *(f32 *)(rec + 0x54) = (f32) (((f64) *(f32 *)((u8 *)gEventTimer + 0x15C) * 0.385) * D_800AB188);
    *(u8 *)(rec + 2) = 1;
    func_80026DEC(rec, 0);
    if (*(u8 *)(rec + 2) == 0) {
        *(f32 *)((u8 *)gEventTimer + 0x64) = *(f32 *)(rec + 0x1C);
    }
    *(u8 *)((u8 *)gEventTimer + 0x119) |= 0x80;
    eventTimerStartPathActor();
    *(void **)gEventTimer = (void *) eventTimerStartPathActor;
}

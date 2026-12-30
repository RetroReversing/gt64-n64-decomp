s32 updateSteerValue(f32, void *, s32, s32);
void recenterSteerAngle(void *);
void func_800345AC(void);

void func_80034934(u8 *arg0) {
    f32 sp1C;

    sp1C = *(f32 *)(arg0 + 0x208);
    func_800345AC();
    recenterSteerAngle(arg0);
    updateSteerValue((f32) ((f64) sp1C * 1.5), arg0 + 0x1A0, *(s32 *)(arg0 + 0x3B8), *(s32 *)(arg0 + 0x3BC));
}

void saveEventRecord(void *);
void func_80035684(void *, f64, f64, f64);
void func_80035724(void *, f64, f64, f64);
void func_800357C4(void *, f64, f64, f64);
extern u8 *gEventTimer;

#define FLD(p, t, off) (*(t *)((u8 *)(p) + (off)))

void func_80035CD4(u8 *arg0) {
    f32 sp30[2];

    switch (FLD(arg0, u16, 0x2B8)) {
    case 0:
        func_80035724(arg0 + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        func_800357C4(arg0 + 0x218, FLD(arg0, f32, 0x2A0), FLD(arg0, f32, 0x298), FLD(arg0, f32, 0x2A8) * 0.5);
        break;
    case 1:
        func_80035724(arg0 + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        func_800357C4(arg0 + 0x218, FLD(arg0, f32, 0x2AC), FLD(arg0, f32, 0x29C), FLD(arg0, f32, 0x2A8));
        func_80035684(arg0 + 0x218, 0.0, 2.0, 100.0);
        break;
    case 2:
        func_80035724(arg0 + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        func_800357C4(arg0 + 0x218, FLD(arg0, f32, 0x2AC), FLD(gEventTimer, f32, 0x64), FLD(arg0, f32, 0x2B0));
        func_80035684(arg0 + 0x218, 0.0, FLD(arg0, f32, 0x2A4), 0.0);
        break;
    case 3:
        func_80035724(arg0 + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        func_800357C4(arg0 + 0x218, FLD(arg0, f32, 0x2AC), FLD(arg0, f32, 0x29C), FLD(arg0, f32, 0x2B0));
        func_80035684(arg0 + 0x218, 0.0, 2.0, -100.0);
        break;
    case 4:
        sp30[1] = (FLD(arg0, f32, 0x2AC) + FLD(gEventTimer, f32, 0x5C)) * 0.5;
        sp30[0] = (FLD(arg0, f32, 0x2B0) + FLD(gEventTimer, f32, 0x60)) * 0.5;
        func_80035724(arg0 + 0x218, FLD(gEventTimer, f64, 0x40), FLD(gEventTimer, f64, 0x48), FLD(gEventTimer, f64, 0x50));
        func_800357C4(arg0 + 0x218, sp30[1], FLD(arg0, f32, 0x29C), sp30[0]);
        func_80035684(arg0 + 0x218, 0.0, 2.0, 100.0);
        break;
    }
    saveEventRecord(arg0 + 0x218);
}

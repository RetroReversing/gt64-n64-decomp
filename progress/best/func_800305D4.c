#define FLD(p, t, off) (*(t *)((u8 *)(p) + (off)))

f64 calcTargetSpeed(void *);
f64 cosineRampValue(f64);
void storeMotionSpeed(f64 *, f64 *, s32, s32, s32);
f64 func_80031ACC(f64);
f64 scaleByCosDegrees(f64, f64, f32);
f64 lookupSignedCurve(f64);
f64 sinDegreesScaled(f32, f64);
f64 calcDampedDeltaOverSpeed(f64, f64);
f64 calcMotionSpeed(f64, s32, s32);
void sfxStart(s32, s32, s32);
void sfxStop(s32, s32);

extern f64 gDecelClassScale[];
extern void *gEventTimer;

f64 func_800305D4(void *arg0, void *arg1, f64 arg2) {
    f64 sp108;
    f64 sp100;
    f64 spF8;
    f64 spF0;
    f64 spE8;
    f64 spE0;
    f64 spD8;
    f64 spD0;
    f64 spC8;
    f64 spC0;
    f64 tmp;
    f64 totalSpeed;
    f64 clampVal;
    f64 spA0;
    f64 val;
    f64 sp90;
    f64 d;
    f64 sp80;
    f64 sp48;
    f64 sp40;
    sp100 = FLD(arg1, f64, 0x20);
    spF8 = calcTargetSpeed(arg0);
    spF0 = 0.0f;
    spE8 = 0.0f;
    spC8 = 0.0f;
    spC0 = 0.0f;

    sp48 = sp100 * sp100;
    sp108 = FLD(arg0, f64, 0xC8) + FLD(arg0, f64, 0x20);
    FLD(arg1, f64, 0x28) = func_80031ACC(sp48 - arg2 * arg2);
    sp40 = 0.05 * sp100;
    if (FLD(arg1, f64, 0x28) <= sp40) {
        FLD(arg1, f64, 0x28) = sp40;
    }

    sp80 = func_80031ACC(sp48 - FLD(arg1, f64, 0x38) * FLD(arg1, f64, 0x38));
    if (sp80 <= sp40) {
        sp80 = sp40;
    }

    if ((spF8 < 0.0 ? -spF8 : spF8) < sp100) {
        spA0 = spF8;
    } else if (0.0 <= spF8) {
        spA0 = sp100;
    } else {
        spA0 = -sp100;
    }

    tmp = FLD(arg1, f64, 0x30);
    clampVal = (tmp < 0.0 ? -tmp : tmp) > 30.0 ? 30.0f : (tmp < 0.0 ? -tmp : tmp);

    spE0 = scaleByCosDegrees((f64)FLD(arg0, f32, 0x1A8), sp108, (f32)clampVal);
    if (0.0 <= FLD(arg1, f64, 0x60)) {
        spE0 = spE0;
    } else {
        spE0 = -spE0;
    }
    if (0.0 == FLD(arg1, f64, 0x58)) {
        spE0 = 0.0f;
    }

    spD8 = lookupSignedCurve(FLD(arg1, f64, 0x58));
    if (0.0 <= FLD(arg1, f64, 0x60)) {
        spD8 = spD8;
    } else {
        spD8 = -spD8;
    }
    if (0.0 == FLD(arg1, f64, 0x58)) {
        spD8 = 0.0f;
    }

    val = sinDegreesScaled(-FLD(arg0, f32, 0x2AC), (f64)(*FLD(arg0, f32 *, 0x4)));
    val = (spE0 + spD8) + val;
    if ((val < 0.0 ? -val : val) <= sp100) {
        spD0 = val;
    } else if (0.0 <= val) {
        spD0 = FLD(arg1, f64, 0x20);
    } else {
        spD0 = -sp100;
    }

    if (spF8 == 0.0) {
        if ((arg2 < 0.0 ? -arg2 : arg2) <= sp80) {
            spC0 = arg2;
        } else {
            if (0.0 <= arg2) {
                spC8 = arg2 - sp80;
            } else {
                spC8 = arg2 + sp80;
            }
            if (0.0 <= arg2) {
                spC0 = sp80;
            } else {
                spC0 = -sp80;
            }
        }
    }

    sp90 = calcDampedDeltaOverSpeed(spC0 - spD0, sp108);
    d = calcDampedDeltaOverSpeed(spC8, sp108 * (2.0 / 3.0));

    if (spA0 != 0.0) {
        f64 dec;
        dec = FLD(arg0, f64, 0x188) * gDecelClassScale[FLD(FLD(arg0, void *, 0x0), u16, 0x4)];
        FLD(arg1, f64, 0x68) = 0.0f;
        d = 0.0f;
        if (0.0 < FLD(arg1, f64, 0x60)) {
            sp90 = -dec;
            if (FLD(arg1, f64, 0x60) + sp90 <= 0.0f) {
                sp90 = 0.0f;
                FLD(arg1, f64, 0x60) = 0.0f;
            }
        } else if (FLD(arg1, f64, 0x60) < 0.0) {
            sp90 = dec;
            if (0.0f <= FLD(arg1, f64, 0x60) + sp90) {
                FLD(arg1, f64, 0x60) = 0.0f;
                sp90 = 0.0f;
            }
        }
    }

    FLD(arg1, f64, 0x60) += sp90;
    FLD(arg1, f64, 0x68) += d;
    if (d == 0.0) {
        FLD(arg1, f64, 0x68) *= 0.8;
        if ((FLD(arg1, f64, 0x68) < 0.0 ? -FLD(arg1, f64, 0x68) : FLD(arg1, f64, 0x68)) <= 0.01) {
            FLD(arg1, f64, 0x68) = 0.0f;
        }
    }

    spF0 = FLD(arg1, f64, 0x68) + FLD(arg1, f64, 0x60);
    storeMotionSpeed(&spE8, &spF0, (s32)FLD(arg0, s16, 0x178), (s32)FLD(FLD(arg0, void *, 0x0), u16, 0x10), 10000);

    if ((spF0 < 0.0 ? -spF0 : spF0) < ((FLD(arg1, f64, 0x68) + FLD(arg1, f64, 0x60)) < 0.0 ? -(FLD(arg1, f64, 0x68) + FLD(arg1, f64, 0x60)) : (FLD(arg1, f64, 0x68) + FLD(arg1, f64, 0x60)))) {
        if ((spF0 < 0.0 ? -spF0 : spF0) < (FLD(arg1, f64, 0x60) < 0.0 ? -FLD(arg1, f64, 0x60) : FLD(arg1, f64, 0x60))) {
            FLD(arg1, f64, 0x68) = 0.0f;
            FLD(arg1, f64, 0x60) = spF0;
        } else {
            FLD(arg1, f64, 0x68) -= ((FLD(arg1, f64, 0x68) + FLD(arg1, f64, 0x60)) < 0.0 ? -(FLD(arg1, f64, 0x68) + FLD(arg1, f64, 0x60)) : (FLD(arg1, f64, 0x68) + FLD(arg1, f64, 0x60))) - (spF0 < 0.0 ? -spF0 : spF0);
            if (FLD(arg0, s16, 0x178) == 0) {
                FLD(arg1, f64, 0x68) = 0.0f;
            }
        }
    }

    FLD(arg1, f64, 0x50) = calcMotionSpeed(FLD(arg1, f64, 0x60), (s32)FLD(arg0, s16, 0x178), (s32)FLD(FLD(arg0, void *, 0x0), u16, 0x10));
    if (10000.0 <= FLD(arg1, f64, 0x50)) {
        FLD(arg0, f64, 0x168) = spE8;
    } else if (10000.0 <= spE8) {
        FLD(arg0, f64, 0x168) = 10000.0;
    } else {
        FLD(arg0, f64, 0x168) = spE8;
    }

    spF0 = cosineRampValue((f64)(FLD(arg0, f32, 0x3D0) < 0.0f ? -FLD(arg0, f32, 0x3D0) : FLD(arg0, f32, 0x3D0))) * 0.5;
    spF0 += cosineRampValue((f64)(FLD(arg0, f32, 0x3CC) < 0.0f ? -FLD(arg0, f32, 0x3CC) : FLD(arg0, f32, 0x3CC)));

    if (0.0 <= FLD(arg1, f64, 0x60)) {
        FLD(arg1, f64, 0x60) -= spF0;
        if (FLD(arg1, f64, 0x60) < 0.0) {
            FLD(arg1, f64, 0x60) = 0.0;
        }
    } else {
        FLD(arg1, f64, 0x60) += spF0;
        if (0.0 < FLD(arg1, f64, 0x60)) {
            FLD(arg1, f64, 0x60) = 0.0;
        }
    }

    FLD(gEventTimer, u32, 0x170) &= ~0x40000000;
    if (FLD(arg0, s16, 0x178) == 0) {
        FLD(arg1, f64, 0x68) = 0.0;
        FLD(arg1, f64, 0x70) = FLD(arg1, f64, 0x58) - FLD(arg1, f64, 0x60);
        FLD(arg1, f64, 0x58) = FLD(arg1, f64, 0x60);
    } else {
        tmp = FLD(arg1, f64, 0x60) - FLD(arg1, f64, 0x58);
        if (0.0 < tmp) {
            if (60.0 < (tmp < 0.0 ? -tmp : tmp)) {
                FLD(gEventTimer, u32, 0x174) |= 0xC0;
                FLD(gEventTimer, u32, 0x170) |= 0x40000000;
                FLD(arg1, f64, 0x70) = 0.3;
                FLD(arg1, f64, 0x58) = FLD(arg1, f64, 0x70) + FLD(arg1, f64, 0x58);
            } else {
                FLD(arg1, f64, 0x58) += (1.0 < tmp) ? 1.1 : tmp;
                FLD(arg1, f64, 0x70) = (1.0 < tmp) ? 1.1 : tmp;
            }
        } else if (tmp < 0.0) {
            FLD(arg1, f64, 0x58) += tmp * 0.4;
            FLD(arg1, f64, 0x70) = tmp * 0.4;
        }
    }

    if (FLD(gEventTimer, u32, 0x170) & 0x80000000U) {
        sfxStart((s16)(FLD(gEventTimer, u16, 0x22) - 1), 0x16, 0x80);
        FLD(gEventTimer, u32, 0x170) &= ~0x80000000;
    } else {
        sfxStop((s16)(FLD(gEventTimer, u16, 0x22) - 1), 0x16);
    }

    return spC0;
}





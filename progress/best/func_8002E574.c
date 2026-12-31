#define FLD(p, t, off) (*(t *)((u8 *)(p) + (off)))

void setEventTimerPointByHeading(f64, f64, f64, f64);
void advanceArcSegment(f64 *, f64 *, f64 *, f64, f64, f64);
void updateSteeringState(void *, f64);
void headingToVector(f64 *, f64 *, f64, f64);
f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
f64 sineOffsetForGap(f64, f64, s32);
f64 steerTurnFrames(f64, f64, f64, f64);
f64 clampToBound(f64, f64);
void sfxStart(s32, s32, s32);
void sfxStop(s32, s32);
f32 sinRadians(f32);
f32 cosRadians(f32);

extern f64 kSteerInputClampLimitF64;
extern f64 kSteerTurnGain;
extern f64 kFlaggedTurnScaleF64;
extern f64 kSteerYawSmallLimitF64;
extern f64 kYawCurveInputScaleF64;
extern f64 kSteerAnglePiF64;
extern f64 kYawBoostStrengthF64;
extern f64 kSteerYawLargeGainF64;
extern f64 kCounterSteerSineDivisorF64;
extern f64 D_800AB408;
extern f64 kCounterSteerSineDivisorAltF64;
extern f64 kSineScalePiF64;
extern f64 kArcSegmentStepScaleF32;
extern f64 kSteerValueClampF64;
extern f64 kSteerValCounterDivisorF64;
extern f64 kPiRadiansF64;
extern f64 kSteerCorrectSineDivisorF64;
extern f64 kPiRadiansSteerF64;
extern f64 kSteerRateDecayF64;
extern f64 kSteerRateDeadzoneF64;
extern f64 kSteerOffsetDecayF64;
extern f64 kSteerRateDecayIdleF64;
extern f64 kSteerRateDeadzoneLowSpeedF64;
extern f64 kSteerRateOffsetDecayThresholdF64;
extern f64 kSteerOffsetDecayIdleF64;
extern f64 kSteerRateDecayCounterF64;
extern f64 kSteerRateDeadzoneCounterF64;
extern f64 kSteerOffsetSineDivisorF64;
extern f64 kPiF64Steer;
extern f64 kCounterSteerOffsetAmpF64;
extern f64 kSteerRateDecayCounterAltF64;
extern f64 kSteerRateDeadzoneCounterAltF64;
extern f64 kSteerOffsetSineDivisorAltF64;
extern f64 kPiRadiansCounterAltF64;
extern f64 kCounterSteerOffsetAmpAltF64;
extern f64 kSteerOffsetDeadzoneF64;
extern f64 kStillResetThresholdF64;
extern f64 kPiF64YawCurve;
extern f64 kSineGapDiffScaleF64;
extern f64 kDegToRadiansF64;
extern f64 kLateralSineInputScaleF64;
extern f64 kLateralSineDivisorF64;
extern f64 kPiLateralSineF64;
extern f64 kSteerEventScaleF64;
extern f64 kSteerLimitF32;
extern void *gEventTimer;

void func_8002E574(u8 *arg0) {
    f64 arg1;
    f64 sp198;
    f64 val0;
    f64 val;
    f64 clamped;
    f64 sp178;
    f64 yaw2;
    f64 sp168;
    f64 absSp150;
    f64 tmp;
    f64 sp150;
    f64 sp140;
    f64 speedNum;
    f64 speedDen;
    f64 speed;
    f64 absVal;
    f64 absYaw;
    f64 sp118;
    f64 sp110;
    f64 absTurn;
    f64 absSteer;
    f64 turnScaled;
    f32 spF0_1;
    f32 spF0_0;
    f64 turn;
    f64 absYaw2;
    f64 steerVal;
    f64 maxSp150;
    f64 spC8;
    f64 spC0;
    f64 spB8;
    f64 spB0;
    f64 s;
    f32 ratio;
    f32 f;
    f64 sp98;
    f64 sp90;
    f64 diff;
    f64 sp80;
    u8 *sp60;
    u8 *sp5C;
    u8 *p4;
    f32 deltaYaw;
    f32 c;

    p4 = FLD(arg0, u8 *, 0x4);
    sp198 = (f64)FLD(p4, f32, 0x4);
    arg1 = (f64)FLD(p4, f32, 0x14);
    sp178 = FLD(arg0, f64, 0x1D8);
    val0 = FLD(arg0, f64, 0x1E0);
    sp168 = FLD(arg0, f64, 0x1E8);
    sp118 = steerTurnFrames(
        FLD(arg0, f64, 0xD8) + FLD(arg0, f64, 0x30),
        arg1,
        sp198,
        val0
    );

    spF0_0 = 0.0;
    spF0_1 = FLD(arg0, f32, 0x208);

    f = FLD(FLD(arg0, u8 *, 0x4), f32, 0xC);
    sp60 = arg0 + 0x8;
    sp5C = arg0 + 0xB0;
    ratio = (0.0f == f) ? 0.0 : (FLD(sp60, f64, 0x18) / (f64)f);

    val = clampToBound((f64)ratio * FLD(arg0, f64, 0x198) + (f64)FLD(arg0, f32, 0x3CC), kSteerInputClampLimitF64);
    clamped = val;
    absVal = (val < 0.0) ? -val : val;
    if (sp118 < absVal) {
        if (0.0 <= val) {
            clamped = sp118;
        } else {
            clamped = -sp118;
        }
    }

    turn = clamped * kSteerTurnGain;
    if (FLD(gEventTimer, s32, 0x170) & 0x200) {
        turn *= kFlaggedTurnScaleF64;
    }

    tmp = FLD(arg0, f64, 0x158);
    if ((tmp < 0.0 ? -tmp : tmp) <= kSteerYawSmallLimitF64) {
        absYaw = (tmp < 0.0) ? -tmp : tmp;
        c = 1.0f - cosRadians((f32)((f64)((f32)(absYaw * kYawCurveInputScaleF64) / 180.0f) * kSteerAnglePiF64));
        turn *= (f64)(f32)((f64)(f32)((f64)c * kYawBoostStrengthF64) + 1.0);
    } else {
        turn *= kSteerYawLargeGainF64;
    }

    if ((turn < 0.0 ? -turn : turn) <= 30.0) {
        if ((turn < 0.0) && (spF0_1 > 0.0f)) {
            turnScaled = (f64)spF0_1 * 30.0;
            absTurn = (turnScaled < 0.0) ? -turnScaled : turnScaled;
            turn -= turn * (f64)sinRadians((f32)((absTurn / kCounterSteerSineDivisorF64) * D_800AB408));
        } else if ((0.0 < turn) && (spF0_1 < 0.0f)) {
            turnScaled = (f64)spF0_1 * 30.0;
            absTurn = (turnScaled < 0.0) ? -turnScaled : turnScaled;
            turn -= turn * (f64)sinRadians((f32)((absTurn / kCounterSteerSineDivisorAltF64) * kSineScalePiF64));
        }
    }

    FLD(arg0, f32, 0x3D0) = (f32)FLD(arg0, f64, 0x3C0);
    advanceArcSegment(
        (f64 *)((u8 *)gEventTimer + 0x120),
        (f64 *)((u8 *)gEventTimer + 0x130),
        (f64 *)(arg0 + 0x3C0),
        turn,
        sp168,
        sp198 * kArcSegmentStepScaleF32
    );
    FLD(arg0, f32, 0x3D0) = (f32)angleDeltaDeg((f64)FLD(arg0, f32, 0x3D0), FLD(arg0, f64, 0x3C0));

    f = FLD(FLD(arg0, u8 *, 0x4), f32, 0xC);
    ratio = (0.0f == f) ? 0.0 : (FLD(sp60, f64, 0x18) / (f64)f);

    steerVal = clampToBound((f64)FLD(arg0, f32, 0x3CC) + FLD(arg0, f64, 0x198) * (f64)ratio, kSteerValueClampF64);
    if ((steerVal < 0.0 ? -steerVal : steerVal) <= 20.0) {
        if ((steerVal < 0.0) && (spF0_1 > 0.0f)) {
            tmp = (f64)spF0_1 * 30.0;
            absSteer = (tmp < 0.0) ? -tmp : tmp;
            steerVal -= steerVal * (f64)sinRadians((f32)((absSteer / kSteerValCounterDivisorF64) * kPiRadiansF64));
        } else if ((0.0 < steerVal) && (spF0_1 < 0.0f)) {
            tmp = (f64)spF0_1 * 30.0;
            absSteer = (tmp < 0.0) ? -tmp : tmp;
            steerVal -= steerVal * (f64)sinRadians((f32)((absSteer / kSteerCorrectSineDivisorF64) * kPiRadiansSteerF64));
        }
    }

    updateSteeringState(arg0, steerVal);

    sp150 = FLD(arg0, f64, 0x2C0);
    speedDen = FLD(sp60, f64, 0x30);
    speedNum = FLD(sp5C, f64, 0x30);
    if (speedDen == 0.0) {
        speed = 0.0;
    } else {
        speed = speedNum / speedDen;
    }

    if (1.0f < speed) {
        if ((speedNum < 0.0 ? -speedNum : speedNum) < 20.0) {
            FLD(arg0, f32, 0x3D4) = (f32)((f64)FLD(arg0, f32, 0x3D4) * kSteerRateDecayF64);
            f = FLD(arg0, f32, 0x3D4);
            if ((f64)(f < 0.0f ? -f : f) < kSteerRateDeadzoneF64) {
                FLD(arg0, f32, 0x3D4) = 0.0f;
            }
            if ((f64)(FLD(arg0, f32, 0x3D4) < 0.0f ? -FLD(arg0, f32, 0x3D4) : FLD(arg0, f32, 0x3D4)) < 1.0f) {
                FLD(arg0, f32, 0x3CC) = (f32)((f64)FLD(arg0, f32, 0x3CC) * kSteerOffsetDecayF64);
            }
        } else {
            spF0_0 = (f64)FLD(arg0, f32, 0x3D0) * 0.125;
        }
    } else {
        FLD(arg0, f32, 0x3D4) = (f32)((f64)FLD(arg0, f32, 0x3D4) * kSteerRateDecayIdleF64);
        if ((f64)(FLD(arg0, f32, 0x3D4) < 0.0f ? -FLD(arg0, f32, 0x3D4) : FLD(arg0, f32, 0x3D4)) < kSteerRateDeadzoneLowSpeedF64) {
            FLD(arg0, f32, 0x3D4) = 0.0f;
        }
        if ((f64)(FLD(arg0, f32, 0x3D4) < 0.0f ? -FLD(arg0, f32, 0x3D4) : FLD(arg0, f32, 0x3D4)) < kSteerRateOffsetDecayThresholdF64) {
            FLD(arg0, f32, 0x3CC) = (f32)((f64)FLD(arg0, f32, 0x3CC) * kSteerOffsetDecayIdleF64);
        }
    }
    sp140 = speedNum;

    if ((FLD(arg0, f32, 0x3CC) < 0.0f) && (0.0f < spF0_1)) {
        FLD(arg0, f32, 0x3D4) = (f32)((f64)FLD(arg0, f32, 0x3D4) * kSteerRateDecayCounterF64);
        if ((f64)(FLD(arg0, f32, 0x3D4) < 0.0f ? -FLD(arg0, f32, 0x3D4) : FLD(arg0, f32, 0x3D4)) < kSteerRateDeadzoneCounterF64) {
            FLD(arg0, f32, 0x3D4) = 0.0f;
        }
        if ((f64)(FLD(arg0, f32, 0x3D4) < 0.0f ? -FLD(arg0, f32, 0x3D4) : FLD(arg0, f32, 0x3D4)) < 1.0f) {
            FLD(arg0, f32, 0x3CC) = (f32)((f64)sinRadians((f32)((((f64)spF0_1 * 80.0) / kSteerOffsetSineDivisorF64) * kPiF64Steer)) * kCounterSteerOffsetAmpF64 + (f64)FLD(arg0, f32, 0x3CC));
        }
    } else if ((0.0f < FLD(arg0, f32, 0x3CC)) && (spF0_1 < 0.0f)) {
        FLD(arg0, f32, 0x3D4) = (f32)((f64)FLD(arg0, f32, 0x3D4) * kSteerRateDecayCounterAltF64);
        if ((f64)(FLD(arg0, f32, 0x3D4) < 0.0f ? -FLD(arg0, f32, 0x3D4) : FLD(arg0, f32, 0x3D4)) < kSteerRateDeadzoneCounterAltF64) {
            FLD(arg0, f32, 0x3D4) = 0.0f;
        }
        if ((f64)(FLD(arg0, f32, 0x3D4) < 0.0f ? -FLD(arg0, f32, 0x3D4) : FLD(arg0, f32, 0x3D4)) < 1.0f) {
            FLD(arg0, f32, 0x3CC) = (f32)((f64)sinRadians((f32)((((f64)spF0_1 * 80.0) / kSteerOffsetSineDivisorAltF64) * kPiRadiansCounterAltF64)) * kCounterSteerOffsetAmpAltF64 + (f64)FLD(arg0, f32, 0x3CC));
        }
    } else {
        deltaYaw = FLD(arg0, f32, 0x3D0);
        FLD(arg0, f32, 0x3D4) += spF0_0;
        if (0.0f < deltaYaw) {
            if (deltaYaw < FLD(arg0, f32, 0x3D4)) {
                FLD(arg0, f32, 0x3D4) = deltaYaw;
            }
        } else if (deltaYaw < 0.0f) {
            if (FLD(arg0, f32, 0x3D4) < deltaYaw) {
                FLD(arg0, f32, 0x3D4) = deltaYaw;
            }
        }
    }

    f = FLD(arg0, f32, 0x3CC);
    if ((f64)(f < 0.0f ? -f : f) <= kSteerOffsetDeadzoneF64) {
        FLD(arg0, f32, 0x3CC) = 0.0;
    }
    FLD(arg0, f32, 0x3CC) += FLD(arg0, f32, 0x3D4);
    f = FLD(arg0, f32, 0x3CC);
    if (80.0f < (f < 0.0f ? -f : f)) {
        if (0.0f <= f) {
            FLD(arg0, f32, 0x3CC) = 80.0;
        } else {
            FLD(arg0, f32, 0x3CC) = -80.0f;
        }
    }

    if ((sp178 < 0.0 ? -sp178 : sp178) < kStillResetThresholdF64) {
        FLD(arg0, f32, 0x3C8) = 0.0f;
        FLD(arg0, f32, 0x3CC) = 0.0f;
        FLD(arg0, f64, 0x3C0) = FLD(arg0, f64, 0x3B8);
    }

    yaw2 = FLD(arg0, f64, 0x158);
    if ((yaw2 < 0.0 ? -yaw2 : yaw2) <= 120.0) {
        absYaw2 = (yaw2 < 0.0) ? -yaw2 : yaw2;
        c = (f32)(1.0 - (f64)cosRadians((f32)((f64)((f32)(absYaw2 * 0.75) / 180.0f) * kPiF64YawCurve)));
        p4 = FLD(arg0, u8 *, 0x4);
        c = FLD(p4, f32, 0x20) * c;
        spC8 = (f64)(FLD(p4, f32, 0x20) - c);
        spC0 = (f64)(-FLD(p4, f32, 0x24) - c);
    } else {
        spC8 = 0.0;
        spC0 = (f64)(-FLD(FLD(arg0, u8 *, 0x4), f32, 0x28));
    }

    sp110 = wrapAngle360(wrapAngle360(FLD(arg0, f64, 0x3C0) + (f64)FLD(arg0, f32, 0x3CC)) - (f64)FLD(arg0, f32, 0x3D0));
    headingToVector(&spB8, &spB0, spC8, sp110);
    FLD(sp60, f64, 0x78) = FLD(gEventTimer, f64, 0x120) + spB8;
    FLD(sp60, f64, 0x88) = FLD(gEventTimer, f64, 0x130) + spB0;

    headingToVector(&spB8, &spB0, spC0, sp110);
    FLD(sp5C, f64, 0x78) = FLD(gEventTimer, f64, 0x120) + spB8;
    FLD(sp5C, f64, 0x88) = FLD(gEventTimer, f64, 0x130) + spB0;

    FLD(arg0, f64, 0x3B8) = sp110;
    setEventTimerPointByHeading(FLD(sp5C, f64, 0x78), FLD(sp5C, f64, 0x88), sp110, (f64)FLD(FLD(arg0, u8 *, 0x4), f32, 0x24));

    if (18.0 < (sp140 < 0.0 ? -sp140 : sp140)) {
        FLD(gEventTimer, s32, 0x170) |= 0x40000000;
        if ((30.0f <= (sp140 < 0.0 ? -sp140 : sp140)) && !(FLD(gEventTimer, s32, 0x170) & 0x800)) {
            FLD(gEventTimer, s32, 0x174) |= 0xC0;
        }
    }

    if (FLD(gEventTimer, s32, 0x170) & 0x40000000) {
        sfxStart((s16)(FLD(gEventTimer, u16, 0x22) - 1), 0x1B, 0x80);
    } else {
        sfxStop((s16)(FLD(gEventTimer, u16, 0x22) - 1), 0x1B);
    }

    sp98 = sineOffsetForGap((f64)FLD(FLD(arg0, u8 *, 0x4), f32, 0xC), FLD(sp60, f64, 0x18), FLD(FLD(arg0, u8 *, 0x0), u16, 0x8));
    sp90 = sineOffsetForGap((f64)FLD(FLD(arg0, u8 *, 0x4), f32, 0x10), FLD(sp5C, f64, 0x18), FLD(FLD(arg0, u8 *, 0x0), u16, 0xA));
    diff = sp90 - sp98;
    sp80 = ((diff * kSineGapDiffScaleF64) / (f64)FLD(FLD(arg0, u8 *, 0x4), f32, 0x4)) / kDegToRadiansF64;
    if (5.0 < sp80) {
        sp80 = 5.0;
    }
    if (sp80 < -5.0) {
        sp80 = -5.0;
    }

    absSp150 = (sp150 < 0.0) ? -sp150 : sp150;
    maxSp150 = FLD(sp60, f64, 0x28) + FLD(sp5C, f64, 0x28);
    if (maxSp150 < absSp150) {
        if (0.0 < sp150) {
            sp150 = maxSp150;
        } else if (sp150 < 0.0) {
            sp150 = -maxSp150;
        }
    }

    s = (f64)sinRadians((f32)((((f64)(f32)sp150 * kLateralSineInputScaleF64) / kLateralSineDivisorF64) * kPiLateralSineF64)) * 2.5;
    if (3.0 < s) {
        s = 3.0;
    }
    if (s < -3.0) {
        s = -3.0;
    }

    FLD(gEventTimer, f32, 0x140) = (f32)sp80;
    FLD(gEventTimer, f32, 0x148) = (f32)s;
    FLD(gEventTimer, f32, 0x14C) = (f32)((sp90 - diff * 0.5) * kSteerEventScaleF64 * kSteerLimitF32);
}







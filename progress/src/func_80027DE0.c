typedef struct Car {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[2];
    u8 unk5;
    u8 pad6[0x12];
    s32 unk18;
    u8 pad1C[0x30];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    u8 pad6C[4];
    f32 unk70;
    u8 pad74[8];
    f32 unk7C;
} Car;

typedef struct GameState {
    u8 pad0[0x119];
    u8 unk119;
    u8 pad11A[0x56];
    s32 unk170;
} GameState;

f32 cosRadians(f32);
extern f32 eventPhaseScaleTable[];
extern f64 D_800AB130;
extern f64 D_800AB138;
extern f64 D_800AB140;
extern f64 D_800AB148;
extern f64 D_800AB150;
extern f64 D_800AB158;
extern f64 D_800AB160;
extern f64 D_800AB168;
extern GameState *gEventTimer;
extern s16 gRaceStage;
extern s16 gEventTransitionFlag;

void func_80027DE0(Car *arg0) {
    s32 row;
    f32 coeff;
    f32 limit;
    f32 scale;
    f32 tmp;
    f32 mult;
    s32 count;
    s32 n;

    if (gEventTransitionFlag) {
        row = arg0->unk5 * 8;
        row += gRaceStage;
        coeff = eventPhaseScaleTable[row];
        arg0->unk5C = arg0->unk60 * coeff;
        coeff *= arg0->unk4C;
        arg0->unk50 = coeff;
        if ((!arg0->unk5) && (gRaceStage >= 2)) {
            arg0->unk0 |= 0x20;
        }
        if ((arg0->unk5) && (gRaceStage < 2)) {
            arg0->unk0 |= 0x20;
        }
    }
    if (((arg0->unk2 == 0x10) || (arg0->unk2 == 0x50)) && (arg0->unk70 < arg0->unk54)) {
        arg0->unk54 -= arg0->unk68;
        if (arg0->unk54 <= arg0->unk70) {
            if (arg0->unk2 == 0x50) {
                arg0->unk2 = 0;
                arg0->unk1 &= ~8;
            } else {
                arg0->unk2 = 0x20;
            }
            gEventTimer->unk170 &= ~0x10;
        }
    } else if ((arg0->unk2 == 0x30) && (arg0->unk70 < arg0->unk54)) {
        arg0->unk54 -= arg0->unk68;
    } else {
        if ((arg0->unk2 == 0x20) || (arg0->unk2 == 0x30)) {
            limit = arg0->unk70 * (arg0->unk7C + 1.0);
        } else {
            limit = arg0->unk58 * (arg0->unk7C + 1.0);
        }
        if (arg0->unk7C == 0.0f) {
            scale = arg0->unk64;
        } else {
            scale = 0.5625f;
        }
        if ((arg0->unk54 < limit) && (arg0->unk18 <= 0)) {
            tmp = arg0->unk54;
            mult = arg0->unk5C;
            count = 4;
            while (tmp > 50.0) {
                tmp -= 50.0;
                mult *= D_800AB130;
                if (--count <= 0) {
                    tmp *= scale;
                    break;
                }
            }
            arg0->unk54 += cosRadians((tmp / 180.0f) * D_800AB138) * mult * (arg0->unk7C * 10.0 + 1.0);
        } else if (arg0->unk18 > 0) {
            arg0->unk18 -= 0x14D;
            if (arg0->unk18 < 0) {
                arg0->unk18 = 0;
            }
        }
        if (limit < arg0->unk54) {
            arg0->unk54 -= D_800AB140;
        }
    }

    if (gEventTimer->unk119 & 7) {
        n = gEventTimer->unk119 & 7;
        gEventTimer->unk119 &= ~7;
        arg0->unk54 -= (f32)(0.024200000000000003 * n);
    }
    if ((gEventTimer->unk119) & 8) {
        if (arg0->unk18 < D_800AB150) {
            arg0->unk18 = arg0->unk18 + D_800AB158;
        }
        arg0->unk54 *= D_800AB160;
        if (arg0->unk54 <= 33.84615384615385) {
            arg0->unk18 = 0;
        }
        gEventTimer->unk119 &= ~8;
        arg0->unk0 |= 4;
    }
}

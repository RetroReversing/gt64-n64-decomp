typedef struct MotionControl {
    u8 pad00[0x22];
    u16 playerIndex;
    u8 pad24[0x40];
    f32 targetAngle;
    u8 pad68[0xB1];
    u8 flags;
    u8 pad11A[0x50];
    u16 distance;
} MotionControl;

typedef struct TrackControl {
    u8 pad00[0x16];
    u16 margin;
} TrackControl;

typedef struct MotionInput {
    u8 pad00[0x54];
    f32 speed;
} MotionInput;

typedef struct MotionPhysics {
    void *link;
    u8 pad04[0x1E4];
    f64 speed;
    u8 pad1F0[0x1C8];
    f64 leftAngle;
    f64 rightAngle;
} MotionPhysics;

extern MotionControl *D_800DB5D0;
extern TrackControl *D_80162754;
extern s16 D_8008E826;
extern s16 D_800E884C;
extern s16 D_8015FC3C;

void func_800282A8(void *);
void func_80032874(void *, s32);
void func_80034A10(void **, f32, f32, s32);

void func_80028604(MotionInput *input, MotionPhysics *physics) {
    MotionControl *owner = D_800DB5D0;
    u8 flags = owner->flags & 0xFF8F;
    s32 center = owner->distance - D_8008E826;
    s32 margin = D_80162754->margin;
    s32 high;
    s32 low;

    owner->flags = flags;
    owner = D_800DB5D0;
    flags = owner->flags;
    high = margin + center;
    low = center - margin;

    if (flags & 0x80) {
        owner->flags = flags | 0x40;
        func_80032874(physics, 0x20000004);
    } else if (D_800E884C >= 8 || D_800E884C == 5) {
        func_80032874(physics, 0x20000005);
    } else if (D_8015FC3C == 0) {
        if ((center < 5 && center >= -2) || high < 5 || low >= -2) {
            s32 command = 0x20000004;

            if (!((center > 0 || center < 0) && high > 0 && low < 0)) {
                command = 0x20000005;
            }
            if ((center >= 2 || center < -1) && high >= 2 && low < -1) {
                owner->flags = flags | 0x10;
            }
            if ((center < 2 && center >= 0) || high < 2 || low >= 0) {
                D_800DB5D0->flags |= 0x40;
            }
            func_80032874(physics, command);
        } else {
            owner->flags = flags | 0x20;
            func_80032874(physics, 0x20000000);
        }
    } else if ((center < 8 && center >= -7) || high < 8 || low >= -7) {
        owner->flags = flags | 0x40;
        func_80032874(physics, 0x20000005);
    } else {
        owner->flags = flags | 0x20;
        func_80032874(physics, 0x20000000);
    }

    func_800282A8(input);
    physics->speed = (f64)input->speed;
    owner = D_800DB5D0;
    if (owner->playerIndex == 1) {
        physics->leftAngle = (f64)owner->targetAngle;
        physics->rightAngle = (f64)owner->targetAngle;
        func_80034A10((void *)physics, (f32)physics->leftAngle,
                      (f32)physics->rightAngle, owner->playerIndex - 1);
    }
}

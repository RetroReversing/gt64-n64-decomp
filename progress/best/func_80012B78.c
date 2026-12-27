typedef struct RaceDisplayState {
    void (*step)(void);
    u8 pad04[0x3C];
    f64 coordinate;
    u8 pad48[0xD9];
    u8 active;
    u8 pad122;
    u8 ranking;
} RaceDisplayState;

typedef struct ModeOrdering {
    u8 flags[8];
} ModeOrdering;

extern const ModeOrdering D_8008EE20;
extern RaceDisplayState *D_800DB5D0;
extern RaceDisplayState *D_801608E0[8];
extern s16 D_800E884C;
extern u16 D_800E8868;
extern u16 D_800F1450[4];
extern u8 D_80160850;
extern u8 D_80160851;
extern s16 D_80160910;
void func_80012CD8(void);

void func_80012B78(void) {
    RaceDisplayState *owner;
    u8 active;

    if (D_800E884C == 9) {
        D_80160850 = D_80160851;
    }
    owner = D_800DB5D0;
    active = owner->active;
    if (active & 3) {
        if (active == 3) {
            ModeOrdering order = D_8008EE20;
            u8 reversed = order.flags[D_800E8868 - 1];
            RaceDisplayState *left = D_801608E0[0];
            RaceDisplayState *right = D_801608E0[1];

            if (reversed == 0) {
                if (right->coordinate < left->coordinate) {
                    owner->ranking = 1;
                } else if (left->coordinate < right->coordinate) {
                    owner->ranking = 2;
                } else {
                    owner->ranking = 0x43;
                }
            } else {
                if (left->coordinate < right->coordinate) {
                    owner->ranking = 1;
                } else if (right->coordinate < left->coordinate) {
                    owner->ranking = 2;
                } else {
                    owner->ranking = 0x43;
                }
            }
        } else {
            owner->ranking = active;
        }
        owner = D_800DB5D0;
        D_80160910 = owner->ranking;
        D_800F1450[0] = 0;
        D_800F1450[1] = 0;
        owner->step = func_80012CD8;
    }
}

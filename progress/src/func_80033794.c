typedef struct {
    f32 output;
    f32 scale;
} Rates;

typedef struct {
    u8 pad00[0x4];
    Rates *rates;
    u8 pad08[0x18];
    f64 left;
    u8 pad28[0xA0];
    f64 right;
    u8 padD0[0xDC];
    f32 unk1AC;
    f64 leftOut;
    f64 rightOut;
    f64 leftWeight;
    f64 rightWeight;
} State;

void func_80033794(State *s) {
    f64 left = s->left;
    f64 right = s->right;
    Rates *rates = s->rates;
    f64 scale = rates->scale;
    f64 sum = left + right;
    f64 lw = 1.0 - (left / sum);
    f64 rw = 1.0 - (right / sum);
    s->leftWeight = lw;
    s->rightWeight = rw;
    s->leftOut = scale * lw;
    s->rightOut = scale * rw;
    s->unk1AC = sum;
    s->unk1AC = rates->output;
}

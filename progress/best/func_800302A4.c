typedef struct MotionIndices {
    u8 pad00[8];
    u16 curve;
    u8 pad0A[2];
    u16 row;
    u16 column;
} MotionIndices;

typedef struct MotionParams {
    u8 pad00[4];
    f32 divisor;
    f32 numerator;
    f32 base;
} MotionParams;

typedef struct MotionOutput {
    u8 pad00[0x18];
    f64 value;
    f64 scaled;
    u8 pad28[0x78];
    f64 scale;
} MotionOutput;

typedef struct MotionGroup {
    MotionIndices *indices;
    MotionParams *parameters;
    MotionOutput output;
    u8 padB0[0xC0];
    f64 weight;
    u8 pad178[0x48];
    f64 coefficient;
    u8 pad1C8[0x28];
    f64 interpolationInput;
    f64 bias;
} MotionGroup;

typedef struct MotionInputs {
    f64 scale;
    f64 coefficient;
    f64 weight;
    f64 bias;
    f64 base;
    f64 divisor;
    f64 numerator;
} MotionInputs;

f64 func_800301D0(f64, u16, u16, u16);
f64 func_80033530(f64, f64, f64, s32);

void func_800302A4(MotionGroup *group) {
    MotionInputs inputs;
    MotionParams *parameters = group->parameters;
    MotionIndices *indices;
    MotionOutput *output;
    f64 term;
    f64 product;
    f64 desired;
    f64 current;
    s32 curve;
    f64 result;
    f64 scaled;

    inputs.divisor = (f64)parameters->divisor;
    inputs.numerator = (f64)parameters->numerator;
    inputs.bias = group->bias;
    inputs.weight = group->weight;
    inputs.coefficient = group->coefficient;
    indices = group->indices;
    inputs.base = (f64)parameters->base;
    inputs.scale = group->output.scale;
    term = func_800301D0(group->interpolationInput, indices->row, indices->column, 0);
    term = (inputs.bias + term) * inputs.coefficient;
    product = inputs.weight * inputs.numerator;
    desired = (inputs.base + term) + ((-product) / inputs.divisor);

    output = &group->output;
    current = output->value;
    curve = group->indices->curve;
    result = func_80033530(desired, current, inputs.base, curve);
    scaled = result * inputs.scale;
    output->value = result;
    output->scale = inputs.scale;
    output->scaled = scaled;
}

typedef struct ShadowState {
    void (*next)(void);
    u8 pad04[8];
    struct ShadowState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[2];
    char label[0x1A];
    f64 x;
    f64 y;
    f64 z;
    f32 scale;
    f32 velocityX;
    f32 velocityY;
    f32 velocityZ;
    u8 pad68[0xC];
    s16 shade;
    s16 texture;
    u8 pad78[8];
    u8 type;
    u8 pad81[0x87];
    s32 timer;
    u8 pad10C[0xC];
    u8 flags;
} ShadowState;

extern ShadowState *gEventTimer;
extern ShadowState *gTimerTarget;
extern const char shadowLabelText[];

int sprintf(char *, const char *, ...);
void updateEventTimerShadow(void);

/* Sets up the event timer's shadow object from its child target: copies position, index and shade, labels it SHADOW and hands it to updateEventTimerShadow. */ void initEventTimerShadow(void) {
    gTimerTarget = gEventTimer->child;
    sprintf(gEventTimer->label, shadowLabelText);
    gEventTimer->x = gTimerTarget->x;
    gEventTimer->y = gTimerTarget->y;
    gEventTimer->z = gTimerTarget->z;
    gEventTimer->velocityX = 0.0f;
    gEventTimer->velocityZ = 0.0f;
    gEventTimer->velocityY = 0.0f;
    gEventTimer->type = 0x20;
    gEventTimer->timer = 0;
    gEventTimer->scale = 1.0f;
    gEventTimer->shade = gTimerTarget->shade;
    gEventTimer->index = gTimerTarget->index;
    gEventTimer->texture = 9;
    gEventTimer->flags |= 0x80;
    gEventTimer->next = updateEventTimerShadow;
}
